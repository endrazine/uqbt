#ifndef COMPAT_HASH_MAP_H
#define COMPAT_HASH_MAP_H
#include <unordered_map>
#define hash_map unordered_map
#define hash_multimap unordered_multimap
namespace __gnu_cxx {
    using std::unordered_map;
    using std::unordered_multimap;
}
namespace std {
    template<typename T> struct hash;
}
#endif
