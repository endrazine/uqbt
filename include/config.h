#include <cstddef>
using std::size_t;
#ifndef NULL
#define NULL nullptr
#endif
/* include/config.h.  Generated automatically by configure.  */
/* include/config.h.in.  Generated automatically from configure.in by autoheader.  */

/* Define to empty if the keyword does not work.  */
/* #undef const */

/* Define if the `long double' type works.  */
#define HAVE_LONG_DOUBLE 1

/* Define if you have a working `mmap' system call.  */
#define HAVE_MMAP 1

/* Define if you have <sys/wait.h> that is POSIX.1 compatible.  */
/* #undef HAVE_SYS_WAIT_H */

/* Define if utime(file, NULL) sets file's timestamp to the present.  */
#define HAVE_UTIME_NULL 1

/* Define as __inline if that's what the C compiler calls it.  */
/* #undef inline */

/* Define to `unsigned' if <sys/types.h> doesn't define.  */
// #define size_t unsigned  // DISABLED

/* Define if the `S_IS*' macros in <sys/stat.h> do not work properly.  */
/* #undef STAT_MACROS_BROKEN */

/* Define if you have the ANSI C header files.  */
/* #undef STDC_HEADERS */

/* Define if your processor stores words with the most significant
   byte first (like Motorola and SPARC, unlike Intel and VAX).  */
/* #undef WORDS_BIGENDIAN */

/* The number of bytes in a char.  */
#define SIZEOF_CHAR 1

/* The number of bytes in a double.  */
#define SIZEOF_DOUBLE 8

/* The number of bytes in a float.  */
#define SIZEOF_FLOAT 4

/* The number of bytes in a int.  */
#define SIZEOF_INT 4

/* The number of bytes in a long.  */
#define SIZEOF_LONG 8

/* The number of bytes in a long double.  */
#define SIZEOF_LONG_DOUBLE 16

/* The number of bytes in a long long.  */
#define SIZEOF_LONG_LONG 8

/* The number of bytes in a short.  */
#define SIZEOF_SHORT 2

/* Define if you have the getexecname function.  */
/* #undef HAVE_GETEXECNAME */

/* Define if you have the getpagesize function.  */
#define HAVE_GETPAGESIZE 1

/* Define if you have the mkdir function.  */
#define HAVE_MKDIR 1

/* Define if you have the rmdir function.  */
#define HAVE_RMDIR 1

/* Define if you have the socket function.  */
#define HAVE_SOCKET 1

/* Define if you have the strdup function.  */
#define HAVE_STRDUP 1

/* Define if you have the strspn function.  */
#define HAVE_STRSPN 1

/* Define if you have the strstr function.  */
#define HAVE_STRSTR 1

/* Define if you have the strtol function.  */
#define HAVE_STRTOL 1

/* Define if you have the uname function.  */
#define HAVE_UNAME 1

/* Define if you have the <byteswap.h> header file.  */
#define HAVE_BYTESWAP_H 1

/* Define if you have the <elf.h> header file.  */
#define HAVE_ELF_H 1

/* Define if you have the <fcntl.h> header file.  */
#define HAVE_FCNTL_H 1

/* Define if you have the <jni.h> header file.  */
/* #undef HAVE_JNI_H */

/* Define if you have the <jni_md.h> header file.  */
/* #undef HAVE_JNI_MD_H */

/* Define if you have the <libelf.h> header file.  */
#define HAVE_LIBELF_H 1

/* Define if you have the <libelf/libelf.h> header file.  */
/* #undef HAVE_LIBELF_LIBELF_H */

/* Define if you have the <link.h> header file.  */
#define HAVE_LINK_H 1

/* Define if you have the <malloc.h> header file.  */
#define HAVE_MALLOC_H 1

/* Define if you have the <sys/auxv.h> header file.  */
#define HAVE_SYS_AUXV_H 1

/* Define if you have the <sys/elf_SPARC.h> header file.  */
/* #undef HAVE_SYS_ELF_SPARC_H */

/* Define if you have the <sys/link.h> header file.  */
/* #undef HAVE_SYS_LINK_H */

/* Define if you have the <sys/time.h> header file.  */
#define HAVE_SYS_TIME_H 1

/* Define if you have the <unistd.h> header file.  */
#define HAVE_UNISTD_H 1

/* Define if you have the elf library (-lelf).  */
#define HAVE_LIBELF 1

/* Define if you have the socket library (-lsocket).  */
/* #undef HAVE_LIBSOCKET */

/* Define if you have the stdc++ library (-lstdc++).  */
#define HAVE_LIBSTDC__ 1

/* Target C compiler command line  */
#define TARGET_CC_PATH "/usr/bin/gcc"

/* Target assembler prog  */
#define TARGET_AS_PATH "/usr/bin/as"

/* Target objcopy prog  */
#define TARGET_OBJCOPY_PATH "/usr/bin/objcopy"

/* Path to jasmin  */
#define TARGET_JASMIN_PATH ""

/* Path to head  */
#define TARGET_HEAD_PATH "/usr/bin/head"

/* Target uses GNU ld  */
#define TARGET_GNU_LD 1

/* PalmOS object translator  */
/* #undef TARGET_OBJRES_PATH */

/* PalmOS PRC generator  */
/* #undef TARGET_BUILDPRC_PATH */

/* Auxiliary vector structure  */
/* #undef AUXV_T */

/* Elf32_Versym  */
/* #undef HAVE_ELF32_VERSYM */

/* Path to VPO optimizer  */
#define TARGET_VPO_PATH ""

/* Source architecture  */
#ifndef SRC
#define SRC PENT
#endif

/* Target architecture  */
#define TGT SPARC

