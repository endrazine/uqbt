#ifndef COMPAT_ROPE_H
#define COMPAT_ROPE_H
#include <string>
namespace __gnu_cxx {
    template<typename CharT>
    using rope = std::basic_string<CharT>;
}
#endif
