#pragma once
#include <cstdint>

namespace wecker {
constexpr uint64_t bit(unsigned n) { return uint64_t{1} << n; }
// Shift-order IDs, verified with individual channel tests.
constexpr uint8_t channels[6][7] = {
  {53,50,60,58,59,51,52}, {54,48,62,63,61,49,55},
  {42,46,33,32,37,47,39}, {41,44,36,35,34,43,38},
  {11,0,7,6,5,1,3}, {12,13,10,8,9,15,14}
};
constexpr uint8_t digits[10] = {0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
constexpr uint64_t digit(unsigned position, unsigned value) {
  if (position >= 6 || value >= 10) return 0;
  uint64_t mask = 0;
  for (unsigned s=0; s<7; ++s)
    if (digits[value] & (1u << s)) mask |= bit(channels[position][s]);
  return mask;
}
constexpr uint64_t clock_mask(unsigned h, unsigned m, unsigned s, bool seconds) {
  if (h >= 24 || m >= 60 || s >= 60) return 0;
  return digit(0,h/10) | digit(1,h%10) | digit(2,m/10) | digit(3,m%10)
       | bit(40) | (seconds ? (digit(4,s/10) | digit(5,s%10)) : 0);
}
constexpr bool due(bool enabled, int date, int last_date, unsigned h, unsigned m,
                   unsigned alarm_h, unsigned alarm_m) {
  return enabled && date != last_date && h == alarm_h && m == alarm_m;
}
constexpr bool elapsed(uint32_t now, uint32_t since, uint32_t duration) {
  return uint32_t(now - since) >= duration;
}
}
