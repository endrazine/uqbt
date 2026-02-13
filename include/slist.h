#ifndef COMPAT_SLIST_H
#define COMPAT_SLIST_H
#include <forward_list>

template<typename T>
using slist = std::forward_list<T>;

namespace __gnu_cxx {
    template<typename T>
    using slist = std::forward_list<T>;
}
#endif
