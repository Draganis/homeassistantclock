#include "clock_core.h"
#include <cassert>
#include <iostream>
int main() {
  using namespace wecker;
  uint64_t channels_seen=0;
  for(unsigned i=0;i<6;i++) {
    auto eight=digit(i,8);
    assert(__builtin_popcountll(eight)==7);
    assert(!(channels_seen & eight));
    channels_seen |= eight;
  }
  assert(!(channels_seen & bit(40)));
  assert(digit(0,1)==(bit(50)|bit(60)));
  assert(clock_mask(12,34,56,false)==(digit(0,1)|digit(1,2)|digit(2,3)|digit(3,4)|bit(40)));
  assert(clock_mask(23,59,59,true)==(digit(0,2)|digit(1,3)|digit(2,5)|digit(3,9)|digit(4,5)|digit(5,9)|bit(40)));
  assert(clock_mask(24,0,0,false)==0);
  assert(due(true,20261222,20261221,7,0,7,0));
  assert(!due(true,20261222,20261222,7,0,7,0));
  assert(!due(false,20261222,20261221,7,0,7,0));
  assert(!due(true,20261222,20261221,7,1,7,0));
  assert(elapsed(5,UINT32_MAX-4,10));
  assert(!elapsed(4,UINT32_MAX-4,10));
  std::cout << "All clock core tests passed\n";
}
