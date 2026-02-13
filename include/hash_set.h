#ifndef COMPAT_HASH_SET_H
#define COMPAT_HASH_SET_H
#include <unordered_set>
#define hash_set unordered_set
#define hash_multiset unordered_multiset
namespace __gnu_cxx {
    using std::unordered_set;
    using std::unordered_multiset;
}
#endif
