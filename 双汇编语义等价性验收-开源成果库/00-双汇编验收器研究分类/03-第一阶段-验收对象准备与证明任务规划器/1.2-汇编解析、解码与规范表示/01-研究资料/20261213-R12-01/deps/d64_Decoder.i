# 0 "deps/zydis/src/Decoder.c"
# 0 "<built-in>"
# 0 "<command-line>"
# 1 "deps/zydis/src/Decoder.c"
# 34 "deps/zydis/src/Decoder.c"
# 1 "deps/zycore-c/include/Zycore/LibC.h" 1
# 50 "deps/zycore-c/include/Zycore/LibC.h"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/errno.h" 1 3
# 9 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/errno.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/crtdefs.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/crtdefs.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw_mac.h" 1 3
# 108 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw_mac.h" 3
             
# 117 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw_mac.h" 3
             
# 326 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw_mac.h" 3
       
# 405 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw_mac.h" 3
       
# 11 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 2 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw_secapi.h" 1 3
# 12 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 2 3
# 306 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/vadefs.h" 1 3
# 9 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/vadefs.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/vadefs.h" 2 3




#pragma pack(push,_CRT_PACKING)
# 24 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/vadefs.h" 3
  
# 24 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/vadefs.h" 3
 typedef __builtin_va_list __gnuc_va_list;






  typedef __gnuc_va_list va_list;
# 103 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/vadefs.h" 3
#pragma pack(pop)
# 307 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 2 3
# 604 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 3
void __attribute__((__cdecl__)) __debugbreak(void);
extern __inline__ __attribute__((__always_inline__,__gnu_inline__)) void __attribute__((__cdecl__)) __debugbreak(void)
{



  __asm__ __volatile__("int {$}3":);





}
# 625 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 3
void __attribute__((__cdecl__)) __attribute__ ((__noreturn__)) __fastfail(unsigned int _Code);
extern __inline__ __attribute__((__always_inline__,__gnu_inline__)) void __attribute__((__cdecl__)) __attribute__ ((__noreturn__)) __fastfail(unsigned int _Code)
{




  __asm__ __volatile__("int {$}0x29"::"c"(_Code));






  __builtin_unreachable();
}
# 665 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw.h" 3
const char *__mingw_get_crt_info (void);
# 11 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 2 3




#pragma pack(push,_CRT_PACKING)
# 35 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
__extension__ typedef unsigned long long size_t;
# 45 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
__extension__ typedef long long ssize_t;






typedef size_t rsize_t;
# 62 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
__extension__ typedef long long intptr_t;
# 75 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
__extension__ typedef unsigned long long uintptr_t;
# 88 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
__extension__ typedef long long ptrdiff_t;
# 98 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
typedef unsigned short wchar_t;







typedef unsigned short wint_t;
typedef unsigned short wctype_t;





typedef int errno_t;




typedef long __time32_t;




__extension__ typedef long long __time64_t;
# 138 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
typedef __time64_t time_t;
# 157 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
__attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _invalid_parameter_noinfo(void);
__attribute__ ((__dllimport__)) __attribute__ ((__noreturn__)) void __attribute__((__cdecl__)) _invalid_parameter_noinfo_noreturn(void);
__attribute__ ((__dllimport__)) __attribute__ ((__noreturn__)) void __attribute__((__cdecl__)) _invoke_watson(const wchar_t *expression, const wchar_t *function_name, const wchar_t *file_name, unsigned int line_number, long long unsigned int reserved);
# 437 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
struct threadlocaleinfostruct;
struct threadmbcinfostruct;
typedef struct threadlocaleinfostruct *pthreadlocinfo;
typedef struct threadmbcinfostruct *pthreadmbcinfo;
struct __lc_time_data;

typedef struct localeinfo_struct {
  pthreadlocinfo locinfo;
  pthreadmbcinfo mbcinfo;
} _locale_tstruct,*_locale_t;



typedef struct tagLC_ID {
  unsigned short wLanguage;
  unsigned short wCountry;
  unsigned short wCodePage;
} LC_ID,*LPLC_ID;




typedef struct threadlocaleinfostruct {

  const unsigned short *_locale_pctype;
  int _locale_mb_cur_max;
  unsigned int _locale_lc_codepage;
# 489 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
} threadlocinfo;
# 508 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt.h" 3
#pragma pack(pop)
# 11 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/crtdefs.h" 2 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/errno.h" 2 3







__attribute__ ((__dllimport__)) extern int *__attribute__((__cdecl__)) _errno(void);


__attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _set_errno(int _Value);
__attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _get_errno(int *_Value);
# 51 "deps/zycore-c/include/Zycore/LibC.h" 2







# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stdarg.h" 1 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdarg.h" 1 3
# 140 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdarg.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw_stdarg.h" 1 3
# 141 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdarg.h" 2 3
# 2 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stdarg.h" 2 3
# 59 "deps/zycore-c/include/Zycore/LibC.h" 2





# 63 "deps/zycore-c/include/Zycore/LibC.h"
typedef va_list ZyanVAList;
# 74 "deps/zycore-c/include/Zycore/LibC.h"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 1 3
# 9 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_stdio_config.h" 1 3
# 16 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_stdio_config.h" 3

# 16 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_stdio_config.h" 3
unsigned long long* __attribute__((__cdecl__)) __local_stdio_printf_options(void);
unsigned long long* __attribute__((__cdecl__)) __local_stdio_scanf_options(void);
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 2 3

#pragma pack(push,_CRT_PACKING)

       

       

       

       
# 33 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  struct _iobuf {

    void *_Placeholder;
# 46 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  };
  typedef struct _iobuf FILE;
# 99 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw_off_t.h" 1 3




  typedef long _off_t;

  typedef long off32_t;





  __extension__ typedef long long _off64_t;

  __extension__ typedef long long off64_t;
# 26 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/_mingw_off_t.h" 3
typedef off32_t off_t;
# 100 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 2 3

__attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) __acrt_iob_func(unsigned index);

  __attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) __iob_func(void);
# 112 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  __extension__ typedef long long fpos_t;
# 156 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
extern
  __attribute__((__format__(__gnu_scanf__, 2,3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_sscanf(const char * __restrict__ _Src,const char * __restrict__ _Format,...);
extern
  __attribute__((__format__(__gnu_scanf__, 2,0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_vsscanf (const char * __restrict__ _Str,const char * __restrict__ Format,va_list argp);
extern
  __attribute__((__format__(__gnu_scanf__, 1,2))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __mingw_scanf(const char * __restrict__ _Format,...);
extern
  __attribute__((__format__(__gnu_scanf__, 1,0))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __mingw_vscanf(const char * __restrict__ Format, va_list argp);
extern
  __attribute__((__format__(__gnu_scanf__, 2,3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_fscanf(FILE * __restrict__ _File,const char * __restrict__ _Format,...);
extern
  __attribute__((__format__(__gnu_scanf__, 2,0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_vfscanf (FILE * __restrict__ fp, const char * __restrict__ Format,va_list argp);

extern
  __attribute__((__format__(__gnu_printf__,3,0))) __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __mingw_vsnprintf(char * __restrict__ _DstBuf,size_t _MaxCount,const char * __restrict__ _Format,
                               va_list _ArgList);
extern
  __attribute__((__format__(__gnu_printf__,3,4))) __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __mingw_snprintf(char * __restrict__ s, size_t n, const char * __restrict__ format, ...);
extern
  __attribute__((__format__(__gnu_printf__,1,2))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __mingw_printf(const char * __restrict__ , ... ) __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__gnu_printf__,1,0))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __mingw_vprintf (const char * __restrict__ , va_list) __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__gnu_printf__,2,3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_fprintf (FILE * __restrict__ , const char * __restrict__ , ...) __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__gnu_printf__,2,0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_vfprintf (FILE * __restrict__ , const char * __restrict__ , va_list) __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__gnu_printf__,2,3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_sprintf (char * __restrict__ , const char * __restrict__ , ...) __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__gnu_printf__,2,0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_vsprintf (char * __restrict__ , const char * __restrict__ , va_list) __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__gnu_printf__,2,3))) __attribute__((nonnull (1,2)))
  int __attribute__((__cdecl__)) __mingw_asprintf(char ** __restrict__ , const char * __restrict__ , ...) __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__gnu_printf__,2,0))) __attribute__((nonnull (1,2)))
  int __attribute__((__cdecl__)) __mingw_vasprintf(char ** __restrict__ , const char * __restrict__ , va_list) __attribute__ ((__nothrow__));

extern
  __attribute__((__format__(__ms_scanf__, 2,3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_sscanf(const char * __restrict__ _Src,const char * __restrict__ _Format,...)
  __asm__("sscanf");
extern
  __attribute__((__format__(__ms_scanf__, 2,0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_vsscanf(const char * __restrict__ _Str,const char * __restrict__ _Format,va_list argp)
  __asm__("vsscanf");
extern
  __attribute__((__format__(__ms_scanf__, 1,2))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __ms_scanf(const char * __restrict__ _Format,...)
  __asm__("scanf");
extern
  __attribute__((__format__(__ms_scanf__, 1,0))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __ms_vscanf(const char * __restrict__ _Format,va_list argp)
  __asm__("vscanf");
extern
  __attribute__((__format__(__ms_scanf__, 2,3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_fscanf(FILE * __restrict__ _File,const char * __restrict__ _Format,...)
  __asm__("fscanf");
extern
  __attribute__((__format__(__ms_scanf__, 2,0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_vfscanf(FILE * __restrict__ _File,const char * __restrict__ _Format,va_list argp)
  __asm__("vfscanf");

extern
  __attribute__((__format__(__ms_printf__, 1,2))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __ms_printf(const char * __restrict__ , ... )
  __asm__("printf") __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__ms_printf__, 1,0))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __ms_vprintf (const char * __restrict__ , va_list)
  __asm__("vprintf") __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__ms_printf__, 2,3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_fprintf (FILE * __restrict__ , const char * __restrict__ , ...)
  __asm__("fprintf") __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__ms_printf__, 2,0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_vfprintf (FILE * __restrict__ , const char * __restrict__ , va_list)
  __asm__("vfprintf") __attribute__ ((__nothrow__))
;
extern
  __attribute__((__format__(__ms_printf__, 2,3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_sprintf (char * __restrict__ , const char * __restrict__ , ...)
  __asm__("sprintf") __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__ms_printf__, 2,0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_vsprintf (char * __restrict__ , const char * __restrict__ , va_list)
  __asm__("vsprintf") __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__ms_printf__, 3,4))) __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __ms_snprintf (char * __restrict__ , size_t , const char * __restrict__ , ...)
  __asm__("snprintf") __attribute__ ((__nothrow__));
extern
  __attribute__((__format__(__ms_printf__, 3,0))) __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __ms_vsnprintf (char * __restrict__ , size_t , const char * __restrict__ , va_list)
  __asm__("vsnprintf") __attribute__ ((__nothrow__));


  int __attribute__((__cdecl__)) __stdio_common_vsprintf(unsigned long long options, char *str, size_t len, const char *format, _locale_t locale, va_list valist);
  int __attribute__((__cdecl__)) __stdio_common_vfprintf(unsigned long long options, FILE *file, const char *format, _locale_t locale, va_list valist);
  int __attribute__((__cdecl__)) __stdio_common_vsscanf(unsigned long long options, const char *input, size_t length, const char *format, _locale_t locale, va_list valist);
  int __attribute__((__cdecl__)) __stdio_common_vfscanf(unsigned long long options, FILE *file, const char *format, _locale_t locale, va_list valist);
# 444 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wshadow"

  __attribute__((__format__ (__gnu_printf__, 2, 3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) fprintf(FILE * __restrict__ _File,const char * __restrict__ _Format,...);
  __attribute__((__format__ (__gnu_printf__, 1, 2))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) printf(const char * __restrict__ _Format,...);
  __attribute__((__format__ (__gnu_printf__, 2, 3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) sprintf(char * __restrict__ _Dest,const char * __restrict__ _Format,...) ;

  __attribute__((__format__ (__gnu_printf__, 2, 0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) vfprintf(FILE * __restrict__ _File,const char * __restrict__ _Format,va_list _ArgList);
  __attribute__((__format__ (__gnu_printf__, 1, 0))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) vprintf(const char * __restrict__ _Format,va_list _ArgList);
  __attribute__((__format__ (__gnu_printf__, 2, 0))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) vsprintf(char * __restrict__ _Dest,const char * __restrict__ _Format,va_list _Args) ;

 
  __attribute__((__format__ (__gnu_scanf__, 2, 3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) fscanf(FILE * __restrict__ _File,const char * __restrict__ _Format,...);
 
  __attribute__((__format__ (__gnu_scanf__, 1, 2))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) scanf(const char * __restrict__ _Format,...);
 
  __attribute__((__format__ (__gnu_scanf__, 2, 3))) __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) sscanf(const char * __restrict__ _Src,const char * __restrict__ _Format,...);







  __attribute__((__format__ (__gnu_scanf__, 2, 0))) __attribute__ ((__nonnull__ (2)))
  int vfscanf (FILE *__stream, const char *__format, __builtin_va_list __local_argv);

  __attribute__((__format__ (__gnu_scanf__, 2, 0))) __attribute__ ((__nonnull__ (2)))
  int vsscanf (const char * __restrict__ __source, const char * __restrict__ __format, __builtin_va_list __local_argv);
  __attribute__((__format__ (__gnu_scanf__, 1, 0))) __attribute__ ((__nonnull__ (1)))
  int vscanf(const char *__format, __builtin_va_list __local_argv);


#pragma GCC diagnostic pop
# 535 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _filbuf(FILE *_File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _flsbuf(int _Ch,FILE *_File);



  __attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) _fsopen(const char *_Filename,const char *_Mode,int _ShFlag);

  void __attribute__((__cdecl__)) clearerr(FILE *_File);
  int __attribute__((__cdecl__)) fclose(FILE *_File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fcloseall(void);



  __attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) _fdopen(int _FileHandle,const char *_Mode);

  int __attribute__((__cdecl__)) feof(FILE *_File);
  int __attribute__((__cdecl__)) ferror(FILE *_File);
  int __attribute__((__cdecl__)) fflush(FILE *_File);
  int __attribute__((__cdecl__)) fgetc(FILE *_File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fgetchar(void);
  int __attribute__((__cdecl__)) fgetpos(FILE * __restrict__ _File ,fpos_t * __restrict__ _Pos);
  int __attribute__((__cdecl__)) fgetpos64(FILE * __restrict__ _File ,fpos_t * __restrict__ _Pos);
  char *__attribute__((__cdecl__)) fgets(char * __restrict__ _Buf,int _MaxCount,FILE * __restrict__ _File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fileno(FILE *_File);







  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _tempnam(const char *_DirName,const char *_FilePrefix);



  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _flushall(void);
  FILE *__attribute__((__cdecl__)) fopen(const char * __restrict__ _Filename,const char * __restrict__ _Mode) ;
  FILE *__attribute__((__cdecl__)) fopen64(const char * __restrict__ filename,const char * __restrict__ mode);
  int __attribute__((__cdecl__)) fputc(int _Ch,FILE *_File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fputchar(int _Ch);
  int __attribute__((__cdecl__)) fputs(const char * __restrict__ _Str,FILE * __restrict__ _File);
  size_t __attribute__((__cdecl__)) fread(void * __restrict__ _DstBuf,size_t _ElementSize,size_t _Count,FILE * __restrict__ _File);
  FILE *__attribute__((__cdecl__)) freopen(const char * __restrict__ _Filename,const char * __restrict__ _Mode,FILE * __restrict__ _File) ;
  FILE *__attribute__((__cdecl__)) freopen64(const char * __restrict__ _Filename,const char * __restrict__ _Mode,FILE * __restrict__ _File);
  int __attribute__((__cdecl__)) fsetpos(FILE *_File,const fpos_t *_Pos);
  int __attribute__((__cdecl__)) fsetpos64(FILE *_File,const fpos_t *_Pos);
  int __attribute__((__cdecl__)) fseek(FILE *_File,long _Offset,int _Origin);
  long __attribute__((__cdecl__)) ftell(FILE *_File);

  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fseeki64(FILE *_File,long long _Offset,int _Origin);
  __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _ftelli64(FILE *_File);



  int __attribute__((__cdecl__)) fseeko(FILE *_File, _off_t _Offset, int _Origin);

  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) fseeko64(FILE *_File, _off64_t _Offset, int _Origin);



  _off_t __attribute__((__cdecl__)) ftello(FILE *_File);

  __attribute__ ((__dllimport__)) _off64_t __attribute__((__cdecl__)) ftello64(FILE *_File);

  size_t __attribute__((__cdecl__)) fwrite(const void * __restrict__ _Str,size_t _Size,size_t _Count,FILE * __restrict__ _File);
  int __attribute__((__cdecl__)) getc(FILE *_File);
  int __attribute__((__cdecl__)) getchar(void);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _getmaxstdio(void);
  char *__attribute__((__cdecl__)) gets(char *_Buffer)

    __attribute__((__warning__("Using gets() is always unsafe - use fgets() instead")))

;
  int __attribute__((__cdecl__)) _getw(FILE *_File);


  void __attribute__((__cdecl__)) perror(const char *_ErrMsg);


  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _pclose(FILE *_File);
  __attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) _popen(const char *_Command,const char *_Mode);





  int __attribute__((__cdecl__)) putc(int _Ch,FILE *_File);
  int __attribute__((__cdecl__)) putchar(int _Ch);
  int __attribute__((__cdecl__)) puts(const char *_Str);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _putw(int _Word,FILE *_File);


  int __attribute__((__cdecl__)) remove(const char *_Filename);
  int __attribute__((__cdecl__)) rename(const char *_OldFilename,const char *_NewFilename);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _unlink(const char *_Filename);

  int __attribute__((__cdecl__)) unlink(const char *_Filename) ;


  void __attribute__((__cdecl__)) rewind(FILE *_File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _rmtmp(void);
  void __attribute__((__cdecl__)) setbuf(FILE * __restrict__ _File,char * __restrict__ _Buffer) ;
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _setmaxstdio(int _Max);
  __attribute__ ((__dllimport__)) unsigned int __attribute__((__cdecl__)) _set_output_format(unsigned int _Format);
  __attribute__ ((__dllimport__)) unsigned int __attribute__((__cdecl__)) _get_output_format(void);
  int __attribute__((__cdecl__)) setvbuf(FILE * __restrict__ _File,char * __restrict__ _Buf,int _Mode,size_t _Size);

  __attribute__ ((__pure__))
  __attribute__((__format__ (__gnu_printf__, 1, 2))) __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) _scprintf(const char * __restrict__ _Format,...);
  __attribute__((__format__ (__gnu_scanf__, 3, 4))) __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) _snscanf(const char * __restrict__ _Src,size_t _MaxCount,const char * __restrict__ _Format,...) ;







  __attribute__ ((__pure__))
  __attribute__((__format__(__ms_printf__, 1,0))) __attribute__ ((__nonnull__ (1)))
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _vscprintf(const char * __restrict__ _Format,va_list _ArgList);
  FILE *__attribute__((__cdecl__)) tmpfile(void) ;
  FILE *__attribute__((__cdecl__)) tmpfile64(void);
  char *__attribute__((__cdecl__)) tmpnam(char *_Buffer);
  int __attribute__((__cdecl__)) ungetc(int _Ch,FILE *_File);


  __attribute__((__format__ (__gnu_printf__, 3, 0))) __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) _vsnprintf(char * __restrict__ _Dest,size_t _Count,const char * __restrict__ _Format,va_list _Args) ;
  __attribute__((__format__ (__gnu_printf__, 3, 4))) __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) _snprintf(char * __restrict__ _Dest,size_t _Count,const char * __restrict__ _Format,...) ;
# 718 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wshadow"

  __attribute__((__format__ (__gnu_printf__, 3, 0))) __attribute__ ((__nonnull__ (3)))
  int vsnprintf (char * __restrict__ __stream, size_t __n, const char * __restrict__ __format, va_list __local_argv);

  __attribute__((__format__ (__gnu_printf__, 3, 4))) __attribute__ ((__nonnull__ (3)))
  int snprintf (char * __restrict__ __stream, size_t __n, const char * __restrict__ __format, ...);
# 784 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
#pragma GCC diagnostic pop
# 886 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _set_printf_count_output(int _Value);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _get_printf_count_output(void);




                                                     __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_swscanf(const wchar_t * __restrict__ _Src,const wchar_t * __restrict__ _Format,...);
                                                     __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_vswscanf (const wchar_t * __restrict__ _Str,const wchar_t * __restrict__ Format,va_list argp);
                                                     __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __mingw_wscanf(const wchar_t * __restrict__ _Format,...);
                                                     __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __mingw_vwscanf(const wchar_t * __restrict__ Format, va_list argp);
                                                     __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_fwscanf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,...);
                                                     __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_vfwscanf (FILE * __restrict__ fp, const wchar_t * __restrict__ Format,va_list argp);

                                                      __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_fwprintf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,...);
                                                      __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __mingw_wprintf(const wchar_t * __restrict__ _Format,...);
                                                     __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __mingw_vfwprintf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,va_list _ArgList);
                                                     __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __mingw_vwprintf(const wchar_t * __restrict__ _Format,va_list _ArgList);
                                                      __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __mingw_snwprintf (wchar_t * __restrict__ s, size_t n, const wchar_t * __restrict__ format, ...);
                                                      __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __mingw_vsnwprintf (wchar_t * __restrict__ , size_t, const wchar_t * __restrict__ , va_list);
                                                      __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __mingw_swprintf(wchar_t * __restrict__ , size_t, const wchar_t * __restrict__ , ...);
                                                      __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __mingw_vswprintf(wchar_t * __restrict__ , size_t, const wchar_t * __restrict__ ,va_list);

                                                    __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_swscanf(const wchar_t * __restrict__ _Src,const wchar_t * __restrict__ _Format,...)
  __asm__("swscanf");
                                                    __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_vswscanf(const wchar_t * __restrict__ _Src,const wchar_t * __restrict__ _Format,va_list)
  __asm__("vswscanf");
                                                    __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __ms_wscanf(const wchar_t * __restrict__ _Format,...)
  __asm__("wscanf");
                                                    __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __ms_vwscanf(const wchar_t * __restrict__ _Format, va_list)
  __asm__("vwscanf");
                                                    __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_fwscanf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,...)
  __asm__("fwscanf");
                                                    __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_vfwscanf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,va_list)
  __asm__("vfwscanf");

                                                     __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_fwprintf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,...);


                                                     __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __ms_wprintf(const wchar_t * __restrict__ _Format,...)
  __asm__("wprintf");
                                                    __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) __ms_vfwprintf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,va_list _ArgList)
  __asm__("vfwprintf");
                                                    __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) __ms_vwprintf(const wchar_t * __restrict__ _Format,va_list _ArgList)
  __asm__("vwprintf");
                                                     __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __ms_swprintf(wchar_t * __restrict__ , size_t, const wchar_t * __restrict__ , ...)
  __asm__("swprintf");
                                                     __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __ms_vswprintf(wchar_t * __restrict__ , size_t, const wchar_t * __restrict__ ,va_list)
  __asm__("vswprintf");
                                                     __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __ms_snwprintf(wchar_t * __restrict__ , size_t, const wchar_t * __restrict__ , ...)
  __asm__("snwprintf");
                                                     __attribute__ ((__nonnull__ (3)))
  int __attribute__((__cdecl__)) __ms_vsnwprintf(wchar_t * __restrict__ , size_t, const wchar_t * __restrict__ , va_list)
  __asm__("vsnwprintf");


  int __attribute__((__cdecl__)) __stdio_common_vswprintf(unsigned long long options, wchar_t *str, size_t len, const wchar_t *format, _locale_t locale, va_list valist);
  int __attribute__((__cdecl__)) __stdio_common_vfwprintf(unsigned long long options, FILE *file, const wchar_t *format, _locale_t locale, va_list valist);
  int __attribute__((__cdecl__)) __stdio_common_vswscanf(unsigned long long options, const wchar_t *input, size_t length, const wchar_t *format, _locale_t locale, va_list valist);
  int __attribute__((__cdecl__)) __stdio_common_vfwscanf(unsigned long long options, FILE *file, const wchar_t *format, _locale_t locale, va_list valist);
# 1080 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
 
  int __attribute__((__cdecl__)) fwscanf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,...);

 
  int __attribute__((__cdecl__)) swscanf(const wchar_t * __restrict__ _Src,const wchar_t * __restrict__ _Format,...);

 
  int __attribute__((__cdecl__)) wscanf(const wchar_t * __restrict__ _Format,...);

  __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) vfwscanf(FILE *__stream, const wchar_t *__format, va_list __local_argv);

  __attribute__ ((__nonnull__ (2)))
  int __attribute__((__cdecl__)) vswscanf(const wchar_t * __restrict__ __source, const wchar_t * __restrict__ __format, va_list __local_argv);

  __attribute__ ((__nonnull__ (1)))
  int __attribute__((__cdecl__)) vwscanf(const wchar_t *__format, va_list __local_argv);

  int __attribute__((__cdecl__)) fwprintf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,...);
  int __attribute__((__cdecl__)) wprintf(const wchar_t * __restrict__ _Format,...);
  int __attribute__((__cdecl__)) vfwprintf(FILE * __restrict__ _File,const wchar_t * __restrict__ _Format,va_list _ArgList);
  int __attribute__((__cdecl__)) vwprintf(const wchar_t * __restrict__ _Format,va_list _ArgList);

  int __attribute__((__cdecl__)) swprintf(wchar_t * __restrict__ _Dest,size_t _Count,const wchar_t * __restrict__ _Format,...);
  int __attribute__((__cdecl__)) vswprintf(wchar_t * __restrict__ _Dest,size_t _Count,const wchar_t * __restrict__ _Format,va_list _Args);
  int __attribute__((__cdecl__)) snwprintf(wchar_t * __restrict__ s, size_t n, const wchar_t * __restrict__ format, ...);
  int __attribute__((__cdecl__)) vsnwprintf(wchar_t * __restrict__ s, size_t n, const wchar_t * __restrict__ format, va_list arg);
# 1116 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  __attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) _wfsopen(const wchar_t *_Filename,const wchar_t *_Mode,int _ShFlag);


  wint_t __attribute__((__cdecl__)) fgetwc(FILE *_File);
  __attribute__ ((__dllimport__)) wint_t __attribute__((__cdecl__)) _fgetwchar(void);
  wint_t __attribute__((__cdecl__)) fputwc(wchar_t _Ch,FILE *_File);
  __attribute__ ((__dllimport__)) wint_t __attribute__((__cdecl__)) _fputwchar(wchar_t _Ch);
  wint_t __attribute__((__cdecl__)) getwc(FILE *_File);
  wint_t __attribute__((__cdecl__)) getwchar(void);
  wint_t __attribute__((__cdecl__)) putwc(wchar_t _Ch,FILE *_File);
  wint_t __attribute__((__cdecl__)) putwchar(wchar_t _Ch);
  wint_t __attribute__((__cdecl__)) ungetwc(wint_t _Ch,FILE *_File);
  wchar_t *__attribute__((__cdecl__)) fgetws(wchar_t * __restrict__ _Dst,int _SizeInWords,FILE * __restrict__ _File);
  int __attribute__((__cdecl__)) fputws(const wchar_t * __restrict__ _Str,FILE * __restrict__ _File);
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _getws(wchar_t *_String) ;
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _putws(const wchar_t *_Str);

  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _scwprintf(const wchar_t * __restrict__ _Format,...);




  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _snwprintf(wchar_t * __restrict__ _Dest,size_t _Count,const wchar_t * __restrict__ _Format,...) ;
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _vsnwprintf(wchar_t * __restrict__ _Dest,size_t _Count,const wchar_t * __restrict__ _Format,va_list _Args) ;
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _vscwprintf(const wchar_t * __restrict__ _Format,va_list _ArgList);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _swprintf(wchar_t * __restrict__ _Dest,const wchar_t * __restrict__ _Format,...);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _vswprintf(wchar_t * __restrict__ _Dest,const wchar_t * __restrict__ _Format,va_list _Args);


# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/swprintf.inl" 1 3
# 1146 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 2 3
# 1159 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wtempnam(const wchar_t *_Directory,const wchar_t *_FilePrefix);



  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _snwscanf(const wchar_t * __restrict__ _Src,size_t _MaxCount,const wchar_t * __restrict__ _Format,...);
  __attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) _wfdopen(int _FileHandle ,const wchar_t *_Mode);
  __attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) _wfopen(const wchar_t * __restrict__ _Filename,const wchar_t *__restrict__ _Mode) ;
  __attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) _wfreopen(const wchar_t * __restrict__ _Filename,const wchar_t * __restrict__ _Mode,FILE * __restrict__ _OldFile) ;



  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _wperror(const wchar_t *_ErrMsg);

  __attribute__ ((__dllimport__)) FILE *__attribute__((__cdecl__)) _wpopen(const wchar_t *_Command,const wchar_t *_Mode);




  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wremove(const wchar_t *_Filename);
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wtmpnam(wchar_t *_Buffer);

  __attribute__ ((__dllimport__)) wint_t __attribute__((__cdecl__)) _fgetwc_nolock(FILE *_File);
  __attribute__ ((__dllimport__)) wint_t __attribute__((__cdecl__)) _fputwc_nolock(wchar_t _Ch,FILE *_File);
  __attribute__ ((__dllimport__)) wint_t __attribute__((__cdecl__)) _ungetwc_nolock(wint_t _Ch,FILE *_File);
# 1206 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fgetc_nolock(FILE *_File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fputc_nolock(int _Char, FILE *_File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _getc_nolock(FILE *_File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _putc_nolock(int _Char, FILE *_File);





  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _lock_file(FILE *_File);
  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _unlock_file(FILE *_File);

  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fclose_nolock(FILE *_File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fflush_nolock(FILE *_File);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _fread_nolock(void * __restrict__ _DstBuf,size_t _ElementSize,size_t _Count,FILE * __restrict__ _File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fseek_nolock(FILE *_File,long _Offset,int _Origin);
  __attribute__ ((__dllimport__)) long __attribute__((__cdecl__)) _ftell_nolock(FILE *_File);
  __extension__ __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _fseeki64_nolock(FILE *_File,long long _Offset,int _Origin);
  __extension__ __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _ftelli64_nolock(FILE *_File);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _fwrite_nolock(const void * __restrict__ _DstBuf,size_t _Size,size_t _Count,FILE * __restrict__ _File);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _ungetc_nolock(int _Ch,FILE *_File);
# 1237 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  char *__attribute__((__cdecl__)) tempnam(const char *_Directory,const char *_FilePrefix) ;



  int __attribute__((__cdecl__)) fcloseall(void) ;
  FILE *__attribute__((__cdecl__)) fdopen(int _FileHandle,const char *_Format) ;
  int __attribute__((__cdecl__)) fgetchar(void) ;
  int __attribute__((__cdecl__)) fileno(FILE *_File) ;
  int __attribute__((__cdecl__)) flushall(void) ;
  int __attribute__((__cdecl__)) fputchar(int _Ch) ;
  int __attribute__((__cdecl__)) getw(FILE *_File) ;
  int __attribute__((__cdecl__)) putw(int _Ch,FILE *_File) ;
  int __attribute__((__cdecl__)) rmtmp(void) ;
# 1266 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
int __attribute__((__cdecl__)) __mingw_str_wide_utf8 (const wchar_t * const wptr, char **mbptr, size_t * buflen);
# 1280 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
int __attribute__((__cdecl__)) __mingw_str_utf8_wide (const char *const mbptr, wchar_t ** wptr, size_t * buflen);
# 1289 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
void __attribute__((__cdecl__)) __mingw_str_free(void *ptr);






  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _wspawnl(int _Mode,const wchar_t *_Filename,const wchar_t *_ArgList,...);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _wspawnle(int _Mode,const wchar_t *_Filename,const wchar_t *_ArgList,...);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _wspawnlp(int _Mode,const wchar_t *_Filename,const wchar_t *_ArgList,...);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _wspawnlpe(int _Mode,const wchar_t *_Filename,const wchar_t *_ArgList,...);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _wspawnv(int _Mode,const wchar_t *_Filename,const wchar_t *const *_ArgList);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _wspawnve(int _Mode,const wchar_t *_Filename,const wchar_t *const *_ArgList,const wchar_t *const *_Env);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _wspawnvp(int _Mode,const wchar_t *_Filename,const wchar_t *const *_ArgList);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _wspawnvpe(int _Mode,const wchar_t *_Filename,const wchar_t *const *_ArgList,const wchar_t *const *_Env);
# 1320 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _spawnv(int _Mode,const char *_Filename,const char *const *_ArgList);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _spawnve(int _Mode,const char *_Filename,const char *const *_ArgList,const char *const *_Env);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _spawnvp(int _Mode,const char *_Filename,const char *const *_ArgList);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _spawnvpe(int _Mode,const char *_Filename,const char *const *_ArgList,const char *const *_Env);







       
       
       
       

#pragma pack(pop)

# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdio_s.h" 1 3
# 9 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdio_s.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdio_s.h" 2 3
# 29 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdio_s.h" 3
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) clearerr_s(FILE *_File);

  size_t __attribute__((__cdecl__)) fread_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File);


  int __attribute__((__cdecl__)) __stdio_common_vsprintf_s(unsigned long long _Options, char *_Str, size_t _Len, const char *_Format, _locale_t _Locale, va_list _ArgList);
  int __attribute__((__cdecl__)) __stdio_common_vsprintf_p(unsigned long long _Options, char *_Str, size_t _Len, const char *_Format, _locale_t _Locale, va_list _ArgList);
  int __attribute__((__cdecl__)) __stdio_common_vsnprintf_s(unsigned long long _Options, char *_Str, size_t _Len, size_t _MaxCount, const char *_Format, _locale_t _Locale, va_list _ArgList);
  int __attribute__((__cdecl__)) __stdio_common_vfprintf_s(unsigned long long _Options, FILE *_File, const char *_Format, _locale_t _Locale, va_list _ArgList);
  int __attribute__((__cdecl__)) __stdio_common_vfprintf_p(unsigned long long _Options, FILE *_File, const char *_Format, _locale_t _Locale, va_list _ArgList);

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vfscanf_s_l(FILE *_File, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vfscanf(0x0001ULL, _File, _Format, _Locale, _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vfscanf_s(FILE *_File, const char *_Format, va_list _ArgList)
  {
    return _vfscanf_s_l(_File, _Format, ((void *)0), _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vscanf_s_l(const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return _vfscanf_s_l((__acrt_iob_func(0)), _Format, _Locale, _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vscanf_s(const char *_Format, va_list _ArgList)
  {
    return _vfscanf_s_l((__acrt_iob_func(0)), _Format, ((void *)0), _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _fscanf_s_l(FILE *_File, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfscanf_s_l(_File, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) fscanf_s(FILE *_File, const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfscanf_s_l(_File, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _scanf_s_l(const char *_Format, _locale_t _Locale ,...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfscanf_s_l((__acrt_iob_func(0)), _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) scanf_s(const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfscanf_s_l((__acrt_iob_func(0)), _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vfscanf_l(FILE *_File, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vfscanf(0, _File, _Format, _Locale, _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vscanf_l(const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return _vfscanf_l((__acrt_iob_func(0)), _Format, _Locale, _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _fscanf_l(FILE *_File, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfscanf_l(_File, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _scanf_l(const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfscanf_l((__acrt_iob_func(0)), _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsscanf_s_l(const char *_Src, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsscanf(0x0001ULL, _Src, (size_t)-1, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vsscanf_s(const char *_Src, const char *_Format, va_list _ArgList)
  {
    return _vsscanf_s_l(_Src, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _sscanf_s_l(const char *_Src, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsscanf_s_l(_Src, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) sscanf_s(const char *_Src, const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vsscanf_s_l(_Src, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsscanf_l(const char *_Src, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsscanf(0, _Src, (size_t)-1, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _sscanf_l(const char *_Src, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsscanf_l(_Src, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }


  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snscanf_s_l(const char *_Src, size_t _MaxCount, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = __stdio_common_vsscanf(0x0001ULL, _Src, _MaxCount, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snscanf_s(const char *_Src, size_t _MaxCount, const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = __stdio_common_vsscanf(0x0001ULL, _Src, _MaxCount, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }


  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snscanf_l(const char *_Src, size_t _MaxCount, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = __stdio_common_vsscanf(0, _Src, _MaxCount, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }


  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vfprintf_s_l(FILE *_File, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vfprintf_s((*__local_stdio_printf_options()), _File, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vfprintf_s(FILE *_File, const char *_Format, va_list _ArgList)
  {
    return _vfprintf_s_l(_File, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vprintf_s_l(const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return _vfprintf_s_l((__acrt_iob_func(1)), _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vprintf_s(const char *_Format, va_list _ArgList)
  {
    return _vfprintf_s_l((__acrt_iob_func(1)), _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _fprintf_s_l(FILE *_File, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfprintf_s_l(_File, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _printf_s_l(const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfprintf_s_l((__acrt_iob_func(1)), _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) fprintf_s(FILE *_File, const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfprintf_s_l(_File, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) printf_s(const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfprintf_s_l((__acrt_iob_func(1)), _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsnprintf_c_l(char *_DstBuf, size_t _MaxCount, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsprintf((*__local_stdio_printf_options()), _DstBuf, _MaxCount, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsnprintf_c(char *_DstBuf, size_t _MaxCount, const char *_Format, va_list _ArgList)
  {
    return _vsnprintf_c_l(_DstBuf, _MaxCount, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snprintf_c_l(char *_DstBuf, size_t _MaxCount, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsnprintf_c_l(_DstBuf, _MaxCount, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snprintf_c(char *_DstBuf, size_t _MaxCount, const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vsnprintf_c_l(_DstBuf, _MaxCount, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsnprintf_s_l(char *_DstBuf, size_t _DstSize, size_t _MaxCount, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsnprintf_s((*__local_stdio_printf_options()), _DstBuf, _DstSize, _MaxCount, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vsnprintf_s(char *_DstBuf, size_t _DstSize, size_t _MaxCount, const char *_Format, va_list _ArgList)
  {
    return _vsnprintf_s_l(_DstBuf, _DstSize, _MaxCount, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsnprintf_s(char *_DstBuf, size_t _DstSize, size_t _MaxCount, const char *_Format, va_list _ArgList)
  {
    return _vsnprintf_s_l(_DstBuf, _DstSize, _MaxCount, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snprintf_s_l(char *_DstBuf, size_t _DstSize, size_t _MaxCount, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsnprintf_s_l(_DstBuf, _DstSize, _MaxCount, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snprintf_s(char *_DstBuf, size_t _DstSize, size_t _MaxCount, const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vsnprintf_s_l(_DstBuf, _DstSize, _MaxCount, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsprintf_s_l(char *_DstBuf, size_t _DstSize, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsprintf_s((*__local_stdio_printf_options()), _DstBuf, _DstSize, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vsprintf_s(char *_DstBuf, size_t _Size, const char *_Format, va_list _ArgList)
  {
    return _vsprintf_s_l(_DstBuf, _Size, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _sprintf_s_l(char *_DstBuf, size_t _DstSize, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsprintf_s_l(_DstBuf, _DstSize, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) sprintf_s(char *_DstBuf, size_t _DstSize, const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vsprintf_s_l(_DstBuf, _DstSize, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vfprintf_p_l(FILE *_File, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vfprintf_p((*__local_stdio_printf_options()), _File, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vfprintf_p(FILE *_File, const char *_Format, va_list _ArgList)
  {
    return _vfprintf_p_l(_File, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vprintf_p_l(const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return _vfprintf_p_l((__acrt_iob_func(1)), _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vprintf_p(const char *_Format, va_list _ArgList)
  {
    return _vfprintf_p_l((__acrt_iob_func(1)), _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _fprintf_p_l(FILE *_File, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = __stdio_common_vfprintf_p((*__local_stdio_printf_options()), _File, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _fprintf_p(FILE *_File, const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfprintf_p_l(_File, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _printf_p_l(const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfprintf_p_l((__acrt_iob_func(1)), _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _printf_p(const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfprintf_p_l((__acrt_iob_func(1)), _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsprintf_p_l(char *_DstBuf, size_t _MaxCount, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsprintf_p((*__local_stdio_printf_options()), _DstBuf, _MaxCount, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsprintf_p(char *_Dst, size_t _MaxCount, const char *_Format, va_list _ArgList)
  {
    return _vsprintf_p_l(_Dst, _MaxCount, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _sprintf_p_l(char *_DstBuf, size_t _MaxCount, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsprintf_p_l(_DstBuf, _MaxCount, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _sprintf_p(char *_Dst, size_t _MaxCount, const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vsprintf_p_l(_Dst, _MaxCount, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vscprintf_p_l(const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsprintf_p(0x0002ULL, ((void *)0), 0, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vscprintf_p(const char *_Format, va_list _ArgList)
  {
    return _vscprintf_p_l(_Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _scprintf_p_l(const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vscprintf_p_l(_Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _scprintf_p(const char *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vscprintf_p_l(_Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vfprintf_l(FILE *_File, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vfprintf((*__local_stdio_printf_options()), _File, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vprintf_l(const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return _vfprintf_l((__acrt_iob_func(1)), _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _fprintf_l(FILE *_File, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfprintf_l(_File, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _printf_l(const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfprintf_l((__acrt_iob_func(1)), _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsnprintf_l(char *_DstBuf, size_t _MaxCount, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsprintf(0x0001ULL, _DstBuf, _MaxCount, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snprintf_l(char *_DstBuf, size_t _MaxCount, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsnprintf_l(_DstBuf, _MaxCount, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsprintf_l(char *_DstBuf, const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return _vsnprintf_l(_DstBuf, (size_t)-1, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _sprintf_l(char *_DstBuf, const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsprintf_l(_DstBuf, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vscprintf_l(const char *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsprintf(0x0002ULL, ((void *)0), 0, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _scprintf_l(const char *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vscprintf_l(_Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
# 583 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdio_s.h" 3
 
 
 
 
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) fopen_s(FILE **_File,const char *_Filename,const char *_Mode);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) freopen_s(FILE** _File, const char *_Filename, const char *_Mode, FILE *_Stream);

  __attribute__ ((__dllimport__)) char* __attribute__((__cdecl__)) gets_s(char*,rsize_t);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) tmpfile_s(FILE **_File);

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) tmpnam_s(char*,rsize_t);
 




  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _getws_s(wchar_t *_Str,size_t _SizeInWords);
 


  int __attribute__((__cdecl__)) __stdio_common_vswprintf_s(unsigned long long _Options, wchar_t *_Str, size_t _Len, const wchar_t *_Format, _locale_t _Locale, va_list _ArgList);
  int __attribute__((__cdecl__)) __stdio_common_vsnwprintf_s(unsigned long long _Options, wchar_t *_Str, size_t _Len, size_t _MaxCount, const wchar_t *_Format, _locale_t _Locale, va_list _ArgList);
  int __attribute__((__cdecl__)) __stdio_common_vfwprintf_s(unsigned long long _Options, FILE *_File, const wchar_t *_Format, _locale_t _Locale, va_list _ArgList);

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vfwscanf_s_l(FILE *_File, const wchar_t *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vfwscanf((*__local_stdio_scanf_options()) | 0x0001ULL, _File, _Format, _Locale, _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vfwscanf_s(FILE* _File, const wchar_t *_Format, va_list _ArgList)
  {
    return _vfwscanf_s_l(_File, _Format, ((void *)0), _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vwscanf_s_l(const wchar_t *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return _vfwscanf_s_l((__acrt_iob_func(0)), _Format, _Locale, _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vwscanf_s(const wchar_t *_Format, va_list _ArgList)
  {
    return _vfwscanf_s_l((__acrt_iob_func(0)), _Format, ((void *)0), _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _fwscanf_s_l(FILE *_File, const wchar_t *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfwscanf_s_l(_File, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) fwscanf_s(FILE *_File, const wchar_t *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfwscanf_s_l(_File, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _wscanf_s_l(const wchar_t *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfwscanf_s_l((__acrt_iob_func(0)), _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) wscanf_s(const wchar_t *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfwscanf_s_l((__acrt_iob_func(0)), _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vswscanf_s_l(const wchar_t *_Src, const wchar_t *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vswscanf((*__local_stdio_scanf_options()) | 0x0001ULL, _Src, (size_t)-1, _Format, _Locale, _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vswscanf_s(const wchar_t *_Src, const wchar_t *_Format, va_list _ArgList)
  {
    return _vswscanf_s_l(_Src, _Format, ((void *)0), _ArgList);
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _swscanf_s_l(const wchar_t *_Src, const wchar_t *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vswscanf_s_l(_Src, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) swscanf_s(const wchar_t *_Src, const wchar_t *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vswscanf_s_l(_Src, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsnwscanf_s_l(const wchar_t *_Src, size_t _MaxCount, const wchar_t *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vswscanf((*__local_stdio_scanf_options()) | 0x0001ULL, _Src, _MaxCount, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snwscanf_s_l(const wchar_t *_Src, size_t _MaxCount, const wchar_t *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsnwscanf_s_l(_Src, _MaxCount, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snwscanf_s(const wchar_t *_Src, size_t _MaxCount, const wchar_t *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vsnwscanf_s_l(_Src, _MaxCount, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vfwprintf_s_l(FILE *_File, const wchar_t *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vfwprintf_s((*__local_stdio_printf_options()), _File, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vwprintf_s_l(const wchar_t *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return _vfwprintf_s_l((__acrt_iob_func(1)), _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vfwprintf_s(FILE *_File, const wchar_t *_Format, va_list _ArgList)
  {
    return _vfwprintf_s_l(_File, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vwprintf_s(const wchar_t *_Format, va_list _ArgList)
  {
    return _vfwprintf_s_l((__acrt_iob_func(1)), _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _fwprintf_s_l(FILE *_File, const wchar_t *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfwprintf_s_l(_File, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _wprintf_s_l(const wchar_t *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vfwprintf_s_l((__acrt_iob_func(1)), _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) fwprintf_s(FILE *_File, const wchar_t *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfwprintf_s_l(_File, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) wprintf_s(const wchar_t *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vfwprintf_s_l((__acrt_iob_func(1)), _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vswprintf_s_l(wchar_t *_DstBuf, size_t _DstSize, const wchar_t *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vswprintf_s((*__local_stdio_printf_options()), _DstBuf, _DstSize, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) vswprintf_s(wchar_t *_DstBuf, size_t _DstSize, const wchar_t *_Format, va_list _ArgList)
  {
    return _vswprintf_s_l(_DstBuf, _DstSize, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _swprintf_s_l(wchar_t *_DstBuf, size_t _DstSize, const wchar_t *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vswprintf_s_l(_DstBuf, _DstSize, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) swprintf_s(wchar_t *_DstBuf, size_t _DstSize, const wchar_t *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vswprintf_s_l(_DstBuf, _DstSize, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }

  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsnwprintf_s_l(wchar_t *_DstBuf, size_t _DstSize, size_t _MaxCount, const wchar_t *_Format, _locale_t _Locale, va_list _ArgList)
  {
    return __stdio_common_vsnwprintf_s((*__local_stdio_printf_options()), _DstBuf, _DstSize, _MaxCount, _Format, _Locale, _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _vsnwprintf_s(wchar_t *_DstBuf, size_t _DstSize, size_t _MaxCount, const wchar_t *_Format, va_list _ArgList)
  {
    return _vsnwprintf_s_l(_DstBuf, _DstSize, _MaxCount, _Format, ((void *)0), _ArgList);
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snwprintf_s_l(wchar_t *_DstBuf, size_t _DstSize, size_t _MaxCount, const wchar_t *_Format, _locale_t _Locale, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Locale);
    _Ret = _vsnwprintf_s_l(_DstBuf, _DstSize, _MaxCount, _Format, _Locale, _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
  static __attribute__ ((__unused__)) __inline__ __attribute__((__cdecl__)) int __attribute__((__cdecl__)) _snwprintf_s(wchar_t *_DstBuf, size_t _DstSize, size_t _MaxCount, const wchar_t *_Format, ...)
  {
    __builtin_va_list _ArgList;
    int _Ret;
    __builtin_va_start(_ArgList, _Format);
    _Ret = _vsnwprintf_s_l(_DstBuf, _DstSize, _MaxCount, _Format, ((void *)0), _ArgList);
    __builtin_va_end(_ArgList);
    return _Ret;
  }
# 862 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdio_s.h" 3
 
 
 
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wfopen_s(FILE **_File,const wchar_t *_Filename,const wchar_t *_Mode);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wfreopen_s(FILE **_File,const wchar_t *_Filename,const wchar_t *_Mode,FILE *_OldFile);

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wtmpnam_s(wchar_t *_DstBuf,size_t _SizeInWords);
 
# 912 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdio_s.h" 3
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _fread_nolock_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File);
# 1339 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 2 3
# 75 "deps/zycore-c/include/Zycore/LibC.h" 2
# 89 "deps/zycore-c/include/Zycore/LibC.h"

# 89 "deps/zycore-c/include/Zycore/LibC.h"
typedef FILE ZyanFile;
# 99 "deps/zycore-c/include/Zycore/LibC.h"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_wstdlib.h" 1 3
# 19 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_wstdlib.h" 3
  
# 19 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_wstdlib.h" 3
 __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wdupenv_s(wchar_t **_Buffer,size_t *_BufferSizeInWords,const wchar_t *_VarName);




  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _itow_s (int _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _ltow_s (long _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _ultow_s (unsigned long _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wgetenv_s(size_t *_ReturnSize,wchar_t *_DstBuf,size_t _DstSizeInWords,const wchar_t *_VarName);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _i64tow_s(long long _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _ui64tow_s(unsigned long long _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix);

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wmakepath_s(wchar_t *_PathResult,size_t _SizeInWords,const wchar_t *_Drive,const wchar_t *_Dir,const wchar_t *_Filename,const wchar_t *_Ext);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wputenv_s(const wchar_t *_Name,const wchar_t *_Value);

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wsearchenv_s(const wchar_t *_Filename,const wchar_t *_EnvVar,wchar_t *_ResultPath,size_t _SizeInWords);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wsplitpath_s(const wchar_t *_FullPath,wchar_t *_Drive,size_t _DriveSizeInWords,wchar_t *_Dir,size_t _DirSizeInWords,wchar_t *_Filename,size_t _FilenameSizeInWords,wchar_t *_Ext,size_t _ExtSizeInWords);
 
# 11 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 2 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/limits.h" 1 3
# 34 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/limits.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/syslimits.h" 1 3






 
# 7 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/syslimits.h" 3
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpedantic"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/limits.h" 1 3
# 212 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/limits.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/limits.h" 1 3
# 213 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/limits.h" 2 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/syslimits.h" 2 3
#pragma GCC diagnostic pop
# 35 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/limits.h" 2 3
# 12 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 2 3
# 26 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
#pragma pack(push,_CRT_PACKING)
# 50 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  typedef int (__attribute__((__cdecl__)) *_onexit_t)(void);
# 60 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  typedef struct _div_t {
    int quot;
    int rem;
  } div_t;

  typedef struct _ldiv_t {
    long quot;
    long rem;
  } ldiv_t;





#pragma pack(4)
  typedef struct {
    unsigned char ld[10];
  } _LDOUBLE;
#pragma pack()



  typedef struct {
    double x;
  } _CRT_DOUBLE;

  typedef struct {
    float f;
  } _CRT_FLOAT;

       


  typedef struct {
    long double x;
  } _LONGDOUBLE;

       

#pragma pack(4)
  typedef struct {
    unsigned char ld12[12];
  } _LDBL12;
#pragma pack()
# 113 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
__attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) ___mb_cur_max_func(void);
# 135 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  typedef void (__attribute__((__cdecl__)) *_purecall_handler)(void);

  __attribute__ ((__dllimport__)) _purecall_handler __attribute__((__cdecl__)) _set_purecall_handler(_purecall_handler _Handler);
  __attribute__ ((__dllimport__)) _purecall_handler __attribute__((__cdecl__)) _get_purecall_handler(void);

  typedef void (__attribute__((__cdecl__)) *_invalid_parameter_handler)(const wchar_t *,const wchar_t *,const wchar_t *,unsigned int,uintptr_t);
  __attribute__ ((__dllimport__)) _invalid_parameter_handler __attribute__((__cdecl__)) _set_invalid_parameter_handler(_invalid_parameter_handler _Handler);
  __attribute__ ((__dllimport__)) _invalid_parameter_handler __attribute__((__cdecl__)) _get_invalid_parameter_handler(void);
# 151 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  __attribute__ ((__dllimport__)) unsigned long *__attribute__((__cdecl__)) __doserrno(void);

  errno_t __attribute__((__cdecl__)) _set_doserrno(unsigned long _Value);
  errno_t __attribute__((__cdecl__)) _get_doserrno(unsigned long *_Value);
  __attribute__ ((__dllimport__)) char **__attribute__((__cdecl__)) __sys_errlist(void);
  __attribute__ ((__dllimport__)) int *__attribute__((__cdecl__)) __sys_nerr(void);



  __attribute__ ((__dllimport__)) char ***__attribute__((__cdecl__)) __p___argv(void);
  __attribute__ ((__dllimport__)) int *__attribute__((__cdecl__)) __p__fmode(void);
  __attribute__ ((__dllimport__)) int *__attribute__((__cdecl__)) __p___argc(void);
  __attribute__ ((__dllimport__)) wchar_t ***__attribute__((__cdecl__)) __p___wargv(void);
  __attribute__ ((__dllimport__)) char **__attribute__((__cdecl__)) __p__pgmptr(void);
  __attribute__ ((__dllimport__)) wchar_t **__attribute__((__cdecl__)) __p__wpgmptr(void);

  errno_t __attribute__((__cdecl__)) _get_pgmptr(char **_Value);
  errno_t __attribute__((__cdecl__)) _get_wpgmptr(wchar_t **_Value);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _set_fmode(int _Mode);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _get_fmode(int *_PMode);
# 221 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  __attribute__ ((__dllimport__)) char ***__attribute__((__cdecl__)) __p__environ(void);
  __attribute__ ((__dllimport__)) wchar_t ***__attribute__((__cdecl__)) __p__wenviron(void);
# 234 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  __attribute__ ((__dllimport__)) unsigned int *__attribute__((__cdecl__)) __p__osplatform(void);
  __attribute__ ((__dllimport__)) unsigned int *__attribute__((__cdecl__)) __p__osver(void);
  __attribute__ ((__dllimport__)) unsigned int *__attribute__((__cdecl__)) __p__winver(void);
  __attribute__ ((__dllimport__)) unsigned int *__attribute__((__cdecl__)) __p__winmajor(void);
  __attribute__ ((__dllimport__)) unsigned int *__attribute__((__cdecl__)) __p__winminor(void);
# 256 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  errno_t __attribute__((__cdecl__)) _get_osplatform(unsigned int *_Value);
  errno_t __attribute__((__cdecl__)) _get_osver(unsigned int *_Value);
  errno_t __attribute__((__cdecl__)) _get_winver(unsigned int *_Value);
  errno_t __attribute__((__cdecl__)) _get_winmajor(unsigned int *_Value);
  errno_t __attribute__((__cdecl__)) _get_winminor(unsigned int *_Value);
# 274 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  void __attribute__((__cdecl__)) __attribute__ ((__nothrow__)) exit(int _Code) __attribute__ ((__noreturn__));
  void __attribute__((__cdecl__)) __attribute__ ((__nothrow__)) _exit(int _Code) __attribute__ ((__noreturn__));

  void __attribute__((__cdecl__)) __attribute__ ((__nothrow__)) quick_exit(int _Code) __attribute__ ((__noreturn__));




  void __attribute__((__cdecl__)) _Exit(int) __attribute__ ((__noreturn__));

  extern inline __attribute__((__gnu_inline__)) __attribute__ ((__noreturn__)) void __attribute__((__cdecl__)) _Exit(int status)
  { _exit(status); }



       

  void __attribute__((__cdecl__)) __attribute__ ((__noreturn__)) abort(void);
       



  __attribute__ ((__dllimport__)) unsigned int __attribute__((__cdecl__)) _set_abort_behavior(unsigned int _Flags,unsigned int _Mask);



  int __attribute__((__cdecl__)) abs(int _X);
  long __attribute__((__cdecl__)) labs(long _X);


  __extension__ long long __attribute__((__cdecl__)) _abs64(long long);

  extern __inline__ __attribute__((__always_inline__,__gnu_inline__)) long long __attribute__((__cdecl__)) _abs64(long long x) {
    return __builtin_llabs(x);
  }


  int __attribute__((__cdecl__)) atexit(void (__attribute__((__cdecl__)) *)(void));

  int __attribute__((__cdecl__)) at_quick_exit(void (__attribute__((__cdecl__)) *)(void));



  double __attribute__((__cdecl__)) atof(const char *_String);
  double __attribute__((__cdecl__)) _atof_l(const char *_String,_locale_t _Locale);

  int __attribute__((__cdecl__)) atoi(const char *_Str);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _atoi_l(const char *_Str,_locale_t _Locale);
  long __attribute__((__cdecl__)) atol(const char *_Str);
  __attribute__ ((__dllimport__)) long __attribute__((__cdecl__)) _atol_l(const char *_Str,_locale_t _Locale);


  void *__attribute__((__cdecl__)) bsearch(const void *_Key,const void *_Base,size_t _NumOfElements,size_t _SizeOfElements,int (__attribute__((__cdecl__)) *_PtFuncCompare)(const void *,const void *));
  void __attribute__((__cdecl__)) qsort(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,int (__attribute__((__cdecl__)) *_PtFuncCompare)(const void *,const void *));

  unsigned short __attribute__((__cdecl__)) _byteswap_ushort(unsigned short _Short);
  unsigned long __attribute__((__cdecl__)) _byteswap_ulong (unsigned long _Long);
  __extension__ unsigned long long __attribute__((__cdecl__)) _byteswap_uint64(unsigned long long _Int64);
  div_t __attribute__((__cdecl__)) div(int _Numerator,int _Denominator);
  char *__attribute__((__cdecl__)) getenv(const char *_VarName) ;
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _itoa(int _Value,char *_Dest,int _Radix);
  __extension__ __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _i64toa(long long _Val,char *_DstBuf,int _Radix) ;
  __extension__ __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _ui64toa(unsigned long long _Val,char *_DstBuf,int _Radix) ;
  __extension__ __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _atoi64(const char *_String);
  __extension__ __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _atoi64_l(const char *_String,_locale_t _Locale);
  __extension__ __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _strtoi64(const char *_String,char **_EndPtr,int _Radix);
  __extension__ __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _strtoi64_l(const char *_String,char **_EndPtr,int _Radix,_locale_t _Locale);
  __extension__ __attribute__ ((__dllimport__)) unsigned long long __attribute__((__cdecl__)) _strtoui64(const char *_String,char **_EndPtr,int _Radix);
  __extension__ __attribute__ ((__dllimport__)) unsigned long long __attribute__((__cdecl__)) _strtoui64_l(const char *_String,char **_EndPtr,int _Radix,_locale_t _Locale);
  ldiv_t __attribute__((__cdecl__)) ldiv(long _Numerator,long _Denominator);
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _ltoa(long _Value,char *_Dest,int _Radix) ;
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) mblen(const char *_Ch,size_t _MaxCount);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _mblen_l(const char *_Ch,size_t _MaxCount,_locale_t _Locale);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _mbstrlen(const char *_Str);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _mbstrlen_l(const char *_Str,_locale_t _Locale);

  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _mbstrnlen(const char *_Str,size_t _MaxCount);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _mbstrnlen_l(const char *_Str,size_t _MaxCount,_locale_t _Locale);

  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) mbtowc(wchar_t * __restrict__ _DstCh,const char * __restrict__ _SrcCh,size_t _SrcSizeInBytes);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _mbtowc_l(wchar_t * __restrict__ _DstCh,const char * __restrict__ _SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) mbstowcs(wchar_t * __restrict__ _Dest,const char * __restrict__ _Source,size_t _MaxCount);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _mbstowcs_l(wchar_t * __restrict__ _Dest,const char * __restrict__ _Source,size_t _MaxCount,_locale_t _Locale);
  int __attribute__((__cdecl__)) mkstemp(char *_TemplateName);
  char *__attribute__((__cdecl__)) mkdtemp(char *_TemplateName);
  int __attribute__((__cdecl__)) rand(void);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _set_error_mode(int _Mode);
  void __attribute__((__cdecl__)) srand(unsigned int _Seed);
# 388 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  double __attribute__((__cdecl__)) __attribute__ ((__nothrow__)) strtod(const char * __restrict__ _Str,char ** __restrict__ _EndPtr);
  float __attribute__((__cdecl__)) __attribute__ ((__nothrow__)) strtof(const char * __restrict__ nptr, char ** __restrict__ endptr);

  long double __attribute__((__cdecl__)) __attribute__ ((__nothrow__)) strtold(const char * __restrict__ , char ** __restrict__ );


  extern double __attribute__((__cdecl__)) __attribute__ ((__nothrow__))
  __strtod (const char * __restrict__ , char ** __restrict__);







  float __attribute__((__cdecl__)) __mingw_strtof (const char * __restrict__, char ** __restrict__);
  double __attribute__((__cdecl__)) __mingw_strtod (const char * __restrict__, char ** __restrict__);
  long double __attribute__((__cdecl__)) __mingw_strtold(const char * __restrict__, char ** __restrict__);

  __attribute__ ((__dllimport__)) float __attribute__((__cdecl__)) _strtof_l(const char * __restrict__ _Str,char ** __restrict__ _EndPtr,_locale_t _Locale);
  __attribute__ ((__dllimport__)) double __attribute__((__cdecl__)) _strtod_l(const char * __restrict__ _Str,char ** __restrict__ _EndPtr,_locale_t _Locale);
  long __attribute__((__cdecl__)) strtol(const char * __restrict__ _Str,char ** __restrict__ _EndPtr,int _Radix);
  __attribute__ ((__dllimport__)) long __attribute__((__cdecl__)) _strtol_l(const char * __restrict__ _Str,char ** __restrict__ _EndPtr,int _Radix,_locale_t _Locale);
  unsigned long __attribute__((__cdecl__)) strtoul(const char * __restrict__ _Str,char ** __restrict__ _EndPtr,int _Radix);
  __attribute__ ((__dllimport__)) unsigned long __attribute__((__cdecl__)) _strtoul_l(const char * __restrict__ _Str,char ** __restrict__ _EndPtr,int _Radix,_locale_t _Locale);


  int __attribute__((__cdecl__)) system(const char *_Command);

  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _ultoa(unsigned long _Value,char *_Dest,int _Radix) ;
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) wctomb(char *_MbCh,wchar_t _WCh) ;
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wctomb_l(char *_MbCh,wchar_t _WCh,_locale_t _Locale) ;
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) wcstombs(char * __restrict__ _Dest,const wchar_t * __restrict__ _Source,size_t _MaxCount) ;
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _wcstombs_l(char * __restrict__ _Dest,const wchar_t * __restrict__ _Source,size_t _MaxCount,_locale_t _Locale) ;
# 455 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  void *__attribute__((__cdecl__)) calloc(size_t _NumOfElements,size_t _SizeOfElements);
  void __attribute__((__cdecl__)) free(void *_Memory);
  void *__attribute__((__cdecl__)) malloc(size_t _Size);
  void *__attribute__((__cdecl__)) realloc(void *_Memory,size_t _NewSize);
  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _aligned_free(void *_Memory);
  __attribute__ ((__dllimport__)) void *__attribute__((__cdecl__)) _aligned_malloc(size_t _Size,size_t _Alignment);
  __attribute__ ((__dllimport__)) void *__attribute__((__cdecl__)) _aligned_offset_malloc(size_t _Size,size_t _Alignment,size_t _Offset);
  __attribute__ ((__dllimport__)) void *__attribute__((__cdecl__)) _aligned_realloc(void *_Memory,size_t _Size,size_t _Alignment);
  __attribute__ ((__dllimport__)) void *__attribute__((__cdecl__)) _aligned_offset_realloc(void *_Memory,size_t _Size,size_t _Alignment,size_t _Offset);
  __attribute__ ((__dllimport__)) void *__attribute__((__cdecl__)) _recalloc(void *_Memory,size_t _Count,size_t _Size);
  __attribute__ ((__dllimport__)) void *__attribute__((__cdecl__)) _aligned_recalloc(void *_Memory,size_t _Count,size_t _Size,size_t _Alignment);
  __attribute__ ((__dllimport__)) void *__attribute__((__cdecl__)) _aligned_offset_recalloc(void *_Memory,size_t _Count,size_t _Size,size_t _Alignment,size_t _Offset);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _aligned_msize(void *_Memory,size_t _Alignment,size_t _Offset);


  size_t __attribute__((__cdecl__)) memalignment(const void *_Memory);
# 494 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _itow(int _Value,wchar_t *_Dest,int _Radix) ;
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _ltow(long _Value,wchar_t *_Dest,int _Radix) ;
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _ultow(unsigned long _Value,wchar_t *_Dest,int _Radix) ;

  double __attribute__((__cdecl__)) __mingw_wcstod(const wchar_t * __restrict__ _Str,wchar_t ** __restrict__ _EndPtr);
  float __attribute__((__cdecl__)) __mingw_wcstof(const wchar_t * __restrict__ nptr, wchar_t ** __restrict__ endptr);
  long double __attribute__((__cdecl__)) __mingw_wcstold(const wchar_t * __restrict__, wchar_t ** __restrict__);
# 513 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  double __attribute__((__cdecl__)) wcstod(const wchar_t * __restrict__ _Str,wchar_t ** __restrict__ _EndPtr);
  float __attribute__((__cdecl__)) wcstof(const wchar_t * __restrict__ nptr, wchar_t ** __restrict__ endptr);


  long double __attribute__((__cdecl__)) wcstold(const wchar_t * __restrict__, wchar_t ** __restrict__);

  __attribute__ ((__dllimport__)) double __attribute__((__cdecl__)) _wcstod_l(const wchar_t * __restrict__ _Str,wchar_t ** __restrict__ _EndPtr,_locale_t _Locale);
  __attribute__ ((__dllimport__)) float __attribute__((__cdecl__)) _wcstof_l(const wchar_t * __restrict__ _Str,wchar_t ** __restrict__ _EndPtr,_locale_t _Locale);
  long __attribute__((__cdecl__)) wcstol(const wchar_t * __restrict__ _Str,wchar_t ** __restrict__ _EndPtr,int _Radix);
  __attribute__ ((__dllimport__)) long __attribute__((__cdecl__)) _wcstol_l(const wchar_t * __restrict__ _Str,wchar_t ** __restrict__ _EndPtr,int _Radix,_locale_t _Locale);
  unsigned long __attribute__((__cdecl__)) wcstoul(const wchar_t * __restrict__ _Str,wchar_t ** __restrict__ _EndPtr,int _Radix);
  __attribute__ ((__dllimport__)) unsigned long __attribute__((__cdecl__)) _wcstoul_l(const wchar_t * __restrict__ _Str,wchar_t ** __restrict__ _EndPtr,int _Radix,_locale_t _Locale);
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wgetenv(const wchar_t *_VarName) ;


  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wsystem(const wchar_t *_Command);

  __attribute__ ((__dllimport__)) double __attribute__((__cdecl__)) _wtof(const wchar_t *_Str);
  __attribute__ ((__dllimport__)) double __attribute__((__cdecl__)) _wtof_l(const wchar_t *_Str,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wtoi(const wchar_t *_Str);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wtoi_l(const wchar_t *_Str,_locale_t _Locale);
  __attribute__ ((__dllimport__)) long __attribute__((__cdecl__)) _wtol(const wchar_t *_Str);
  __attribute__ ((__dllimport__)) long __attribute__((__cdecl__)) _wtol_l(const wchar_t *_Str,_locale_t _Locale);

  __extension__ __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _i64tow(long long _Val,wchar_t *_DstBuf,int _Radix) ;
  __extension__ __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _ui64tow(unsigned long long _Val,wchar_t *_DstBuf,int _Radix) ;
  __extension__ __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _wtoi64(const wchar_t *_Str);
  __extension__ __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _wtoi64_l(const wchar_t *_Str,_locale_t _Locale);
  __extension__ __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _wcstoi64(const wchar_t *_Str,wchar_t **_EndPtr,int _Radix);
  __extension__ __attribute__ ((__dllimport__)) long long __attribute__((__cdecl__)) _wcstoi64_l(const wchar_t *_Str,wchar_t **_EndPtr,int _Radix,_locale_t _Locale);
  __extension__ __attribute__ ((__dllimport__)) unsigned long long __attribute__((__cdecl__)) _wcstoui64(const wchar_t *_Str,wchar_t **_EndPtr,int _Radix);
  __extension__ __attribute__ ((__dllimport__)) unsigned long long __attribute__((__cdecl__)) _wcstoui64_l(const wchar_t *_Str ,wchar_t **_EndPtr,int _Radix,_locale_t _Locale);


  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _putenv(const char *_EnvString);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wputenv(const wchar_t *_EnvString);
# 557 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _fullpath(char *_FullPath,const char *_Path,size_t _SizeInBytes);




  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _ecvt(double _Val,int _NumOfDigits,int *_PtDec,int *_PtSign) ;
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _fcvt(double _Val,int _NumOfDec,int *_PtDec,int *_PtSign) ;
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _gcvt(double _Val,int _NumOfDigits,char *_DstBuf) ;
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _atodbl(_CRT_DOUBLE *_Result,char *_Str);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _atoldbl(_LDOUBLE *_Result,char *_Str);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _atoflt(_CRT_FLOAT *_Result,char *_Str);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _atodbl_l(_CRT_DOUBLE *_Result,char *_Str,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _atoldbl_l(_LDOUBLE *_Result,char *_Str,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale);
# 586 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
unsigned long __attribute__((__cdecl__)) _lrotl(unsigned long,int);
unsigned long __attribute__((__cdecl__)) _lrotr(unsigned long,int);





  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _makepath(char *_Path,const char *_Drive,const char *_Dir,const char *_Filename,const char *_Ext);
  _onexit_t __attribute__((__cdecl__)) _onexit(_onexit_t _Func);





       
       


  __extension__ unsigned long long __attribute__((__cdecl__)) _rotl64(unsigned long long _Val,int _Shift);
  __extension__ unsigned long long __attribute__((__cdecl__)) _rotr64(unsigned long long Value,int Shift);
       
       
       
       


  unsigned int __attribute__((__cdecl__)) _rotr(unsigned int _Val,int _Shift);
  unsigned int __attribute__((__cdecl__)) _rotl(unsigned int _Val,int _Shift);
       
       
  __extension__ unsigned long long __attribute__((__cdecl__)) _rotr64(unsigned long long _Val,int _Shift);
  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _searchenv(const char *_Filename,const char *_EnvVar,char *_ResultPath) ;
  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _splitpath(const char *_FullPath,char *_Drive,char *_Dir,char *_Filename,char *_Ext) ;
  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _swab(char *_Buf1,char *_Buf2,int _SizeInBytes);







  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wfullpath(wchar_t *_FullPath,const wchar_t *_Path,size_t _SizeInWords);



  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _wmakepath(wchar_t *_ResultPath,const wchar_t *_Drive,const wchar_t *_Dir,const wchar_t *_Filename,const wchar_t *_Ext);




  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _wsearchenv(const wchar_t *_Filename,const wchar_t *_EnvVar,wchar_t *_ResultPath) ;
  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _wsplitpath(const wchar_t *_FullPath,wchar_t *_Drive,wchar_t *_Dir,wchar_t *_Filename,wchar_t *_Ext) ;


  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _beep(unsigned _Frequency,unsigned _Duration) __attribute__ ((__deprecated__));

  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _seterrormode(int _Mode) __attribute__ ((__deprecated__));
  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _sleep(unsigned long _Duration) __attribute__ ((__deprecated__));
# 664 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
  char *__attribute__((__cdecl__)) ecvt(double _Val,int _NumOfDigits,int *_PtDec,int *_PtSign) ;
  char *__attribute__((__cdecl__)) fcvt(double _Val,int _NumOfDec,int *_PtDec,int *_PtSign) ;
  char *__attribute__((__cdecl__)) gcvt(double _Val,int _NumOfDigits,char *_DstBuf) ;
  char *__attribute__((__cdecl__)) itoa(int _Val,char *_DstBuf,int _Radix) ;
  char *__attribute__((__cdecl__)) ltoa(long _Val,char *_DstBuf,int _Radix) ;
  int __attribute__((__cdecl__)) putenv(const char *_EnvString) ;



  void __attribute__((__cdecl__)) swab(char *_Buf1,char *_Buf2,int _SizeInBytes) ;


  char *__attribute__((__cdecl__)) ultoa(unsigned long _Val,char *_Dstbuf,int _Radix) ;
  _onexit_t __attribute__((__cdecl__)) onexit(_onexit_t _Func);





  typedef struct { __extension__ long long quot, rem; } lldiv_t;

  __extension__ lldiv_t __attribute__((__cdecl__)) lldiv(long long, long long);

  __extension__ long long __attribute__((__cdecl__)) llabs(long long);

  __extension__ extern inline __attribute__((__gnu_inline__)) long long __attribute__((__cdecl__)) llabs(long long _j) { return (_j >= 0 ? _j : -_j); }


  __extension__ long long __attribute__((__cdecl__)) strtoll(const char * __restrict__, char ** __restrict, int);
  __extension__ unsigned long long __attribute__((__cdecl__)) strtoull(const char * __restrict__, char ** __restrict__, int);


  __extension__ long long __attribute__((__cdecl__)) atoll (const char *);


  __extension__ long long __attribute__((__cdecl__)) wtoll (const wchar_t *);
  __extension__ char *__attribute__((__cdecl__)) lltoa (long long, char *, int);
  __extension__ char *__attribute__((__cdecl__)) ulltoa (unsigned long long , char *, int);
  __extension__ wchar_t *__attribute__((__cdecl__)) lltow (long long, wchar_t *, int);
  __extension__ wchar_t *__attribute__((__cdecl__)) ulltow (unsigned long long, wchar_t *, int);



  __extension__ extern inline __attribute__((__gnu_inline__)) char *__attribute__((__cdecl__)) lltoa (long long _n, char * _c, int _i) { return _i64toa (_n, _c, _i); }
  __extension__ extern inline __attribute__((__gnu_inline__)) char *__attribute__((__cdecl__)) ulltoa (unsigned long long _n, char * _c, int _i) { return _ui64toa (_n, _c, _i); }
  __extension__ extern inline __attribute__((__gnu_inline__)) long long __attribute__((__cdecl__)) wtoll (const wchar_t * _w) { return _wtoi64 (_w); }
  __extension__ extern inline __attribute__((__gnu_inline__)) wchar_t *__attribute__((__cdecl__)) lltow (long long _n, wchar_t * _w, int _i) { return _i64tow (_n, _w, _i); }
  __extension__ extern inline __attribute__((__gnu_inline__)) wchar_t *__attribute__((__cdecl__)) ulltow (unsigned long long _n, wchar_t * _w, int _i) { return _ui64tow (_n, _w, _i); }
# 721 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
#pragma pack(pop)

# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdlib_s.h" 1 3
# 9 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdlib_s.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdlib_s.h" 2 3
# 19 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/stdlib_s.h" 3
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _dupenv_s(char **_PBuffer,size_t *_PBufferSizeInBytes,const char *_VarName);




  __attribute__ ((__dllimport__)) void * __attribute__((__cdecl__)) bsearch_s(const void *_Key,const void *_Base,rsize_t _NumOfElements,rsize_t _SizeOfElements,int (__attribute__((__cdecl__)) * _PtFuncCompare)(void *, const void *, const void *), void *_Context);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) getenv_s(size_t *_ReturnSize,char *_DstBuf,rsize_t _DstSize,const char *_VarName);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _itoa_s(int _Value,char *_DstBuf,size_t _Size,int _Radix);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _i64toa_s(long long _Val,char *_DstBuf,size_t _Size,int _Radix);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _ui64toa_s(unsigned long long _Val,char *_DstBuf,size_t _Size,int _Radix);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _ltoa_s(long _Val,char *_DstBuf,size_t _Size,int _Radix);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) mbstowcs_s(size_t *_PtNumOfCharConverted,wchar_t *_DstBuf,size_t _SizeInWords,const char *_SrcBuf,size_t _MaxCount);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _mbstowcs_s_l(size_t *_PtNumOfCharConverted,wchar_t *_DstBuf,size_t _SizeInWords,const char *_SrcBuf,size_t _MaxCount,_locale_t _Locale);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _ultoa_s(unsigned long _Val,char *_DstBuf,size_t _Size,int _Radix);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) wcstombs_s(size_t *_PtNumOfCharConverted,char *_Dst,size_t _DstSizeInBytes,const wchar_t *_Src,size_t _MaxCountInBytes);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcstombs_s_l(size_t *_PtNumOfCharConverted,char *_Dst,size_t _DstSizeInBytes,const wchar_t *_Src,size_t _MaxCountInBytes,_locale_t _Locale);
 


  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _ecvt_s(char *_DstBuf,size_t _Size,double _Val,int _NumOfDights,int *_PtDec,int *_PtSign);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _fcvt_s(char *_DstBuf,size_t _Size,double _Val,int _NumOfDec,int *_PtDec,int *_PtSign);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _gcvt_s(char *_DstBuf,size_t _Size,double _Val,int _NumOfDigits);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _makepath_s(char *_PathResult,size_t _Size,const char *_Drive,const char *_Dir,const char *_Filename,const char *_Ext);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _putenv_s(const char *_Name,const char *_Value);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _searchenv_s(const char *_Filename,const char *_EnvVar,char *_ResultPath,size_t _SizeInBytes);

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _splitpath_s(const char *_FullPath,char *_Drive,size_t _DriveSize,char *_Dir,size_t _DirSize,char *_Filename,size_t _FilenameSize,char *_Ext,size_t _ExtSize);
 



  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) qsort_s(void *_Base,size_t _NumOfElements,size_t _SizeOfElements,int (__attribute__((__cdecl__)) *_PtFuncCompare)(void *,const void *,const void *),void *_Context);
# 724 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 2 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/malloc.h" 1 3
# 11 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/malloc.h" 3
#pragma pack(push,_CRT_PACKING)
# 52 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/malloc.h" 3
  typedef struct _heapinfo {
    int *_pentry;
    size_t _size;
    int _useflag;
  } _HEAPINFO;



  __attribute__ ((__dllimport__)) unsigned int *__attribute__((__cdecl__)) __p__amblksiz(void);
# 129 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/malloc.h" 3
void * __mingw_aligned_malloc (size_t _Size, size_t _Alignment);
void __mingw_aligned_free (void *_Memory);
void * __mingw_aligned_offset_realloc (void *_Memory, size_t _Size, size_t _Alignment, size_t _Offset);
void * __mingw_aligned_offset_malloc (size_t, size_t, size_t);
void * __mingw_aligned_realloc (void *_Memory, size_t _Size, size_t _Offset);
size_t __mingw_aligned_msize (void *memblock, size_t alignment, size_t offset);



# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/mm_malloc.h" 1 3
# 32 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/mm_malloc.h" 3
static __inline__ void *
_mm_malloc (size_t __size, size_t __align)
{
  void * __malloc_ptr;
  void * __aligned_ptr;


  if (__align & (__align - 1))
    {

      (*_errno()) = 22;

      return ((void *) 0);
    }

  if (__size == 0)
    return ((void *) 0);





    if (__align < 2 * sizeof (void *))
      __align = 2 * sizeof (void *);

  __malloc_ptr = malloc (__size + __align);
  if (!__malloc_ptr)
    return ((void *) 0);


  __aligned_ptr = (void *) (((size_t) __malloc_ptr + __align)
       & ~((size_t) (__align) - 1));


  ((void **) __aligned_ptr)[-1] = __malloc_ptr;

  return __aligned_ptr;
}

static __inline__ void
_mm_free (void *__aligned_ptr)
{
  if (__aligned_ptr)
    free (((void **) __aligned_ptr)[-1]);
}
# 139 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/malloc.h" 2 3





  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _resetstkoflw (void);

  __attribute__ ((__dllimport__)) unsigned long __attribute__((__cdecl__)) _set_malloc_crt_max_wait(unsigned long _NewValue);







  __attribute__ ((__dllimport__)) void *__attribute__((__cdecl__)) _expand(void *_Memory,size_t _NewSize);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _msize(void *_Memory);
# 167 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/malloc.h" 3
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _get_sbh_threshold(void);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _set_sbh_threshold(size_t _NewValue);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _set_amblksiz(size_t _Value);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _get_amblksiz(size_t *_Value);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _heapadd(void *_Memory,size_t _Size);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _heapchk(void);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _heapmin(void);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _heapset(unsigned int _Fill);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _heapwalk(_HEAPINFO *_EntryInfo);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _heapused(size_t *_Used,size_t *_Commit);
  __attribute__ ((__dllimport__)) intptr_t __attribute__((__cdecl__)) _get_heap_handle(void);
# 190 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/malloc.h" 3
  static __inline void *_MarkAllocaS(void *_Ptr,unsigned int _Marker) {
    if(_Ptr) {
      *((unsigned int*)_Ptr) = _Marker;
      _Ptr = (char*)_Ptr + 16;
    }
    return _Ptr;
  }
# 218 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/malloc.h" 3
  static __inline void __attribute__((__cdecl__)) _freea(void *_Memory) {
    unsigned int _Marker;
    if(_Memory) {
      _Memory = (char*)_Memory - 16;
      _Marker = *(unsigned int *)_Memory;
      if(_Marker==0xDDDD) {
 free(_Memory);
      }





    }
  }
# 264 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/malloc.h" 3
#pragma pack(pop)
# 725 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 2 3
# 100 "deps/zycore-c/include/Zycore/LibC.h" 2
# 110 "deps/zycore-c/include/Zycore/LibC.h"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/string.h" 1 3
# 45 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/string.h" 3
  __attribute__ ((__dllimport__)) void *__attribute__((__cdecl__)) _memccpy(void *_Dst,const void *_Src,int _Val,size_t _MaxCount);
  void *__attribute__((__cdecl__)) memchr(const void *_Buf ,int _Val,size_t _MaxCount);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _memicmp(const void *_Buf1,const void *_Buf2,size_t _Size);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _memicmp_l(const void *_Buf1,const void *_Buf2,size_t _Size,_locale_t _Locale);
  int __attribute__((__cdecl__)) memcmp(const void *_Buf1,const void *_Buf2,size_t _Size);
  void * __attribute__((__cdecl__)) memcpy(void * __restrict__ _Dst,const void * __restrict__ _Src,size_t _Size) ;
  __attribute__((dllimport)) errno_t __attribute__((__cdecl__)) memcpy_s (void *_dest,size_t _numberOfElements,const void *_src,size_t _count);
  void * __attribute__((__cdecl__)) mempcpy (void *_Dst, const void *_Src, size_t _Size);
  void * __attribute__((__cdecl__)) memset(void *_Dst,int _Val,size_t _Size);

  void * __attribute__((__cdecl__)) memccpy(void *_Dst,const void *_Src,int _Val,size_t _Size) ;
  int __attribute__((__cdecl__)) memicmp(const void *_Buf1,const void *_Buf2,size_t _Size) ;


  char * __attribute__((__cdecl__)) _strset(char *_Str,int _Val) ;
  char * __attribute__((__cdecl__)) _strset_l(char *_Str,int _Val,_locale_t _Locale) ;
  char * __attribute__((__cdecl__)) strcpy(char * __restrict__ _Dest,const char * __restrict__ _Source);
  char * __attribute__((__cdecl__)) strcat(char * __restrict__ _Dest,const char * __restrict__ _Source);
  int __attribute__((__cdecl__)) strcmp(const char *_Str1,const char *_Str2);
  size_t __attribute__((__cdecl__)) strlen(const char *_Str);
  size_t __attribute__((__cdecl__)) strnlen(const char *_Str,size_t _MaxCount);
  void *__attribute__((__cdecl__)) memmove(void *_Dst,const void *_Src,size_t _Size) ;




  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _strdup(const char *_Src);



  char *__attribute__((__cdecl__)) strchr(const char *_Str,int _Val);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _stricmp(const char *_Str1,const char *_Str2);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _strcmpi(const char *_Str1,const char *_Str2);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _stricmp_l(const char *_Str1,const char *_Str2,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) strcoll(const char *_Str1,const char *_Str2);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _strcoll_l(const char *_Str1,const char *_Str2,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _stricoll(const char *_Str1,const char *_Str2);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _stricoll_l(const char *_Str1,const char *_Str2,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _strncoll (const char *_Str1,const char *_Str2,size_t _MaxCount);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _strncoll_l(const char *_Str1,const char *_Str2,size_t _MaxCount,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _strnicoll (const char *_Str1,const char *_Str2,size_t _MaxCount);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _strnicoll_l(const char *_Str1,const char *_Str2,size_t _MaxCount,_locale_t _Locale);
  size_t __attribute__((__cdecl__)) strcspn(const char *_Str,const char *_Control);
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _strerror(const char *_ErrMsg) ;
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) strerror(int) ;
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _strlwr(char *_String) ;
  char *strlwr_l(char *_String,_locale_t _Locale) ;
  char *__attribute__((__cdecl__)) strncat(char * __restrict__ _Dest,const char * __restrict__ _Source,size_t _Count) ;
  int __attribute__((__cdecl__)) strncmp(const char *_Str1,const char *_Str2,size_t _MaxCount);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _strnicmp(const char *_Str1,const char *_Str2,size_t _MaxCount);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _strnicmp_l(const char *_Str1,const char *_Str2,size_t _MaxCount,_locale_t _Locale);
  char *strncpy(char * __restrict__ _Dest,const char * __restrict__ _Source,size_t _Count) ;
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _strnset(char *_Str,int _Val,size_t _MaxCount) ;
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _strnset_l(char *str,int c,size_t count,_locale_t _Locale) ;
  char *__attribute__((__cdecl__)) strpbrk(const char *_Str,const char *_Control);
  char *__attribute__((__cdecl__)) strrchr(const char *_Str,int _Ch);
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _strrev(char *_Str);
  size_t __attribute__((__cdecl__)) strspn(const char *_Str,const char *_Control);
  char *__attribute__((__cdecl__)) strstr(const char *_Str,const char *_SubStr);
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) strtok(char * __restrict__ _Str,const char * __restrict__ _Delim) ;
       

  char *strtok_r(char * __restrict__ _Str, const char * __restrict__ _Delim, char ** __restrict__ __last);
       
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _strupr(char *_String) ;
  __attribute__ ((__dllimport__)) char *_strupr_l(char *_String,_locale_t _Locale) ;
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) strxfrm(char * __restrict__ _Dst,const char * __restrict__ _Src,size_t _MaxCount);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _strxfrm_l(char * __restrict__ _Dst,const char * __restrict__ _Src,size_t _MaxCount,_locale_t _Locale);






  char *__attribute__((__cdecl__)) strdup(const char *_Src) ;



  int __attribute__((__cdecl__)) strcmpi(const char *_Str1,const char *_Str2) ;
  int __attribute__((__cdecl__)) stricmp(const char *_Str1,const char *_Str2) ;
  char *__attribute__((__cdecl__)) strlwr(char *_Str) ;
  int __attribute__((__cdecl__)) strnicmp(const char *_Str1,const char *_Str,size_t _MaxCount) ;
  int __attribute__((__cdecl__)) strncasecmp (const char *, const char *, size_t);
  int __attribute__((__cdecl__)) strcasecmp (const char *, const char *);
  char *__attribute__((__cdecl__)) strnset(char *_Str,int _Val,size_t _MaxCount) ;
  char *__attribute__((__cdecl__)) strrev(char *_Str) ;
  char *__attribute__((__cdecl__)) strset(char *_Str,int _Val) ;
  char *__attribute__((__cdecl__)) strupr(char *_Str) ;
# 142 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/string.h" 3
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wcsdup(const wchar_t *_Str);



  wchar_t *__attribute__((__cdecl__)) wcscat(wchar_t * __restrict__ _Dest,const wchar_t * __restrict__ _Source) ;
  wchar_t *__attribute__((__cdecl__)) wcschr(const wchar_t *_Str,wchar_t _Ch);
  int __attribute__((__cdecl__)) wcscmp(const wchar_t *_Str1,const wchar_t *_Str2);
  wchar_t *__attribute__((__cdecl__)) wcscpy(wchar_t * __restrict__ _Dest,const wchar_t * __restrict__ _Source) ;
  size_t __attribute__((__cdecl__)) wcscspn(const wchar_t *_Str,const wchar_t *_Control);
  size_t __attribute__((__cdecl__)) wcslen(const wchar_t *_Str);
  size_t __attribute__((__cdecl__)) wcsnlen(const wchar_t *_Src,size_t _MaxCount);
  wchar_t *wcsncat(wchar_t * __restrict__ _Dest,const wchar_t * __restrict__ _Source,size_t _Count) ;
  int __attribute__((__cdecl__)) wcsncmp(const wchar_t *_Str1,const wchar_t *_Str2,size_t _MaxCount);
  wchar_t *wcsncpy(wchar_t * __restrict__ _Dest,const wchar_t * __restrict__ _Source,size_t _Count) ;
  wchar_t *__attribute__((__cdecl__)) _wcsncpy_l(wchar_t * __restrict__ _Dest,const wchar_t * __restrict__ _Source,size_t _Count,_locale_t _Locale) ;
  wchar_t *__attribute__((__cdecl__)) wcspbrk(const wchar_t *_Str,const wchar_t *_Control);
  wchar_t *__attribute__((__cdecl__)) wcsrchr(const wchar_t *_Str,wchar_t _Ch);
  size_t __attribute__((__cdecl__)) wcsspn(const wchar_t *_Str,const wchar_t *_Control);
  wchar_t *__attribute__((__cdecl__)) wcsstr(const wchar_t *_Str,const wchar_t *_SubStr);
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) wcstok(wchar_t * __restrict__ _Str,const wchar_t * __restrict__ _Delim,wchar_t ** __restrict__ _Ptr) ;
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wcstok(wchar_t * __restrict__ _Str,const wchar_t * __restrict__ _Delim) ;






  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wcserror(int _ErrNum) ;
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) __wcserror(const wchar_t *_Str) ;
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsicmp(const wchar_t *_Str1,const wchar_t *_Str2);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsicmp_l(const wchar_t *_Str1,const wchar_t *_Str2,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsnicmp(const wchar_t *_Str1,const wchar_t *_Str2,size_t _MaxCount);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsnicmp_l(const wchar_t *_Str1,const wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale);
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wcsnset(wchar_t *_Str,wchar_t _Val,size_t _MaxCount) ;
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wcsrev(wchar_t *_Str);
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wcsset(wchar_t *_Str,wchar_t _Val) ;
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wcslwr(wchar_t *_String) ;
  __attribute__ ((__dllimport__)) wchar_t *_wcslwr_l(wchar_t *_String,_locale_t _Locale) ;
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wcsupr(wchar_t *_String) ;
  __attribute__ ((__dllimport__)) wchar_t *_wcsupr_l(wchar_t *_String,_locale_t _Locale) ;
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) wcsxfrm(wchar_t * __restrict__ _Dst,const wchar_t * __restrict__ _Src,size_t _MaxCount);
  __attribute__ ((__dllimport__)) size_t __attribute__((__cdecl__)) _wcsxfrm_l(wchar_t * __restrict__ _Dst,const wchar_t * __restrict__ _Src,size_t _MaxCount,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) wcscoll(const wchar_t *_Str1,const wchar_t *_Str2);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcscoll_l(const wchar_t *_Str1,const wchar_t *_Str2,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsicoll(const wchar_t *_Str1,const wchar_t *_Str2);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsicoll_l(const wchar_t *_Str1,const wchar_t *_Str2,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsncoll(const wchar_t *_Str1,const wchar_t *_Str2,size_t _MaxCount);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsncoll_l(const wchar_t *_Str1,const wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsnicoll(const wchar_t *_Str1,const wchar_t *_Str2,size_t _MaxCount);
  __attribute__ ((__dllimport__)) int __attribute__((__cdecl__)) _wcsnicoll_l(const wchar_t *_Str1,const wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale);






  wchar_t *__attribute__((__cdecl__)) wcsdup(const wchar_t *_Str) ;




  int __attribute__((__cdecl__)) wcsicmp(const wchar_t *_Str1,const wchar_t *_Str2) ;
  int __attribute__((__cdecl__)) wcsnicmp(const wchar_t *_Str1,const wchar_t *_Str2,size_t _MaxCount) ;
  wchar_t *__attribute__((__cdecl__)) wcsnset(wchar_t *_Str,wchar_t _Val,size_t _MaxCount) ;
  wchar_t *__attribute__((__cdecl__)) wcsrev(wchar_t *_Str) ;
  wchar_t *__attribute__((__cdecl__)) wcsset(wchar_t *_Str,wchar_t _Val) ;
  wchar_t *__attribute__((__cdecl__)) wcslwr(wchar_t *_Str) ;
  wchar_t *__attribute__((__cdecl__)) wcsupr(wchar_t *_Str) ;
  int __attribute__((__cdecl__)) wcsicoll(const wchar_t *_Str1,const wchar_t *_Str2) ;







# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/string_s.h" 1 3
# 9 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/string_s.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/string.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/string_s.h" 2 3
# 24 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/sec_api/string_s.h" 3
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _strset_s(char *_Dst,size_t _DstSize,int _Value);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _strerror_s(char *_Buf,size_t _SizeInBytes,const char *_ErrMsg);
 
  __attribute__((dllimport)) errno_t __attribute__((__cdecl__)) strerror_s(char *_Buf,size_t _SizeInBytes,int _ErrNum);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _strlwr_s(char *_Str,size_t _Size);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _strlwr_s_l(char *_Str,size_t _Size,_locale_t _Locale);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _strnset_s(char *_Str,size_t _Size,int _Val,size_t _MaxCount);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _strupr_s(char *_Str,size_t _Size);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _strupr_s_l(char *_Str,size_t _Size,_locale_t _Locale);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) strncat_s(char *_Dst,size_t _DstSizeInChars,const char *_Src,size_t _MaxCount);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _strncat_s_l(char *_Dst,size_t _DstSizeInChars,const char *_Src,size_t _MaxCount,_locale_t _Locale);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) strcpy_s(char *_Dst, rsize_t _SizeInBytes, const char *_Src);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) strncpy_s(char *_Dst, size_t _DstSizeInChars, const char *_Src, size_t _MaxCount);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _strncpy_s_l(char *_Dst, size_t _DstSizeInChars, const char *_Src, size_t _MaxCount, _locale_t _Locale);
 
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) strtok_s(char *_Str,const char *_Delim,char **_Context);
  __attribute__ ((__dllimport__)) char *__attribute__((__cdecl__)) _strtok_s_l(char *_Str,const char *_Delim,char **_Context,_locale_t _Locale);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) strcat_s(char *_Dst, rsize_t _SizeInBytes, const char * _Src);
 

  extern __inline__ __attribute__((__always_inline__,__gnu_inline__)) size_t __attribute__((__cdecl__)) strnlen_s(const char * _src, size_t _count) {
    return _src ? strnlen(_src, _count) : 0;
  }

  __attribute__((dllimport)) errno_t __attribute__((__cdecl__)) memmove_s(void *_dest,size_t _numberOfElements,const void *_src,size_t _count);


  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) wcstok_s(wchar_t *_Str,const wchar_t *_Delim,wchar_t **_Context);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcserror_s(wchar_t *_Buf,size_t _SizeInWords,int _ErrNum);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) __wcserror_s(wchar_t *_Buffer,size_t _SizeInWords,const wchar_t *_ErrMsg);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcsnset_s(wchar_t *_Dst,size_t _DstSizeInWords,wchar_t _Val,size_t _MaxCount);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcsset_s(wchar_t *_Str,size_t _SizeInWords,wchar_t _Val);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcslwr_s(wchar_t *_Str,size_t _SizeInWords);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcslwr_s_l(wchar_t *_Str,size_t _SizeInWords,_locale_t _Locale);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcsupr_s(wchar_t *_Str,size_t _Size);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcsupr_s_l(wchar_t *_Str,size_t _Size,_locale_t _Locale);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) wcscpy_s(wchar_t *_Dst, rsize_t _SizeInWords, const wchar_t *_Src);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) wcscat_s(wchar_t * _Dst, rsize_t _SizeInWords, const wchar_t *_Src);
 

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) wcsncat_s(wchar_t *_Dst,size_t _DstSizeInChars,const wchar_t *_Src,size_t _MaxCount);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcsncat_s_l(wchar_t *_Dst,size_t _DstSizeInChars,const wchar_t *_Src,size_t _MaxCount,_locale_t _Locale);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) wcsncpy_s(wchar_t *_Dst, size_t _DstSizeInChars, const wchar_t *_Src, size_t _MaxCount);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcsncpy_s_l(wchar_t *_Dst, size_t _DstSizeInChars, const wchar_t *_Src, size_t _MaxCount, _locale_t _Locale);
 
  __attribute__ ((__dllimport__)) wchar_t *__attribute__((__cdecl__)) _wcstok_s_l(wchar_t *_Str,const wchar_t *_Delim,wchar_t **_Context,_locale_t _Locale);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcsset_s_l(wchar_t *_Str,size_t _SizeInChars,wchar_t _Val,_locale_t _Locale);
 
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _wcsnset_s_l(wchar_t *_Str,size_t _SizeInChars,wchar_t _Val, size_t _Count,_locale_t _Locale);
 

  extern __inline__ __attribute__((__always_inline__,__gnu_inline__)) size_t __attribute__((__cdecl__)) wcsnlen_s(const wchar_t * _src, size_t _count) {
    return _src ? wcsnlen(_src, _count) : 0;
  }
# 219 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/string.h" 2 3
# 111 "deps/zycore-c/include/Zycore/LibC.h" 2
# 35 "deps/zydis/src/Decoder.c" 2
# 1 "deps/zydis/include/Zydis/Decoder.h" 1
# 35 "deps/zydis/include/Zydis/Decoder.h"
# 1 "deps/zycore-c/include/Zycore/Types.h" 1
# 35 "deps/zycore-c/include/Zycore/Types.h"
# 1 "deps/zycore-c/include/Zycore/Defines.h" 1
# 294 "deps/zycore-c/include/Zycore/Defines.h"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/assert.h" 1 3
# 24 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/assert.h" 3
__attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) __attribute__ ((__noreturn__)) _wassert(const wchar_t *_Message,const wchar_t *_File,unsigned _Line);
void __attribute__((__cdecl__)) __attribute__ ((__noreturn__)) _assert (const char *_Message, const char *_File, unsigned _Line);
# 295 "deps/zycore-c/include/Zycore/Defines.h" 2
# 36 "deps/zycore-c/include/Zycore/Types.h" 2
# 214 "deps/zycore-c/include/Zycore/Types.h"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stdint.h" 1 3
# 9 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stdint.h" 3
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wpedantic"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdint.h" 1 3
# 32 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdint.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stddef.h" 1 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stddef.h" 1 3
# 24 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stddef.h" 3
  __attribute__ ((__dllimport__)) extern unsigned long __attribute__((__cdecl__)) __threadid(void);

  __attribute__ ((__dllimport__)) extern uintptr_t __attribute__((__cdecl__)) __threadhandle(void);
# 2 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stddef.h" 2 3
# 441 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stddef.h" 3
typedef struct {
  long long __max_align_ll __attribute__((__aligned__(__alignof__(long long))));
  long double __max_align_ld __attribute__((__aligned__(__alignof__(long double))));
# 452 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stddef.h" 3
} max_align_t;
# 466 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stddef.h" 3
  typedef __typeof__(nullptr) nullptr_t;
# 33 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdint.h" 2 3


typedef signed char int8_t;
typedef unsigned char uint8_t;
typedef short int16_t;
typedef unsigned short uint16_t;
typedef int int32_t;
typedef unsigned uint32_t;
__extension__ typedef long long int64_t;
__extension__ typedef unsigned long long uint64_t;


typedef signed char int_least8_t;
typedef unsigned char uint_least8_t;
typedef short int_least16_t;
typedef unsigned short uint_least16_t;
typedef int int_least32_t;
typedef unsigned uint_least32_t;
__extension__ typedef long long int_least64_t;
__extension__ typedef unsigned long long uint_least64_t;





typedef signed char int_fast8_t;
typedef unsigned char uint_fast8_t;
typedef short int_fast16_t;
typedef unsigned short uint_fast16_t;
typedef int int_fast32_t;
typedef unsigned int uint_fast32_t;
__extension__ typedef long long int_fast64_t;
__extension__ typedef unsigned long long uint_fast64_t;


__extension__ typedef long long intmax_t;
__extension__ typedef unsigned long long uintmax_t;
# 12 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stdint.h" 2 3
#pragma GCC diagnostic pop
# 215 "deps/zycore-c/include/Zycore/Types.h" 2
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stddef.h" 1 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stddef.h" 1 3
# 2 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/stddef.h" 2 3
# 216 "deps/zycore-c/include/Zycore/Types.h" 2
    
# 216 "deps/zycore-c/include/Zycore/Types.h"
   typedef uint8_t ZyanU8;
    typedef uint16_t ZyanU16;
    typedef uint32_t ZyanU32;
    typedef uint64_t ZyanU64;
    typedef int8_t ZyanI8;
    typedef int16_t ZyanI16;
    typedef int32_t ZyanI32;
    typedef int64_t ZyanI64;
    typedef size_t ZyanUSize;
    typedef ptrdiff_t ZyanISize;
    typedef uintptr_t ZyanUPointer;
    typedef intptr_t ZyanIPointer;
# 244 "deps/zycore-c/include/Zycore/Types.h"
_Static_assert(sizeof(ZyanU8 ) == 1, "sizeof(ZyanU8 ) == 1");
_Static_assert(sizeof(ZyanU16 ) == 2, "sizeof(ZyanU16 ) == 2");
_Static_assert(sizeof(ZyanU32 ) == 4, "sizeof(ZyanU32 ) == 4");
_Static_assert(sizeof(ZyanU64 ) == 8, "sizeof(ZyanU64 ) == 8");
_Static_assert(sizeof(ZyanI8 ) == 1, "sizeof(ZyanI8 ) == 1");
_Static_assert(sizeof(ZyanI16 ) == 2, "sizeof(ZyanI16 ) == 2");
_Static_assert(sizeof(ZyanI32 ) == 4, "sizeof(ZyanI32 ) == 4");
_Static_assert(sizeof(ZyanI64 ) == 8, "sizeof(ZyanI64 ) == 8");
_Static_assert(sizeof(ZyanUSize ) == sizeof(void*), "sizeof(ZyanUSize ) == sizeof(void*)");
_Static_assert(sizeof(ZyanISize ) == sizeof(void*), "sizeof(ZyanISize ) == sizeof(void*)");
_Static_assert(sizeof(ZyanUPointer) == sizeof(void*), "sizeof(ZyanUPointer) == sizeof(void*)");
_Static_assert(sizeof(ZyanIPointer) == sizeof(void*), "sizeof(ZyanIPointer) == sizeof(void*)");


_Static_assert((ZyanI8 )-1 >> 1 < (ZyanI8 )((ZyanU8 )-1 >> 1), "(ZyanI8 )-1 >> 1 < (ZyanI8 )((ZyanU8 )-1 >> 1)");
_Static_assert((ZyanI16)-1 >> 1 < (ZyanI16)((ZyanU16)-1 >> 1), "(ZyanI16)-1 >> 1 < (ZyanI16)((ZyanU16)-1 >> 1)");
_Static_assert((ZyanI32)-1 >> 1 < (ZyanI32)((ZyanU32)-1 >> 1), "(ZyanI32)-1 >> 1 < (ZyanI32)((ZyanU32)-1 >> 1)");
_Static_assert((ZyanI64)-1 >> 1 < (ZyanI64)((ZyanU64)-1 >> 1), "(ZyanI64)-1 >> 1 < (ZyanI64)((ZyanU64)-1 >> 1)");
# 270 "deps/zycore-c/include/Zycore/Types.h"
typedef void* ZyanVoidPointer;




typedef const void* ZyanConstVoidPointer;
# 296 "deps/zycore-c/include/Zycore/Types.h"
typedef ZyanU8 ZyanBool;
# 308 "deps/zycore-c/include/Zycore/Types.h"
typedef ZyanI8 ZyanTernary;
# 327 "deps/zycore-c/include/Zycore/Types.h"
typedef char* ZyanCharPointer;






typedef const char* ZyanConstCharPointer;
# 36 "deps/zydis/include/Zydis/Decoder.h" 2

# 1 "deps/zydis/include/Zydis/DecoderTypes.h" 1
# 36 "deps/zydis/include/Zydis/DecoderTypes.h"
# 1 "deps/zydis/include/Zydis/MetaInfo.h" 1
# 35 "deps/zydis/include/Zydis/MetaInfo.h"
# 1 "deps/zydis/include/Zydis/Defines.h" 1
# 36 "deps/zydis/include/Zydis/MetaInfo.h" 2
# 45 "deps/zydis/include/Zydis/MetaInfo.h"
# 1 "deps/zydis/include/Zydis/Generated/EnumInstructionCategory.h" 1



typedef enum ZydisInstructionCategory_
{
    ZYDIS_CATEGORY_INVALID,
    ZYDIS_CATEGORY_ADOX_ADCX,
    ZYDIS_CATEGORY_AES,
    ZYDIS_CATEGORY_AMD3DNOW,
    ZYDIS_CATEGORY_AMX_TILE,
    ZYDIS_CATEGORY_AVX,
    ZYDIS_CATEGORY_AVX2,
    ZYDIS_CATEGORY_AVX2GATHER,
    ZYDIS_CATEGORY_AVX512,
    ZYDIS_CATEGORY_AVX512_4FMAPS,
    ZYDIS_CATEGORY_AVX512_4VNNIW,
    ZYDIS_CATEGORY_AVX512_BITALG,
    ZYDIS_CATEGORY_AVX512_VBMI,
    ZYDIS_CATEGORY_AVX512_VP2INTERSECT,
    ZYDIS_CATEGORY_AVX_IFMA,
    ZYDIS_CATEGORY_BINARY,
    ZYDIS_CATEGORY_BITBYTE,
    ZYDIS_CATEGORY_BLEND,
    ZYDIS_CATEGORY_BMI1,
    ZYDIS_CATEGORY_BMI2,
    ZYDIS_CATEGORY_BROADCAST,
    ZYDIS_CATEGORY_CALL,
    ZYDIS_CATEGORY_CET,
    ZYDIS_CATEGORY_CLDEMOTE,
    ZYDIS_CATEGORY_CLFLUSHOPT,
    ZYDIS_CATEGORY_CLWB,
    ZYDIS_CATEGORY_CLZERO,
    ZYDIS_CATEGORY_CMOV,
    ZYDIS_CATEGORY_COMPRESS,
    ZYDIS_CATEGORY_COND_BR,
    ZYDIS_CATEGORY_CONFLICT,
    ZYDIS_CATEGORY_CONVERT,
    ZYDIS_CATEGORY_DATAXFER,
    ZYDIS_CATEGORY_DECIMAL,
    ZYDIS_CATEGORY_ENQCMD,
    ZYDIS_CATEGORY_EXPAND,
    ZYDIS_CATEGORY_FCMOV,
    ZYDIS_CATEGORY_FLAGOP,
    ZYDIS_CATEGORY_FMA4,
    ZYDIS_CATEGORY_FP16,
    ZYDIS_CATEGORY_GATHER,
    ZYDIS_CATEGORY_GFNI,
    ZYDIS_CATEGORY_HRESET,
    ZYDIS_CATEGORY_IFMA,
    ZYDIS_CATEGORY_INTERRUPT,
    ZYDIS_CATEGORY_IO,
    ZYDIS_CATEGORY_IOSTRINGOP,
    ZYDIS_CATEGORY_KEYLOCKER,
    ZYDIS_CATEGORY_KEYLOCKER_WIDE,
    ZYDIS_CATEGORY_KMASK,
    ZYDIS_CATEGORY_KNC,
    ZYDIS_CATEGORY_KNCMASK,
    ZYDIS_CATEGORY_KNCSCALAR,
    ZYDIS_CATEGORY_LEGACY,
    ZYDIS_CATEGORY_LOGICAL,
    ZYDIS_CATEGORY_LOGICAL_FP,
    ZYDIS_CATEGORY_LZCNT,
    ZYDIS_CATEGORY_MISC,
    ZYDIS_CATEGORY_MMX,
    ZYDIS_CATEGORY_MOVDIR,
    ZYDIS_CATEGORY_MPX,
    ZYDIS_CATEGORY_MSRLIST,
    ZYDIS_CATEGORY_NOP,
    ZYDIS_CATEGORY_PADLOCK,
    ZYDIS_CATEGORY_PBNDKB,
    ZYDIS_CATEGORY_PCLMULQDQ,
    ZYDIS_CATEGORY_PCOMMIT,
    ZYDIS_CATEGORY_PCONFIG,
    ZYDIS_CATEGORY_PKU,
    ZYDIS_CATEGORY_POP,
    ZYDIS_CATEGORY_PREFETCH,
    ZYDIS_CATEGORY_PREFETCHWT1,
    ZYDIS_CATEGORY_PT,
    ZYDIS_CATEGORY_PUSH,
    ZYDIS_CATEGORY_RDPID,
    ZYDIS_CATEGORY_RDPRU,
    ZYDIS_CATEGORY_RDRAND,
    ZYDIS_CATEGORY_RDSEED,
    ZYDIS_CATEGORY_RDWRFSGS,
    ZYDIS_CATEGORY_RET,
    ZYDIS_CATEGORY_ROTATE,
    ZYDIS_CATEGORY_SCATTER,
    ZYDIS_CATEGORY_SEGOP,
    ZYDIS_CATEGORY_SEMAPHORE,
    ZYDIS_CATEGORY_SERIALIZE,
    ZYDIS_CATEGORY_SETCC,
    ZYDIS_CATEGORY_SGX,
    ZYDIS_CATEGORY_SHA,
    ZYDIS_CATEGORY_SHA512,
    ZYDIS_CATEGORY_SHIFT,
    ZYDIS_CATEGORY_SMAP,
    ZYDIS_CATEGORY_SSE,
    ZYDIS_CATEGORY_STRINGOP,
    ZYDIS_CATEGORY_STTNI,
    ZYDIS_CATEGORY_SYSCALL,
    ZYDIS_CATEGORY_SYSRET,
    ZYDIS_CATEGORY_SYSTEM,
    ZYDIS_CATEGORY_TBM,
    ZYDIS_CATEGORY_TSX_LDTRK,
    ZYDIS_CATEGORY_UFMA,
    ZYDIS_CATEGORY_UINTR,
    ZYDIS_CATEGORY_UNCOND_BR,
    ZYDIS_CATEGORY_VAES,
    ZYDIS_CATEGORY_VBMI2,
    ZYDIS_CATEGORY_VEX,
    ZYDIS_CATEGORY_VFMA,
    ZYDIS_CATEGORY_VPCLMULQDQ,
    ZYDIS_CATEGORY_VTX,
    ZYDIS_CATEGORY_WAITPKG,
    ZYDIS_CATEGORY_WIDENOP,
    ZYDIS_CATEGORY_WRMSRNS,
    ZYDIS_CATEGORY_X87_ALU,
    ZYDIS_CATEGORY_XOP,
    ZYDIS_CATEGORY_XSAVE,
    ZYDIS_CATEGORY_XSAVEOPT,




    ZYDIS_CATEGORY_MAX_VALUE = ZYDIS_CATEGORY_XSAVEOPT,



    ZYDIS_CATEGORY_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_CATEGORY_MAX_VALUE) >> (31)) > 0) )
} ZydisInstructionCategory;
# 46 "deps/zydis/include/Zydis/MetaInfo.h" 2
# 1 "deps/zydis/include/Zydis/Generated/EnumISASet.h" 1



typedef enum ZydisISASet_
{
    ZYDIS_ISA_SET_INVALID,
    ZYDIS_ISA_SET_ADOX_ADCX,
    ZYDIS_ISA_SET_AES,
    ZYDIS_ISA_SET_AMD,
    ZYDIS_ISA_SET_AMD3DNOW,
    ZYDIS_ISA_SET_AMD_INVLPGB,
    ZYDIS_ISA_SET_AMX_BF16,
    ZYDIS_ISA_SET_AMX_FP16,
    ZYDIS_ISA_SET_AMX_INT8,
    ZYDIS_ISA_SET_AMX_TILE,
    ZYDIS_ISA_SET_AVX,
    ZYDIS_ISA_SET_AVX2,
    ZYDIS_ISA_SET_AVX2GATHER,
    ZYDIS_ISA_SET_AVX512BW_128,
    ZYDIS_ISA_SET_AVX512BW_128N,
    ZYDIS_ISA_SET_AVX512BW_256,
    ZYDIS_ISA_SET_AVX512BW_512,
    ZYDIS_ISA_SET_AVX512BW_KOP,
    ZYDIS_ISA_SET_AVX512CD_128,
    ZYDIS_ISA_SET_AVX512CD_256,
    ZYDIS_ISA_SET_AVX512CD_512,
    ZYDIS_ISA_SET_AVX512DQ_128,
    ZYDIS_ISA_SET_AVX512DQ_128N,
    ZYDIS_ISA_SET_AVX512DQ_256,
    ZYDIS_ISA_SET_AVX512DQ_512,
    ZYDIS_ISA_SET_AVX512DQ_KOP,
    ZYDIS_ISA_SET_AVX512DQ_SCALAR,
    ZYDIS_ISA_SET_AVX512ER_512,
    ZYDIS_ISA_SET_AVX512ER_SCALAR,
    ZYDIS_ISA_SET_AVX512F_128,
    ZYDIS_ISA_SET_AVX512F_128N,
    ZYDIS_ISA_SET_AVX512F_256,
    ZYDIS_ISA_SET_AVX512F_512,
    ZYDIS_ISA_SET_AVX512F_KOP,
    ZYDIS_ISA_SET_AVX512F_SCALAR,
    ZYDIS_ISA_SET_AVX512PF_512,
    ZYDIS_ISA_SET_AVX512_4FMAPS_512,
    ZYDIS_ISA_SET_AVX512_4FMAPS_SCALAR,
    ZYDIS_ISA_SET_AVX512_4VNNIW_512,
    ZYDIS_ISA_SET_AVX512_BF16_128,
    ZYDIS_ISA_SET_AVX512_BF16_256,
    ZYDIS_ISA_SET_AVX512_BF16_512,
    ZYDIS_ISA_SET_AVX512_BITALG_128,
    ZYDIS_ISA_SET_AVX512_BITALG_256,
    ZYDIS_ISA_SET_AVX512_BITALG_512,
    ZYDIS_ISA_SET_AVX512_FP16_128,
    ZYDIS_ISA_SET_AVX512_FP16_128N,
    ZYDIS_ISA_SET_AVX512_FP16_256,
    ZYDIS_ISA_SET_AVX512_FP16_512,
    ZYDIS_ISA_SET_AVX512_FP16_SCALAR,
    ZYDIS_ISA_SET_AVX512_GFNI_128,
    ZYDIS_ISA_SET_AVX512_GFNI_256,
    ZYDIS_ISA_SET_AVX512_GFNI_512,
    ZYDIS_ISA_SET_AVX512_IFMA_128,
    ZYDIS_ISA_SET_AVX512_IFMA_256,
    ZYDIS_ISA_SET_AVX512_IFMA_512,
    ZYDIS_ISA_SET_AVX512_VAES_128,
    ZYDIS_ISA_SET_AVX512_VAES_256,
    ZYDIS_ISA_SET_AVX512_VAES_512,
    ZYDIS_ISA_SET_AVX512_VBMI2_128,
    ZYDIS_ISA_SET_AVX512_VBMI2_256,
    ZYDIS_ISA_SET_AVX512_VBMI2_512,
    ZYDIS_ISA_SET_AVX512_VBMI_128,
    ZYDIS_ISA_SET_AVX512_VBMI_256,
    ZYDIS_ISA_SET_AVX512_VBMI_512,
    ZYDIS_ISA_SET_AVX512_VNNI_128,
    ZYDIS_ISA_SET_AVX512_VNNI_256,
    ZYDIS_ISA_SET_AVX512_VNNI_512,
    ZYDIS_ISA_SET_AVX512_VP2INTERSECT_128,
    ZYDIS_ISA_SET_AVX512_VP2INTERSECT_256,
    ZYDIS_ISA_SET_AVX512_VP2INTERSECT_512,
    ZYDIS_ISA_SET_AVX512_VPCLMULQDQ_128,
    ZYDIS_ISA_SET_AVX512_VPCLMULQDQ_256,
    ZYDIS_ISA_SET_AVX512_VPCLMULQDQ_512,
    ZYDIS_ISA_SET_AVX512_VPOPCNTDQ_128,
    ZYDIS_ISA_SET_AVX512_VPOPCNTDQ_256,
    ZYDIS_ISA_SET_AVX512_VPOPCNTDQ_512,
    ZYDIS_ISA_SET_AVXAES,
    ZYDIS_ISA_SET_AVX_GFNI,
    ZYDIS_ISA_SET_AVX_IFMA,
    ZYDIS_ISA_SET_AVX_NE_CONVERT,
    ZYDIS_ISA_SET_AVX_VNNI,
    ZYDIS_ISA_SET_AVX_VNNI_INT16,
    ZYDIS_ISA_SET_AVX_VNNI_INT8,
    ZYDIS_ISA_SET_BMI1,
    ZYDIS_ISA_SET_BMI2,
    ZYDIS_ISA_SET_CET,
    ZYDIS_ISA_SET_CLDEMOTE,
    ZYDIS_ISA_SET_CLFLUSHOPT,
    ZYDIS_ISA_SET_CLFSH,
    ZYDIS_ISA_SET_CLWB,
    ZYDIS_ISA_SET_CLZERO,
    ZYDIS_ISA_SET_CMOV,
    ZYDIS_ISA_SET_CMPXCHG16B,
    ZYDIS_ISA_SET_ENQCMD,
    ZYDIS_ISA_SET_F16C,
    ZYDIS_ISA_SET_FAT_NOP,
    ZYDIS_ISA_SET_FCMOV,
    ZYDIS_ISA_SET_FCOMI,
    ZYDIS_ISA_SET_FMA,
    ZYDIS_ISA_SET_FMA4,
    ZYDIS_ISA_SET_FXSAVE,
    ZYDIS_ISA_SET_FXSAVE64,
    ZYDIS_ISA_SET_GFNI,
    ZYDIS_ISA_SET_HRESET,
    ZYDIS_ISA_SET_I186,
    ZYDIS_ISA_SET_I286PROTECTED,
    ZYDIS_ISA_SET_I286REAL,
    ZYDIS_ISA_SET_I386,
    ZYDIS_ISA_SET_I486,
    ZYDIS_ISA_SET_I486REAL,
    ZYDIS_ISA_SET_I86,
    ZYDIS_ISA_SET_ICACHE_PREFETCH,
    ZYDIS_ISA_SET_INVPCID,
    ZYDIS_ISA_SET_KEYLOCKER,
    ZYDIS_ISA_SET_KEYLOCKER_WIDE,
    ZYDIS_ISA_SET_KNCE,
    ZYDIS_ISA_SET_KNCJKBR,
    ZYDIS_ISA_SET_KNCSTREAM,
    ZYDIS_ISA_SET_KNCV,
    ZYDIS_ISA_SET_KNC_MISC,
    ZYDIS_ISA_SET_KNC_PF_HINT,
    ZYDIS_ISA_SET_LAHF,
    ZYDIS_ISA_SET_LONGMODE,
    ZYDIS_ISA_SET_LWP,
    ZYDIS_ISA_SET_LZCNT,
    ZYDIS_ISA_SET_MCOMMIT,
    ZYDIS_ISA_SET_MONITOR,
    ZYDIS_ISA_SET_MONITORX,
    ZYDIS_ISA_SET_MOVBE,
    ZYDIS_ISA_SET_MOVDIR,
    ZYDIS_ISA_SET_MPX,
    ZYDIS_ISA_SET_MSRLIST,
    ZYDIS_ISA_SET_PADLOCK_ACE,
    ZYDIS_ISA_SET_PADLOCK_PHE,
    ZYDIS_ISA_SET_PADLOCK_PMM,
    ZYDIS_ISA_SET_PADLOCK_RNG,
    ZYDIS_ISA_SET_PAUSE,
    ZYDIS_ISA_SET_PBNDKB,
    ZYDIS_ISA_SET_PCLMULQDQ,
    ZYDIS_ISA_SET_PCOMMIT,
    ZYDIS_ISA_SET_PCONFIG,
    ZYDIS_ISA_SET_PENTIUMMMX,
    ZYDIS_ISA_SET_PENTIUMREAL,
    ZYDIS_ISA_SET_PKU,
    ZYDIS_ISA_SET_POPCNT,
    ZYDIS_ISA_SET_PPRO,
    ZYDIS_ISA_SET_PREFETCHWT1,
    ZYDIS_ISA_SET_PREFETCH_NOP,
    ZYDIS_ISA_SET_PT,
    ZYDIS_ISA_SET_RAO_INT,
    ZYDIS_ISA_SET_RDPID,
    ZYDIS_ISA_SET_RDPMC,
    ZYDIS_ISA_SET_RDPRU,
    ZYDIS_ISA_SET_RDRAND,
    ZYDIS_ISA_SET_RDSEED,
    ZYDIS_ISA_SET_RDTSCP,
    ZYDIS_ISA_SET_RDWRFSGS,
    ZYDIS_ISA_SET_RTM,
    ZYDIS_ISA_SET_SERIALIZE,
    ZYDIS_ISA_SET_SGX,
    ZYDIS_ISA_SET_SGX_ENCLV,
    ZYDIS_ISA_SET_SHA,
    ZYDIS_ISA_SET_SHA512,
    ZYDIS_ISA_SET_SM3,
    ZYDIS_ISA_SET_SM4,
    ZYDIS_ISA_SET_SMAP,
    ZYDIS_ISA_SET_SMX,
    ZYDIS_ISA_SET_SNP,
    ZYDIS_ISA_SET_SSE,
    ZYDIS_ISA_SET_SSE2,
    ZYDIS_ISA_SET_SSE2MMX,
    ZYDIS_ISA_SET_SSE3,
    ZYDIS_ISA_SET_SSE3X87,
    ZYDIS_ISA_SET_SSE4,
    ZYDIS_ISA_SET_SSE42,
    ZYDIS_ISA_SET_SSE4A,
    ZYDIS_ISA_SET_SSEMXCSR,
    ZYDIS_ISA_SET_SSE_PREFETCH,
    ZYDIS_ISA_SET_SSSE3,
    ZYDIS_ISA_SET_SSSE3MMX,
    ZYDIS_ISA_SET_SVM,
    ZYDIS_ISA_SET_TBM,
    ZYDIS_ISA_SET_TDX,
    ZYDIS_ISA_SET_TSX_LDTRK,
    ZYDIS_ISA_SET_UINTR,
    ZYDIS_ISA_SET_VAES,
    ZYDIS_ISA_SET_VMFUNC,
    ZYDIS_ISA_SET_VPCLMULQDQ,
    ZYDIS_ISA_SET_VTX,
    ZYDIS_ISA_SET_WAITPKG,
    ZYDIS_ISA_SET_WRMSRNS,
    ZYDIS_ISA_SET_X87,
    ZYDIS_ISA_SET_XOP,
    ZYDIS_ISA_SET_XSAVE,
    ZYDIS_ISA_SET_XSAVEC,
    ZYDIS_ISA_SET_XSAVEOPT,
    ZYDIS_ISA_SET_XSAVES,




    ZYDIS_ISA_SET_MAX_VALUE = ZYDIS_ISA_SET_XSAVES,



    ZYDIS_ISA_SET_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_ISA_SET_MAX_VALUE) >> (31)) > 0) )
} ZydisISASet;
# 47 "deps/zydis/include/Zydis/MetaInfo.h" 2
# 1 "deps/zydis/include/Zydis/Generated/EnumISAExt.h" 1



typedef enum ZydisISAExt_
{
    ZYDIS_ISA_EXT_INVALID,
    ZYDIS_ISA_EXT_ADOX_ADCX,
    ZYDIS_ISA_EXT_AES,
    ZYDIS_ISA_EXT_AMD3DNOW,
    ZYDIS_ISA_EXT_AMD3DNOW_PREFETCH,
    ZYDIS_ISA_EXT_AMD_INVLPGB,
    ZYDIS_ISA_EXT_AMX_BF16,
    ZYDIS_ISA_EXT_AMX_FP16,
    ZYDIS_ISA_EXT_AMX_INT8,
    ZYDIS_ISA_EXT_AMX_TILE,
    ZYDIS_ISA_EXT_AVX,
    ZYDIS_ISA_EXT_AVX2,
    ZYDIS_ISA_EXT_AVX2GATHER,
    ZYDIS_ISA_EXT_AVX512EVEX,
    ZYDIS_ISA_EXT_AVX512VEX,
    ZYDIS_ISA_EXT_AVXAES,
    ZYDIS_ISA_EXT_AVX_IFMA,
    ZYDIS_ISA_EXT_AVX_NE_CONVERT,
    ZYDIS_ISA_EXT_AVX_VNNI,
    ZYDIS_ISA_EXT_AVX_VNNI_INT16,
    ZYDIS_ISA_EXT_AVX_VNNI_INT8,
    ZYDIS_ISA_EXT_BASE,
    ZYDIS_ISA_EXT_BMI1,
    ZYDIS_ISA_EXT_BMI2,
    ZYDIS_ISA_EXT_CET,
    ZYDIS_ISA_EXT_CLDEMOTE,
    ZYDIS_ISA_EXT_CLFLUSHOPT,
    ZYDIS_ISA_EXT_CLFSH,
    ZYDIS_ISA_EXT_CLWB,
    ZYDIS_ISA_EXT_CLZERO,
    ZYDIS_ISA_EXT_ENQCMD,
    ZYDIS_ISA_EXT_F16C,
    ZYDIS_ISA_EXT_FMA,
    ZYDIS_ISA_EXT_FMA4,
    ZYDIS_ISA_EXT_GFNI,
    ZYDIS_ISA_EXT_HRESET,
    ZYDIS_ISA_EXT_ICACHE_PREFETCH,
    ZYDIS_ISA_EXT_INVPCID,
    ZYDIS_ISA_EXT_KEYLOCKER,
    ZYDIS_ISA_EXT_KEYLOCKER_WIDE,
    ZYDIS_ISA_EXT_KNC,
    ZYDIS_ISA_EXT_KNCE,
    ZYDIS_ISA_EXT_KNCV,
    ZYDIS_ISA_EXT_LONGMODE,
    ZYDIS_ISA_EXT_LZCNT,
    ZYDIS_ISA_EXT_MCOMMIT,
    ZYDIS_ISA_EXT_MMX,
    ZYDIS_ISA_EXT_MONITOR,
    ZYDIS_ISA_EXT_MONITORX,
    ZYDIS_ISA_EXT_MOVBE,
    ZYDIS_ISA_EXT_MOVDIR,
    ZYDIS_ISA_EXT_MPX,
    ZYDIS_ISA_EXT_MSRLIST,
    ZYDIS_ISA_EXT_PADLOCK,
    ZYDIS_ISA_EXT_PAUSE,
    ZYDIS_ISA_EXT_PBNDKB,
    ZYDIS_ISA_EXT_PCLMULQDQ,
    ZYDIS_ISA_EXT_PCOMMIT,
    ZYDIS_ISA_EXT_PCONFIG,
    ZYDIS_ISA_EXT_PKU,
    ZYDIS_ISA_EXT_PREFETCHWT1,
    ZYDIS_ISA_EXT_PT,
    ZYDIS_ISA_EXT_RAO_INT,
    ZYDIS_ISA_EXT_RDPID,
    ZYDIS_ISA_EXT_RDPRU,
    ZYDIS_ISA_EXT_RDRAND,
    ZYDIS_ISA_EXT_RDSEED,
    ZYDIS_ISA_EXT_RDTSCP,
    ZYDIS_ISA_EXT_RDWRFSGS,
    ZYDIS_ISA_EXT_RTM,
    ZYDIS_ISA_EXT_SERIALIZE,
    ZYDIS_ISA_EXT_SGX,
    ZYDIS_ISA_EXT_SGX_ENCLV,
    ZYDIS_ISA_EXT_SHA,
    ZYDIS_ISA_EXT_SHA512,
    ZYDIS_ISA_EXT_SM3,
    ZYDIS_ISA_EXT_SM4,
    ZYDIS_ISA_EXT_SMAP,
    ZYDIS_ISA_EXT_SMX,
    ZYDIS_ISA_EXT_SNP,
    ZYDIS_ISA_EXT_SSE,
    ZYDIS_ISA_EXT_SSE2,
    ZYDIS_ISA_EXT_SSE3,
    ZYDIS_ISA_EXT_SSE4,
    ZYDIS_ISA_EXT_SSE4A,
    ZYDIS_ISA_EXT_SSSE3,
    ZYDIS_ISA_EXT_SVM,
    ZYDIS_ISA_EXT_TBM,
    ZYDIS_ISA_EXT_TDX,
    ZYDIS_ISA_EXT_TSX_LDTRK,
    ZYDIS_ISA_EXT_UINTR,
    ZYDIS_ISA_EXT_VAES,
    ZYDIS_ISA_EXT_VMFUNC,
    ZYDIS_ISA_EXT_VPCLMULQDQ,
    ZYDIS_ISA_EXT_VTX,
    ZYDIS_ISA_EXT_WAITPKG,
    ZYDIS_ISA_EXT_WRMSRNS,
    ZYDIS_ISA_EXT_X87,
    ZYDIS_ISA_EXT_XOP,
    ZYDIS_ISA_EXT_XSAVE,
    ZYDIS_ISA_EXT_XSAVEC,
    ZYDIS_ISA_EXT_XSAVEOPT,
    ZYDIS_ISA_EXT_XSAVES,




    ZYDIS_ISA_EXT_MAX_VALUE = ZYDIS_ISA_EXT_XSAVES,



    ZYDIS_ISA_EXT_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_ISA_EXT_MAX_VALUE) >> (31)) > 0) )
} ZydisISAExt;
# 48 "deps/zydis/include/Zydis/MetaInfo.h" 2
# 60 "deps/zydis/include/Zydis/MetaInfo.h"
 const char* ZydisCategoryGetString(ZydisInstructionCategory category);
# 69 "deps/zydis/include/Zydis/MetaInfo.h"
 const char* ZydisISASetGetString(ZydisISASet isa_set);
# 78 "deps/zydis/include/Zydis/MetaInfo.h"
 const char* ZydisISAExtGetString(ZydisISAExt isa_ext);
# 37 "deps/zydis/include/Zydis/DecoderTypes.h" 2
# 1 "deps/zydis/include/Zydis/Mnemonic.h" 1
# 36 "deps/zydis/include/Zydis/Mnemonic.h"
# 1 "deps/zydis/include/Zydis/ShortString.h" 1
# 48 "deps/zydis/include/Zydis/ShortString.h"
#pragma pack(push, 1)
# 59 "deps/zydis/include/Zydis/ShortString.h"
typedef struct ZydisShortString_
{



    const char* data;



    ZyanU8 size;
} ZydisShortString;


#pragma pack(pop)
# 37 "deps/zydis/include/Zydis/Mnemonic.h" 2
# 46 "deps/zydis/include/Zydis/Mnemonic.h"
# 1 "deps/zydis/include/Zydis/Generated/EnumMnemonic.h" 1



typedef enum ZydisMnemonic_
{
    ZYDIS_MNEMONIC_INVALID,
    ZYDIS_MNEMONIC_AAA,
    ZYDIS_MNEMONIC_AAD,
    ZYDIS_MNEMONIC_AADD,
    ZYDIS_MNEMONIC_AAM,
    ZYDIS_MNEMONIC_AAND,
    ZYDIS_MNEMONIC_AAS,
    ZYDIS_MNEMONIC_ADC,
    ZYDIS_MNEMONIC_ADCX,
    ZYDIS_MNEMONIC_ADD,
    ZYDIS_MNEMONIC_ADDPD,
    ZYDIS_MNEMONIC_ADDPS,
    ZYDIS_MNEMONIC_ADDSD,
    ZYDIS_MNEMONIC_ADDSS,
    ZYDIS_MNEMONIC_ADDSUBPD,
    ZYDIS_MNEMONIC_ADDSUBPS,
    ZYDIS_MNEMONIC_ADOX,
    ZYDIS_MNEMONIC_AESDEC,
    ZYDIS_MNEMONIC_AESDEC128KL,
    ZYDIS_MNEMONIC_AESDEC256KL,
    ZYDIS_MNEMONIC_AESDECLAST,
    ZYDIS_MNEMONIC_AESDECWIDE128KL,
    ZYDIS_MNEMONIC_AESDECWIDE256KL,
    ZYDIS_MNEMONIC_AESENC,
    ZYDIS_MNEMONIC_AESENC128KL,
    ZYDIS_MNEMONIC_AESENC256KL,
    ZYDIS_MNEMONIC_AESENCLAST,
    ZYDIS_MNEMONIC_AESENCWIDE128KL,
    ZYDIS_MNEMONIC_AESENCWIDE256KL,
    ZYDIS_MNEMONIC_AESIMC,
    ZYDIS_MNEMONIC_AESKEYGENASSIST,
    ZYDIS_MNEMONIC_AND,
    ZYDIS_MNEMONIC_ANDN,
    ZYDIS_MNEMONIC_ANDNPD,
    ZYDIS_MNEMONIC_ANDNPS,
    ZYDIS_MNEMONIC_ANDPD,
    ZYDIS_MNEMONIC_ANDPS,
    ZYDIS_MNEMONIC_AOR,
    ZYDIS_MNEMONIC_ARPL,
    ZYDIS_MNEMONIC_AXOR,
    ZYDIS_MNEMONIC_BEXTR,
    ZYDIS_MNEMONIC_BLCFILL,
    ZYDIS_MNEMONIC_BLCI,
    ZYDIS_MNEMONIC_BLCIC,
    ZYDIS_MNEMONIC_BLCMSK,
    ZYDIS_MNEMONIC_BLCS,
    ZYDIS_MNEMONIC_BLENDPD,
    ZYDIS_MNEMONIC_BLENDPS,
    ZYDIS_MNEMONIC_BLENDVPD,
    ZYDIS_MNEMONIC_BLENDVPS,
    ZYDIS_MNEMONIC_BLSFILL,
    ZYDIS_MNEMONIC_BLSI,
    ZYDIS_MNEMONIC_BLSIC,
    ZYDIS_MNEMONIC_BLSMSK,
    ZYDIS_MNEMONIC_BLSR,
    ZYDIS_MNEMONIC_BNDCL,
    ZYDIS_MNEMONIC_BNDCN,
    ZYDIS_MNEMONIC_BNDCU,
    ZYDIS_MNEMONIC_BNDLDX,
    ZYDIS_MNEMONIC_BNDMK,
    ZYDIS_MNEMONIC_BNDMOV,
    ZYDIS_MNEMONIC_BNDSTX,
    ZYDIS_MNEMONIC_BOUND,
    ZYDIS_MNEMONIC_BSF,
    ZYDIS_MNEMONIC_BSR,
    ZYDIS_MNEMONIC_BSWAP,
    ZYDIS_MNEMONIC_BT,
    ZYDIS_MNEMONIC_BTC,
    ZYDIS_MNEMONIC_BTR,
    ZYDIS_MNEMONIC_BTS,
    ZYDIS_MNEMONIC_BZHI,
    ZYDIS_MNEMONIC_CALL,
    ZYDIS_MNEMONIC_CBW,
    ZYDIS_MNEMONIC_CDQ,
    ZYDIS_MNEMONIC_CDQE,
    ZYDIS_MNEMONIC_CLAC,
    ZYDIS_MNEMONIC_CLC,
    ZYDIS_MNEMONIC_CLD,
    ZYDIS_MNEMONIC_CLDEMOTE,
    ZYDIS_MNEMONIC_CLEVICT0,
    ZYDIS_MNEMONIC_CLEVICT1,
    ZYDIS_MNEMONIC_CLFLUSH,
    ZYDIS_MNEMONIC_CLFLUSHOPT,
    ZYDIS_MNEMONIC_CLGI,
    ZYDIS_MNEMONIC_CLI,
    ZYDIS_MNEMONIC_CLRSSBSY,
    ZYDIS_MNEMONIC_CLTS,
    ZYDIS_MNEMONIC_CLUI,
    ZYDIS_MNEMONIC_CLWB,
    ZYDIS_MNEMONIC_CLZERO,
    ZYDIS_MNEMONIC_CMC,
    ZYDIS_MNEMONIC_CMOVB,
    ZYDIS_MNEMONIC_CMOVBE,
    ZYDIS_MNEMONIC_CMOVL,
    ZYDIS_MNEMONIC_CMOVLE,
    ZYDIS_MNEMONIC_CMOVNB,
    ZYDIS_MNEMONIC_CMOVNBE,
    ZYDIS_MNEMONIC_CMOVNL,
    ZYDIS_MNEMONIC_CMOVNLE,
    ZYDIS_MNEMONIC_CMOVNO,
    ZYDIS_MNEMONIC_CMOVNP,
    ZYDIS_MNEMONIC_CMOVNS,
    ZYDIS_MNEMONIC_CMOVNZ,
    ZYDIS_MNEMONIC_CMOVO,
    ZYDIS_MNEMONIC_CMOVP,
    ZYDIS_MNEMONIC_CMOVS,
    ZYDIS_MNEMONIC_CMOVZ,
    ZYDIS_MNEMONIC_CMP,
    ZYDIS_MNEMONIC_CMPPD,
    ZYDIS_MNEMONIC_CMPPS,
    ZYDIS_MNEMONIC_CMPSB,
    ZYDIS_MNEMONIC_CMPSD,
    ZYDIS_MNEMONIC_CMPSQ,
    ZYDIS_MNEMONIC_CMPSS,
    ZYDIS_MNEMONIC_CMPSW,
    ZYDIS_MNEMONIC_CMPXCHG,
    ZYDIS_MNEMONIC_CMPXCHG16B,
    ZYDIS_MNEMONIC_CMPXCHG8B,
    ZYDIS_MNEMONIC_COMISD,
    ZYDIS_MNEMONIC_COMISS,
    ZYDIS_MNEMONIC_CPUID,
    ZYDIS_MNEMONIC_CQO,
    ZYDIS_MNEMONIC_CRC32,
    ZYDIS_MNEMONIC_CVTDQ2PD,
    ZYDIS_MNEMONIC_CVTDQ2PS,
    ZYDIS_MNEMONIC_CVTPD2DQ,
    ZYDIS_MNEMONIC_CVTPD2PI,
    ZYDIS_MNEMONIC_CVTPD2PS,
    ZYDIS_MNEMONIC_CVTPI2PD,
    ZYDIS_MNEMONIC_CVTPI2PS,
    ZYDIS_MNEMONIC_CVTPS2DQ,
    ZYDIS_MNEMONIC_CVTPS2PD,
    ZYDIS_MNEMONIC_CVTPS2PI,
    ZYDIS_MNEMONIC_CVTSD2SI,
    ZYDIS_MNEMONIC_CVTSD2SS,
    ZYDIS_MNEMONIC_CVTSI2SD,
    ZYDIS_MNEMONIC_CVTSI2SS,
    ZYDIS_MNEMONIC_CVTSS2SD,
    ZYDIS_MNEMONIC_CVTSS2SI,
    ZYDIS_MNEMONIC_CVTTPD2DQ,
    ZYDIS_MNEMONIC_CVTTPD2PI,
    ZYDIS_MNEMONIC_CVTTPS2DQ,
    ZYDIS_MNEMONIC_CVTTPS2PI,
    ZYDIS_MNEMONIC_CVTTSD2SI,
    ZYDIS_MNEMONIC_CVTTSS2SI,
    ZYDIS_MNEMONIC_CWD,
    ZYDIS_MNEMONIC_CWDE,
    ZYDIS_MNEMONIC_DAA,
    ZYDIS_MNEMONIC_DAS,
    ZYDIS_MNEMONIC_DEC,
    ZYDIS_MNEMONIC_DELAY,
    ZYDIS_MNEMONIC_DIV,
    ZYDIS_MNEMONIC_DIVPD,
    ZYDIS_MNEMONIC_DIVPS,
    ZYDIS_MNEMONIC_DIVSD,
    ZYDIS_MNEMONIC_DIVSS,
    ZYDIS_MNEMONIC_DPPD,
    ZYDIS_MNEMONIC_DPPS,
    ZYDIS_MNEMONIC_EMMS,
    ZYDIS_MNEMONIC_ENCLS,
    ZYDIS_MNEMONIC_ENCLU,
    ZYDIS_MNEMONIC_ENCLV,
    ZYDIS_MNEMONIC_ENCODEKEY128,
    ZYDIS_MNEMONIC_ENCODEKEY256,
    ZYDIS_MNEMONIC_ENDBR32,
    ZYDIS_MNEMONIC_ENDBR64,
    ZYDIS_MNEMONIC_ENQCMD,
    ZYDIS_MNEMONIC_ENQCMDS,
    ZYDIS_MNEMONIC_ENTER,
    ZYDIS_MNEMONIC_EXTRACTPS,
    ZYDIS_MNEMONIC_EXTRQ,
    ZYDIS_MNEMONIC_F2XM1,
    ZYDIS_MNEMONIC_FABS,
    ZYDIS_MNEMONIC_FADD,
    ZYDIS_MNEMONIC_FADDP,
    ZYDIS_MNEMONIC_FBLD,
    ZYDIS_MNEMONIC_FBSTP,
    ZYDIS_MNEMONIC_FCHS,
    ZYDIS_MNEMONIC_FCMOVB,
    ZYDIS_MNEMONIC_FCMOVBE,
    ZYDIS_MNEMONIC_FCMOVE,
    ZYDIS_MNEMONIC_FCMOVNB,
    ZYDIS_MNEMONIC_FCMOVNBE,
    ZYDIS_MNEMONIC_FCMOVNE,
    ZYDIS_MNEMONIC_FCMOVNU,
    ZYDIS_MNEMONIC_FCMOVU,
    ZYDIS_MNEMONIC_FCOM,
    ZYDIS_MNEMONIC_FCOMI,
    ZYDIS_MNEMONIC_FCOMIP,
    ZYDIS_MNEMONIC_FCOMP,
    ZYDIS_MNEMONIC_FCOMPP,
    ZYDIS_MNEMONIC_FCOS,
    ZYDIS_MNEMONIC_FDECSTP,
    ZYDIS_MNEMONIC_FDISI8087_NOP,
    ZYDIS_MNEMONIC_FDIV,
    ZYDIS_MNEMONIC_FDIVP,
    ZYDIS_MNEMONIC_FDIVR,
    ZYDIS_MNEMONIC_FDIVRP,
    ZYDIS_MNEMONIC_FEMMS,
    ZYDIS_MNEMONIC_FENI8087_NOP,
    ZYDIS_MNEMONIC_FFREE,
    ZYDIS_MNEMONIC_FFREEP,
    ZYDIS_MNEMONIC_FIADD,
    ZYDIS_MNEMONIC_FICOM,
    ZYDIS_MNEMONIC_FICOMP,
    ZYDIS_MNEMONIC_FIDIV,
    ZYDIS_MNEMONIC_FIDIVR,
    ZYDIS_MNEMONIC_FILD,
    ZYDIS_MNEMONIC_FIMUL,
    ZYDIS_MNEMONIC_FINCSTP,
    ZYDIS_MNEMONIC_FIST,
    ZYDIS_MNEMONIC_FISTP,
    ZYDIS_MNEMONIC_FISTTP,
    ZYDIS_MNEMONIC_FISUB,
    ZYDIS_MNEMONIC_FISUBR,
    ZYDIS_MNEMONIC_FLD,
    ZYDIS_MNEMONIC_FLD1,
    ZYDIS_MNEMONIC_FLDCW,
    ZYDIS_MNEMONIC_FLDENV,
    ZYDIS_MNEMONIC_FLDL2E,
    ZYDIS_MNEMONIC_FLDL2T,
    ZYDIS_MNEMONIC_FLDLG2,
    ZYDIS_MNEMONIC_FLDLN2,
    ZYDIS_MNEMONIC_FLDPI,
    ZYDIS_MNEMONIC_FLDZ,
    ZYDIS_MNEMONIC_FMUL,
    ZYDIS_MNEMONIC_FMULP,
    ZYDIS_MNEMONIC_FNCLEX,
    ZYDIS_MNEMONIC_FNINIT,
    ZYDIS_MNEMONIC_FNOP,
    ZYDIS_MNEMONIC_FNSAVE,
    ZYDIS_MNEMONIC_FNSTCW,
    ZYDIS_MNEMONIC_FNSTENV,
    ZYDIS_MNEMONIC_FNSTSW,
    ZYDIS_MNEMONIC_FPATAN,
    ZYDIS_MNEMONIC_FPREM,
    ZYDIS_MNEMONIC_FPREM1,
    ZYDIS_MNEMONIC_FPTAN,
    ZYDIS_MNEMONIC_FRNDINT,
    ZYDIS_MNEMONIC_FRSTOR,
    ZYDIS_MNEMONIC_FSCALE,
    ZYDIS_MNEMONIC_FSETPM287_NOP,
    ZYDIS_MNEMONIC_FSIN,
    ZYDIS_MNEMONIC_FSINCOS,
    ZYDIS_MNEMONIC_FSQRT,
    ZYDIS_MNEMONIC_FST,
    ZYDIS_MNEMONIC_FSTP,
    ZYDIS_MNEMONIC_FSTPNCE,
    ZYDIS_MNEMONIC_FSUB,
    ZYDIS_MNEMONIC_FSUBP,
    ZYDIS_MNEMONIC_FSUBR,
    ZYDIS_MNEMONIC_FSUBRP,
    ZYDIS_MNEMONIC_FTST,
    ZYDIS_MNEMONIC_FUCOM,
    ZYDIS_MNEMONIC_FUCOMI,
    ZYDIS_MNEMONIC_FUCOMIP,
    ZYDIS_MNEMONIC_FUCOMP,
    ZYDIS_MNEMONIC_FUCOMPP,
    ZYDIS_MNEMONIC_FWAIT,
    ZYDIS_MNEMONIC_FXAM,
    ZYDIS_MNEMONIC_FXCH,
    ZYDIS_MNEMONIC_FXRSTOR,
    ZYDIS_MNEMONIC_FXRSTOR64,
    ZYDIS_MNEMONIC_FXSAVE,
    ZYDIS_MNEMONIC_FXSAVE64,
    ZYDIS_MNEMONIC_FXTRACT,
    ZYDIS_MNEMONIC_FYL2X,
    ZYDIS_MNEMONIC_FYL2XP1,
    ZYDIS_MNEMONIC_GETSEC,
    ZYDIS_MNEMONIC_GF2P8AFFINEINVQB,
    ZYDIS_MNEMONIC_GF2P8AFFINEQB,
    ZYDIS_MNEMONIC_GF2P8MULB,
    ZYDIS_MNEMONIC_HADDPD,
    ZYDIS_MNEMONIC_HADDPS,
    ZYDIS_MNEMONIC_HLT,
    ZYDIS_MNEMONIC_HRESET,
    ZYDIS_MNEMONIC_HSUBPD,
    ZYDIS_MNEMONIC_HSUBPS,
    ZYDIS_MNEMONIC_IDIV,
    ZYDIS_MNEMONIC_IMUL,
    ZYDIS_MNEMONIC_IN,
    ZYDIS_MNEMONIC_INC,
    ZYDIS_MNEMONIC_INCSSPD,
    ZYDIS_MNEMONIC_INCSSPQ,
    ZYDIS_MNEMONIC_INSB,
    ZYDIS_MNEMONIC_INSD,
    ZYDIS_MNEMONIC_INSERTPS,
    ZYDIS_MNEMONIC_INSERTQ,
    ZYDIS_MNEMONIC_INSW,
    ZYDIS_MNEMONIC_INT,
    ZYDIS_MNEMONIC_INT1,
    ZYDIS_MNEMONIC_INT3,
    ZYDIS_MNEMONIC_INTO,
    ZYDIS_MNEMONIC_INVD,
    ZYDIS_MNEMONIC_INVEPT,
    ZYDIS_MNEMONIC_INVLPG,
    ZYDIS_MNEMONIC_INVLPGA,
    ZYDIS_MNEMONIC_INVLPGB,
    ZYDIS_MNEMONIC_INVPCID,
    ZYDIS_MNEMONIC_INVVPID,
    ZYDIS_MNEMONIC_IRET,
    ZYDIS_MNEMONIC_IRETD,
    ZYDIS_MNEMONIC_IRETQ,
    ZYDIS_MNEMONIC_JB,
    ZYDIS_MNEMONIC_JBE,
    ZYDIS_MNEMONIC_JCXZ,
    ZYDIS_MNEMONIC_JECXZ,
    ZYDIS_MNEMONIC_JKNZD,
    ZYDIS_MNEMONIC_JKZD,
    ZYDIS_MNEMONIC_JL,
    ZYDIS_MNEMONIC_JLE,
    ZYDIS_MNEMONIC_JMP,
    ZYDIS_MNEMONIC_JNB,
    ZYDIS_MNEMONIC_JNBE,
    ZYDIS_MNEMONIC_JNL,
    ZYDIS_MNEMONIC_JNLE,
    ZYDIS_MNEMONIC_JNO,
    ZYDIS_MNEMONIC_JNP,
    ZYDIS_MNEMONIC_JNS,
    ZYDIS_MNEMONIC_JNZ,
    ZYDIS_MNEMONIC_JO,
    ZYDIS_MNEMONIC_JP,
    ZYDIS_MNEMONIC_JRCXZ,
    ZYDIS_MNEMONIC_JS,
    ZYDIS_MNEMONIC_JZ,
    ZYDIS_MNEMONIC_KADDB,
    ZYDIS_MNEMONIC_KADDD,
    ZYDIS_MNEMONIC_KADDQ,
    ZYDIS_MNEMONIC_KADDW,
    ZYDIS_MNEMONIC_KAND,
    ZYDIS_MNEMONIC_KANDB,
    ZYDIS_MNEMONIC_KANDD,
    ZYDIS_MNEMONIC_KANDN,
    ZYDIS_MNEMONIC_KANDNB,
    ZYDIS_MNEMONIC_KANDND,
    ZYDIS_MNEMONIC_KANDNQ,
    ZYDIS_MNEMONIC_KANDNR,
    ZYDIS_MNEMONIC_KANDNW,
    ZYDIS_MNEMONIC_KANDQ,
    ZYDIS_MNEMONIC_KANDW,
    ZYDIS_MNEMONIC_KCONCATH,
    ZYDIS_MNEMONIC_KCONCATL,
    ZYDIS_MNEMONIC_KEXTRACT,
    ZYDIS_MNEMONIC_KMERGE2L1H,
    ZYDIS_MNEMONIC_KMERGE2L1L,
    ZYDIS_MNEMONIC_KMOV,
    ZYDIS_MNEMONIC_KMOVB,
    ZYDIS_MNEMONIC_KMOVD,
    ZYDIS_MNEMONIC_KMOVQ,
    ZYDIS_MNEMONIC_KMOVW,
    ZYDIS_MNEMONIC_KNOT,
    ZYDIS_MNEMONIC_KNOTB,
    ZYDIS_MNEMONIC_KNOTD,
    ZYDIS_MNEMONIC_KNOTQ,
    ZYDIS_MNEMONIC_KNOTW,
    ZYDIS_MNEMONIC_KOR,
    ZYDIS_MNEMONIC_KORB,
    ZYDIS_MNEMONIC_KORD,
    ZYDIS_MNEMONIC_KORQ,
    ZYDIS_MNEMONIC_KORTEST,
    ZYDIS_MNEMONIC_KORTESTB,
    ZYDIS_MNEMONIC_KORTESTD,
    ZYDIS_MNEMONIC_KORTESTQ,
    ZYDIS_MNEMONIC_KORTESTW,
    ZYDIS_MNEMONIC_KORW,
    ZYDIS_MNEMONIC_KSHIFTLB,
    ZYDIS_MNEMONIC_KSHIFTLD,
    ZYDIS_MNEMONIC_KSHIFTLQ,
    ZYDIS_MNEMONIC_KSHIFTLW,
    ZYDIS_MNEMONIC_KSHIFTRB,
    ZYDIS_MNEMONIC_KSHIFTRD,
    ZYDIS_MNEMONIC_KSHIFTRQ,
    ZYDIS_MNEMONIC_KSHIFTRW,
    ZYDIS_MNEMONIC_KTESTB,
    ZYDIS_MNEMONIC_KTESTD,
    ZYDIS_MNEMONIC_KTESTQ,
    ZYDIS_MNEMONIC_KTESTW,
    ZYDIS_MNEMONIC_KUNPCKBW,
    ZYDIS_MNEMONIC_KUNPCKDQ,
    ZYDIS_MNEMONIC_KUNPCKWD,
    ZYDIS_MNEMONIC_KXNOR,
    ZYDIS_MNEMONIC_KXNORB,
    ZYDIS_MNEMONIC_KXNORD,
    ZYDIS_MNEMONIC_KXNORQ,
    ZYDIS_MNEMONIC_KXNORW,
    ZYDIS_MNEMONIC_KXOR,
    ZYDIS_MNEMONIC_KXORB,
    ZYDIS_MNEMONIC_KXORD,
    ZYDIS_MNEMONIC_KXORQ,
    ZYDIS_MNEMONIC_KXORW,
    ZYDIS_MNEMONIC_LAHF,
    ZYDIS_MNEMONIC_LAR,
    ZYDIS_MNEMONIC_LDDQU,
    ZYDIS_MNEMONIC_LDMXCSR,
    ZYDIS_MNEMONIC_LDS,
    ZYDIS_MNEMONIC_LDTILECFG,
    ZYDIS_MNEMONIC_LEA,
    ZYDIS_MNEMONIC_LEAVE,
    ZYDIS_MNEMONIC_LES,
    ZYDIS_MNEMONIC_LFENCE,
    ZYDIS_MNEMONIC_LFS,
    ZYDIS_MNEMONIC_LGDT,
    ZYDIS_MNEMONIC_LGS,
    ZYDIS_MNEMONIC_LIDT,
    ZYDIS_MNEMONIC_LLDT,
    ZYDIS_MNEMONIC_LLWPCB,
    ZYDIS_MNEMONIC_LMSW,
    ZYDIS_MNEMONIC_LOADIWKEY,
    ZYDIS_MNEMONIC_LODSB,
    ZYDIS_MNEMONIC_LODSD,
    ZYDIS_MNEMONIC_LODSQ,
    ZYDIS_MNEMONIC_LODSW,
    ZYDIS_MNEMONIC_LOOP,
    ZYDIS_MNEMONIC_LOOPE,
    ZYDIS_MNEMONIC_LOOPNE,
    ZYDIS_MNEMONIC_LSL,
    ZYDIS_MNEMONIC_LSS,
    ZYDIS_MNEMONIC_LTR,
    ZYDIS_MNEMONIC_LWPINS,
    ZYDIS_MNEMONIC_LWPVAL,
    ZYDIS_MNEMONIC_LZCNT,
    ZYDIS_MNEMONIC_MASKMOVDQU,
    ZYDIS_MNEMONIC_MASKMOVQ,
    ZYDIS_MNEMONIC_MAXPD,
    ZYDIS_MNEMONIC_MAXPS,
    ZYDIS_MNEMONIC_MAXSD,
    ZYDIS_MNEMONIC_MAXSS,
    ZYDIS_MNEMONIC_MCOMMIT,
    ZYDIS_MNEMONIC_MFENCE,
    ZYDIS_MNEMONIC_MINPD,
    ZYDIS_MNEMONIC_MINPS,
    ZYDIS_MNEMONIC_MINSD,
    ZYDIS_MNEMONIC_MINSS,
    ZYDIS_MNEMONIC_MONITOR,
    ZYDIS_MNEMONIC_MONITORX,
    ZYDIS_MNEMONIC_MONTMUL,
    ZYDIS_MNEMONIC_MOV,
    ZYDIS_MNEMONIC_MOVAPD,
    ZYDIS_MNEMONIC_MOVAPS,
    ZYDIS_MNEMONIC_MOVBE,
    ZYDIS_MNEMONIC_MOVD,
    ZYDIS_MNEMONIC_MOVDDUP,
    ZYDIS_MNEMONIC_MOVDIR64B,
    ZYDIS_MNEMONIC_MOVDIRI,
    ZYDIS_MNEMONIC_MOVDQ2Q,
    ZYDIS_MNEMONIC_MOVDQA,
    ZYDIS_MNEMONIC_MOVDQU,
    ZYDIS_MNEMONIC_MOVHLPS,
    ZYDIS_MNEMONIC_MOVHPD,
    ZYDIS_MNEMONIC_MOVHPS,
    ZYDIS_MNEMONIC_MOVLHPS,
    ZYDIS_MNEMONIC_MOVLPD,
    ZYDIS_MNEMONIC_MOVLPS,
    ZYDIS_MNEMONIC_MOVMSKPD,
    ZYDIS_MNEMONIC_MOVMSKPS,
    ZYDIS_MNEMONIC_MOVNTDQ,
    ZYDIS_MNEMONIC_MOVNTDQA,
    ZYDIS_MNEMONIC_MOVNTI,
    ZYDIS_MNEMONIC_MOVNTPD,
    ZYDIS_MNEMONIC_MOVNTPS,
    ZYDIS_MNEMONIC_MOVNTQ,
    ZYDIS_MNEMONIC_MOVNTSD,
    ZYDIS_MNEMONIC_MOVNTSS,
    ZYDIS_MNEMONIC_MOVQ,
    ZYDIS_MNEMONIC_MOVQ2DQ,
    ZYDIS_MNEMONIC_MOVSB,
    ZYDIS_MNEMONIC_MOVSD,
    ZYDIS_MNEMONIC_MOVSHDUP,
    ZYDIS_MNEMONIC_MOVSLDUP,
    ZYDIS_MNEMONIC_MOVSQ,
    ZYDIS_MNEMONIC_MOVSS,
    ZYDIS_MNEMONIC_MOVSW,
    ZYDIS_MNEMONIC_MOVSX,
    ZYDIS_MNEMONIC_MOVSXD,
    ZYDIS_MNEMONIC_MOVUPD,
    ZYDIS_MNEMONIC_MOVUPS,
    ZYDIS_MNEMONIC_MOVZX,
    ZYDIS_MNEMONIC_MPSADBW,
    ZYDIS_MNEMONIC_MUL,
    ZYDIS_MNEMONIC_MULPD,
    ZYDIS_MNEMONIC_MULPS,
    ZYDIS_MNEMONIC_MULSD,
    ZYDIS_MNEMONIC_MULSS,
    ZYDIS_MNEMONIC_MULX,
    ZYDIS_MNEMONIC_MWAIT,
    ZYDIS_MNEMONIC_MWAITX,
    ZYDIS_MNEMONIC_NEG,
    ZYDIS_MNEMONIC_NOP,
    ZYDIS_MNEMONIC_NOT,
    ZYDIS_MNEMONIC_OR,
    ZYDIS_MNEMONIC_ORPD,
    ZYDIS_MNEMONIC_ORPS,
    ZYDIS_MNEMONIC_OUT,
    ZYDIS_MNEMONIC_OUTSB,
    ZYDIS_MNEMONIC_OUTSD,
    ZYDIS_MNEMONIC_OUTSW,
    ZYDIS_MNEMONIC_PABSB,
    ZYDIS_MNEMONIC_PABSD,
    ZYDIS_MNEMONIC_PABSW,
    ZYDIS_MNEMONIC_PACKSSDW,
    ZYDIS_MNEMONIC_PACKSSWB,
    ZYDIS_MNEMONIC_PACKUSDW,
    ZYDIS_MNEMONIC_PACKUSWB,
    ZYDIS_MNEMONIC_PADDB,
    ZYDIS_MNEMONIC_PADDD,
    ZYDIS_MNEMONIC_PADDQ,
    ZYDIS_MNEMONIC_PADDSB,
    ZYDIS_MNEMONIC_PADDSW,
    ZYDIS_MNEMONIC_PADDUSB,
    ZYDIS_MNEMONIC_PADDUSW,
    ZYDIS_MNEMONIC_PADDW,
    ZYDIS_MNEMONIC_PALIGNR,
    ZYDIS_MNEMONIC_PAND,
    ZYDIS_MNEMONIC_PANDN,
    ZYDIS_MNEMONIC_PAUSE,
    ZYDIS_MNEMONIC_PAVGB,
    ZYDIS_MNEMONIC_PAVGUSB,
    ZYDIS_MNEMONIC_PAVGW,
    ZYDIS_MNEMONIC_PBLENDVB,
    ZYDIS_MNEMONIC_PBLENDW,
    ZYDIS_MNEMONIC_PBNDKB,
    ZYDIS_MNEMONIC_PCLMULQDQ,
    ZYDIS_MNEMONIC_PCMPEQB,
    ZYDIS_MNEMONIC_PCMPEQD,
    ZYDIS_MNEMONIC_PCMPEQQ,
    ZYDIS_MNEMONIC_PCMPEQW,
    ZYDIS_MNEMONIC_PCMPESTRI,
    ZYDIS_MNEMONIC_PCMPESTRM,
    ZYDIS_MNEMONIC_PCMPGTB,
    ZYDIS_MNEMONIC_PCMPGTD,
    ZYDIS_MNEMONIC_PCMPGTQ,
    ZYDIS_MNEMONIC_PCMPGTW,
    ZYDIS_MNEMONIC_PCMPISTRI,
    ZYDIS_MNEMONIC_PCMPISTRM,
    ZYDIS_MNEMONIC_PCOMMIT,
    ZYDIS_MNEMONIC_PCONFIG,
    ZYDIS_MNEMONIC_PDEP,
    ZYDIS_MNEMONIC_PEXT,
    ZYDIS_MNEMONIC_PEXTRB,
    ZYDIS_MNEMONIC_PEXTRD,
    ZYDIS_MNEMONIC_PEXTRQ,
    ZYDIS_MNEMONIC_PEXTRW,
    ZYDIS_MNEMONIC_PF2ID,
    ZYDIS_MNEMONIC_PF2IW,
    ZYDIS_MNEMONIC_PFACC,
    ZYDIS_MNEMONIC_PFADD,
    ZYDIS_MNEMONIC_PFCMPEQ,
    ZYDIS_MNEMONIC_PFCMPGE,
    ZYDIS_MNEMONIC_PFCMPGT,
    ZYDIS_MNEMONIC_PFCPIT1,
    ZYDIS_MNEMONIC_PFMAX,
    ZYDIS_MNEMONIC_PFMIN,
    ZYDIS_MNEMONIC_PFMUL,
    ZYDIS_MNEMONIC_PFNACC,
    ZYDIS_MNEMONIC_PFPNACC,
    ZYDIS_MNEMONIC_PFRCP,
    ZYDIS_MNEMONIC_PFRCPIT2,
    ZYDIS_MNEMONIC_PFRSQIT1,
    ZYDIS_MNEMONIC_PFSQRT,
    ZYDIS_MNEMONIC_PFSUB,
    ZYDIS_MNEMONIC_PFSUBR,
    ZYDIS_MNEMONIC_PHADDD,
    ZYDIS_MNEMONIC_PHADDSW,
    ZYDIS_MNEMONIC_PHADDW,
    ZYDIS_MNEMONIC_PHMINPOSUW,
    ZYDIS_MNEMONIC_PHSUBD,
    ZYDIS_MNEMONIC_PHSUBSW,
    ZYDIS_MNEMONIC_PHSUBW,
    ZYDIS_MNEMONIC_PI2FD,
    ZYDIS_MNEMONIC_PI2FW,
    ZYDIS_MNEMONIC_PINSRB,
    ZYDIS_MNEMONIC_PINSRD,
    ZYDIS_MNEMONIC_PINSRQ,
    ZYDIS_MNEMONIC_PINSRW,
    ZYDIS_MNEMONIC_PMADDUBSW,
    ZYDIS_MNEMONIC_PMADDWD,
    ZYDIS_MNEMONIC_PMAXSB,
    ZYDIS_MNEMONIC_PMAXSD,
    ZYDIS_MNEMONIC_PMAXSW,
    ZYDIS_MNEMONIC_PMAXUB,
    ZYDIS_MNEMONIC_PMAXUD,
    ZYDIS_MNEMONIC_PMAXUW,
    ZYDIS_MNEMONIC_PMINSB,
    ZYDIS_MNEMONIC_PMINSD,
    ZYDIS_MNEMONIC_PMINSW,
    ZYDIS_MNEMONIC_PMINUB,
    ZYDIS_MNEMONIC_PMINUD,
    ZYDIS_MNEMONIC_PMINUW,
    ZYDIS_MNEMONIC_PMOVMSKB,
    ZYDIS_MNEMONIC_PMOVSXBD,
    ZYDIS_MNEMONIC_PMOVSXBQ,
    ZYDIS_MNEMONIC_PMOVSXBW,
    ZYDIS_MNEMONIC_PMOVSXDQ,
    ZYDIS_MNEMONIC_PMOVSXWD,
    ZYDIS_MNEMONIC_PMOVSXWQ,
    ZYDIS_MNEMONIC_PMOVZXBD,
    ZYDIS_MNEMONIC_PMOVZXBQ,
    ZYDIS_MNEMONIC_PMOVZXBW,
    ZYDIS_MNEMONIC_PMOVZXDQ,
    ZYDIS_MNEMONIC_PMOVZXWD,
    ZYDIS_MNEMONIC_PMOVZXWQ,
    ZYDIS_MNEMONIC_PMULDQ,
    ZYDIS_MNEMONIC_PMULHRSW,
    ZYDIS_MNEMONIC_PMULHRW,
    ZYDIS_MNEMONIC_PMULHUW,
    ZYDIS_MNEMONIC_PMULHW,
    ZYDIS_MNEMONIC_PMULLD,
    ZYDIS_MNEMONIC_PMULLW,
    ZYDIS_MNEMONIC_PMULUDQ,
    ZYDIS_MNEMONIC_POP,
    ZYDIS_MNEMONIC_POPA,
    ZYDIS_MNEMONIC_POPAD,
    ZYDIS_MNEMONIC_POPCNT,
    ZYDIS_MNEMONIC_POPF,
    ZYDIS_MNEMONIC_POPFD,
    ZYDIS_MNEMONIC_POPFQ,
    ZYDIS_MNEMONIC_POR,
    ZYDIS_MNEMONIC_PREFETCH,
    ZYDIS_MNEMONIC_PREFETCHIT0,
    ZYDIS_MNEMONIC_PREFETCHIT1,
    ZYDIS_MNEMONIC_PREFETCHNTA,
    ZYDIS_MNEMONIC_PREFETCHT0,
    ZYDIS_MNEMONIC_PREFETCHT1,
    ZYDIS_MNEMONIC_PREFETCHT2,
    ZYDIS_MNEMONIC_PREFETCHW,
    ZYDIS_MNEMONIC_PREFETCHWT1,
    ZYDIS_MNEMONIC_PSADBW,
    ZYDIS_MNEMONIC_PSHUFB,
    ZYDIS_MNEMONIC_PSHUFD,
    ZYDIS_MNEMONIC_PSHUFHW,
    ZYDIS_MNEMONIC_PSHUFLW,
    ZYDIS_MNEMONIC_PSHUFW,
    ZYDIS_MNEMONIC_PSIGNB,
    ZYDIS_MNEMONIC_PSIGND,
    ZYDIS_MNEMONIC_PSIGNW,
    ZYDIS_MNEMONIC_PSLLD,
    ZYDIS_MNEMONIC_PSLLDQ,
    ZYDIS_MNEMONIC_PSLLQ,
    ZYDIS_MNEMONIC_PSLLW,
    ZYDIS_MNEMONIC_PSMASH,
    ZYDIS_MNEMONIC_PSRAD,
    ZYDIS_MNEMONIC_PSRAW,
    ZYDIS_MNEMONIC_PSRLD,
    ZYDIS_MNEMONIC_PSRLDQ,
    ZYDIS_MNEMONIC_PSRLQ,
    ZYDIS_MNEMONIC_PSRLW,
    ZYDIS_MNEMONIC_PSUBB,
    ZYDIS_MNEMONIC_PSUBD,
    ZYDIS_MNEMONIC_PSUBQ,
    ZYDIS_MNEMONIC_PSUBSB,
    ZYDIS_MNEMONIC_PSUBSW,
    ZYDIS_MNEMONIC_PSUBUSB,
    ZYDIS_MNEMONIC_PSUBUSW,
    ZYDIS_MNEMONIC_PSUBW,
    ZYDIS_MNEMONIC_PSWAPD,
    ZYDIS_MNEMONIC_PTEST,
    ZYDIS_MNEMONIC_PTWRITE,
    ZYDIS_MNEMONIC_PUNPCKHBW,
    ZYDIS_MNEMONIC_PUNPCKHDQ,
    ZYDIS_MNEMONIC_PUNPCKHQDQ,
    ZYDIS_MNEMONIC_PUNPCKHWD,
    ZYDIS_MNEMONIC_PUNPCKLBW,
    ZYDIS_MNEMONIC_PUNPCKLDQ,
    ZYDIS_MNEMONIC_PUNPCKLQDQ,
    ZYDIS_MNEMONIC_PUNPCKLWD,
    ZYDIS_MNEMONIC_PUSH,
    ZYDIS_MNEMONIC_PUSHA,
    ZYDIS_MNEMONIC_PUSHAD,
    ZYDIS_MNEMONIC_PUSHF,
    ZYDIS_MNEMONIC_PUSHFD,
    ZYDIS_MNEMONIC_PUSHFQ,
    ZYDIS_MNEMONIC_PVALIDATE,
    ZYDIS_MNEMONIC_PXOR,
    ZYDIS_MNEMONIC_RCL,
    ZYDIS_MNEMONIC_RCPPS,
    ZYDIS_MNEMONIC_RCPSS,
    ZYDIS_MNEMONIC_RCR,
    ZYDIS_MNEMONIC_RDFSBASE,
    ZYDIS_MNEMONIC_RDGSBASE,
    ZYDIS_MNEMONIC_RDMSR,
    ZYDIS_MNEMONIC_RDMSRLIST,
    ZYDIS_MNEMONIC_RDPID,
    ZYDIS_MNEMONIC_RDPKRU,
    ZYDIS_MNEMONIC_RDPMC,
    ZYDIS_MNEMONIC_RDPRU,
    ZYDIS_MNEMONIC_RDRAND,
    ZYDIS_MNEMONIC_RDSEED,
    ZYDIS_MNEMONIC_RDSSPD,
    ZYDIS_MNEMONIC_RDSSPQ,
    ZYDIS_MNEMONIC_RDTSC,
    ZYDIS_MNEMONIC_RDTSCP,
    ZYDIS_MNEMONIC_RET,
    ZYDIS_MNEMONIC_RMPADJUST,
    ZYDIS_MNEMONIC_RMPUPDATE,
    ZYDIS_MNEMONIC_ROL,
    ZYDIS_MNEMONIC_ROR,
    ZYDIS_MNEMONIC_RORX,
    ZYDIS_MNEMONIC_ROUNDPD,
    ZYDIS_MNEMONIC_ROUNDPS,
    ZYDIS_MNEMONIC_ROUNDSD,
    ZYDIS_MNEMONIC_ROUNDSS,
    ZYDIS_MNEMONIC_RSM,
    ZYDIS_MNEMONIC_RSQRTPS,
    ZYDIS_MNEMONIC_RSQRTSS,
    ZYDIS_MNEMONIC_RSTORSSP,
    ZYDIS_MNEMONIC_SAHF,
    ZYDIS_MNEMONIC_SALC,
    ZYDIS_MNEMONIC_SAR,
    ZYDIS_MNEMONIC_SARX,
    ZYDIS_MNEMONIC_SAVEPREVSSP,
    ZYDIS_MNEMONIC_SBB,
    ZYDIS_MNEMONIC_SCASB,
    ZYDIS_MNEMONIC_SCASD,
    ZYDIS_MNEMONIC_SCASQ,
    ZYDIS_MNEMONIC_SCASW,
    ZYDIS_MNEMONIC_SEAMCALL,
    ZYDIS_MNEMONIC_SEAMOPS,
    ZYDIS_MNEMONIC_SEAMRET,
    ZYDIS_MNEMONIC_SENDUIPI,
    ZYDIS_MNEMONIC_SERIALIZE,
    ZYDIS_MNEMONIC_SETB,
    ZYDIS_MNEMONIC_SETBE,
    ZYDIS_MNEMONIC_SETL,
    ZYDIS_MNEMONIC_SETLE,
    ZYDIS_MNEMONIC_SETNB,
    ZYDIS_MNEMONIC_SETNBE,
    ZYDIS_MNEMONIC_SETNL,
    ZYDIS_MNEMONIC_SETNLE,
    ZYDIS_MNEMONIC_SETNO,
    ZYDIS_MNEMONIC_SETNP,
    ZYDIS_MNEMONIC_SETNS,
    ZYDIS_MNEMONIC_SETNZ,
    ZYDIS_MNEMONIC_SETO,
    ZYDIS_MNEMONIC_SETP,
    ZYDIS_MNEMONIC_SETS,
    ZYDIS_MNEMONIC_SETSSBSY,
    ZYDIS_MNEMONIC_SETZ,
    ZYDIS_MNEMONIC_SFENCE,
    ZYDIS_MNEMONIC_SGDT,
    ZYDIS_MNEMONIC_SHA1MSG1,
    ZYDIS_MNEMONIC_SHA1MSG2,
    ZYDIS_MNEMONIC_SHA1NEXTE,
    ZYDIS_MNEMONIC_SHA1RNDS4,
    ZYDIS_MNEMONIC_SHA256MSG1,
    ZYDIS_MNEMONIC_SHA256MSG2,
    ZYDIS_MNEMONIC_SHA256RNDS2,
    ZYDIS_MNEMONIC_SHL,
    ZYDIS_MNEMONIC_SHLD,
    ZYDIS_MNEMONIC_SHLX,
    ZYDIS_MNEMONIC_SHR,
    ZYDIS_MNEMONIC_SHRD,
    ZYDIS_MNEMONIC_SHRX,
    ZYDIS_MNEMONIC_SHUFPD,
    ZYDIS_MNEMONIC_SHUFPS,
    ZYDIS_MNEMONIC_SIDT,
    ZYDIS_MNEMONIC_SKINIT,
    ZYDIS_MNEMONIC_SLDT,
    ZYDIS_MNEMONIC_SLWPCB,
    ZYDIS_MNEMONIC_SMSW,
    ZYDIS_MNEMONIC_SPFLT,
    ZYDIS_MNEMONIC_SQRTPD,
    ZYDIS_MNEMONIC_SQRTPS,
    ZYDIS_MNEMONIC_SQRTSD,
    ZYDIS_MNEMONIC_SQRTSS,
    ZYDIS_MNEMONIC_STAC,
    ZYDIS_MNEMONIC_STC,
    ZYDIS_MNEMONIC_STD,
    ZYDIS_MNEMONIC_STGI,
    ZYDIS_MNEMONIC_STI,
    ZYDIS_MNEMONIC_STMXCSR,
    ZYDIS_MNEMONIC_STOSB,
    ZYDIS_MNEMONIC_STOSD,
    ZYDIS_MNEMONIC_STOSQ,
    ZYDIS_MNEMONIC_STOSW,
    ZYDIS_MNEMONIC_STR,
    ZYDIS_MNEMONIC_STTILECFG,
    ZYDIS_MNEMONIC_STUI,
    ZYDIS_MNEMONIC_SUB,
    ZYDIS_MNEMONIC_SUBPD,
    ZYDIS_MNEMONIC_SUBPS,
    ZYDIS_MNEMONIC_SUBSD,
    ZYDIS_MNEMONIC_SUBSS,
    ZYDIS_MNEMONIC_SWAPGS,
    ZYDIS_MNEMONIC_SYSCALL,
    ZYDIS_MNEMONIC_SYSENTER,
    ZYDIS_MNEMONIC_SYSEXIT,
    ZYDIS_MNEMONIC_SYSRET,
    ZYDIS_MNEMONIC_T1MSKC,
    ZYDIS_MNEMONIC_TDCALL,
    ZYDIS_MNEMONIC_TDPBF16PS,
    ZYDIS_MNEMONIC_TDPBSSD,
    ZYDIS_MNEMONIC_TDPBSUD,
    ZYDIS_MNEMONIC_TDPBUSD,
    ZYDIS_MNEMONIC_TDPBUUD,
    ZYDIS_MNEMONIC_TDPFP16PS,
    ZYDIS_MNEMONIC_TEST,
    ZYDIS_MNEMONIC_TESTUI,
    ZYDIS_MNEMONIC_TILELOADD,
    ZYDIS_MNEMONIC_TILELOADDT1,
    ZYDIS_MNEMONIC_TILERELEASE,
    ZYDIS_MNEMONIC_TILESTORED,
    ZYDIS_MNEMONIC_TILEZERO,
    ZYDIS_MNEMONIC_TLBSYNC,
    ZYDIS_MNEMONIC_TPAUSE,
    ZYDIS_MNEMONIC_TZCNT,
    ZYDIS_MNEMONIC_TZCNTI,
    ZYDIS_MNEMONIC_TZMSK,
    ZYDIS_MNEMONIC_UCOMISD,
    ZYDIS_MNEMONIC_UCOMISS,
    ZYDIS_MNEMONIC_UD0,
    ZYDIS_MNEMONIC_UD1,
    ZYDIS_MNEMONIC_UD2,
    ZYDIS_MNEMONIC_UIRET,
    ZYDIS_MNEMONIC_UMONITOR,
    ZYDIS_MNEMONIC_UMWAIT,
    ZYDIS_MNEMONIC_UNPCKHPD,
    ZYDIS_MNEMONIC_UNPCKHPS,
    ZYDIS_MNEMONIC_UNPCKLPD,
    ZYDIS_MNEMONIC_UNPCKLPS,
    ZYDIS_MNEMONIC_V4FMADDPS,
    ZYDIS_MNEMONIC_V4FMADDSS,
    ZYDIS_MNEMONIC_V4FNMADDPS,
    ZYDIS_MNEMONIC_V4FNMADDSS,
    ZYDIS_MNEMONIC_VADDNPD,
    ZYDIS_MNEMONIC_VADDNPS,
    ZYDIS_MNEMONIC_VADDPD,
    ZYDIS_MNEMONIC_VADDPH,
    ZYDIS_MNEMONIC_VADDPS,
    ZYDIS_MNEMONIC_VADDSD,
    ZYDIS_MNEMONIC_VADDSETSPS,
    ZYDIS_MNEMONIC_VADDSH,
    ZYDIS_MNEMONIC_VADDSS,
    ZYDIS_MNEMONIC_VADDSUBPD,
    ZYDIS_MNEMONIC_VADDSUBPS,
    ZYDIS_MNEMONIC_VAESDEC,
    ZYDIS_MNEMONIC_VAESDECLAST,
    ZYDIS_MNEMONIC_VAESENC,
    ZYDIS_MNEMONIC_VAESENCLAST,
    ZYDIS_MNEMONIC_VAESIMC,
    ZYDIS_MNEMONIC_VAESKEYGENASSIST,
    ZYDIS_MNEMONIC_VALIGND,
    ZYDIS_MNEMONIC_VALIGNQ,
    ZYDIS_MNEMONIC_VANDNPD,
    ZYDIS_MNEMONIC_VANDNPS,
    ZYDIS_MNEMONIC_VANDPD,
    ZYDIS_MNEMONIC_VANDPS,
    ZYDIS_MNEMONIC_VBCSTNEBF162PS,
    ZYDIS_MNEMONIC_VBCSTNESH2PS,
    ZYDIS_MNEMONIC_VBLENDMPD,
    ZYDIS_MNEMONIC_VBLENDMPS,
    ZYDIS_MNEMONIC_VBLENDPD,
    ZYDIS_MNEMONIC_VBLENDPS,
    ZYDIS_MNEMONIC_VBLENDVPD,
    ZYDIS_MNEMONIC_VBLENDVPS,
    ZYDIS_MNEMONIC_VBROADCASTF128,
    ZYDIS_MNEMONIC_VBROADCASTF32X2,
    ZYDIS_MNEMONIC_VBROADCASTF32X4,
    ZYDIS_MNEMONIC_VBROADCASTF32X8,
    ZYDIS_MNEMONIC_VBROADCASTF64X2,
    ZYDIS_MNEMONIC_VBROADCASTF64X4,
    ZYDIS_MNEMONIC_VBROADCASTI128,
    ZYDIS_MNEMONIC_VBROADCASTI32X2,
    ZYDIS_MNEMONIC_VBROADCASTI32X4,
    ZYDIS_MNEMONIC_VBROADCASTI32X8,
    ZYDIS_MNEMONIC_VBROADCASTI64X2,
    ZYDIS_MNEMONIC_VBROADCASTI64X4,
    ZYDIS_MNEMONIC_VBROADCASTSD,
    ZYDIS_MNEMONIC_VBROADCASTSS,
    ZYDIS_MNEMONIC_VCMPPD,
    ZYDIS_MNEMONIC_VCMPPH,
    ZYDIS_MNEMONIC_VCMPPS,
    ZYDIS_MNEMONIC_VCMPSD,
    ZYDIS_MNEMONIC_VCMPSH,
    ZYDIS_MNEMONIC_VCMPSS,
    ZYDIS_MNEMONIC_VCOMISD,
    ZYDIS_MNEMONIC_VCOMISH,
    ZYDIS_MNEMONIC_VCOMISS,
    ZYDIS_MNEMONIC_VCOMPRESSPD,
    ZYDIS_MNEMONIC_VCOMPRESSPS,
    ZYDIS_MNEMONIC_VCVTDQ2PD,
    ZYDIS_MNEMONIC_VCVTDQ2PH,
    ZYDIS_MNEMONIC_VCVTDQ2PS,
    ZYDIS_MNEMONIC_VCVTFXPNTDQ2PS,
    ZYDIS_MNEMONIC_VCVTFXPNTPD2DQ,
    ZYDIS_MNEMONIC_VCVTFXPNTPD2UDQ,
    ZYDIS_MNEMONIC_VCVTFXPNTPS2DQ,
    ZYDIS_MNEMONIC_VCVTFXPNTPS2UDQ,
    ZYDIS_MNEMONIC_VCVTFXPNTUDQ2PS,
    ZYDIS_MNEMONIC_VCVTNE2PS2BF16,
    ZYDIS_MNEMONIC_VCVTNEEBF162PS,
    ZYDIS_MNEMONIC_VCVTNEEPH2PS,
    ZYDIS_MNEMONIC_VCVTNEOBF162PS,
    ZYDIS_MNEMONIC_VCVTNEOPH2PS,
    ZYDIS_MNEMONIC_VCVTNEPS2BF16,
    ZYDIS_MNEMONIC_VCVTPD2DQ,
    ZYDIS_MNEMONIC_VCVTPD2PH,
    ZYDIS_MNEMONIC_VCVTPD2PS,
    ZYDIS_MNEMONIC_VCVTPD2QQ,
    ZYDIS_MNEMONIC_VCVTPD2UDQ,
    ZYDIS_MNEMONIC_VCVTPD2UQQ,
    ZYDIS_MNEMONIC_VCVTPH2DQ,
    ZYDIS_MNEMONIC_VCVTPH2PD,
    ZYDIS_MNEMONIC_VCVTPH2PS,
    ZYDIS_MNEMONIC_VCVTPH2PSX,
    ZYDIS_MNEMONIC_VCVTPH2QQ,
    ZYDIS_MNEMONIC_VCVTPH2UDQ,
    ZYDIS_MNEMONIC_VCVTPH2UQQ,
    ZYDIS_MNEMONIC_VCVTPH2UW,
    ZYDIS_MNEMONIC_VCVTPH2W,
    ZYDIS_MNEMONIC_VCVTPS2DQ,
    ZYDIS_MNEMONIC_VCVTPS2PD,
    ZYDIS_MNEMONIC_VCVTPS2PH,
    ZYDIS_MNEMONIC_VCVTPS2PHX,
    ZYDIS_MNEMONIC_VCVTPS2QQ,
    ZYDIS_MNEMONIC_VCVTPS2UDQ,
    ZYDIS_MNEMONIC_VCVTPS2UQQ,
    ZYDIS_MNEMONIC_VCVTQQ2PD,
    ZYDIS_MNEMONIC_VCVTQQ2PH,
    ZYDIS_MNEMONIC_VCVTQQ2PS,
    ZYDIS_MNEMONIC_VCVTSD2SH,
    ZYDIS_MNEMONIC_VCVTSD2SI,
    ZYDIS_MNEMONIC_VCVTSD2SS,
    ZYDIS_MNEMONIC_VCVTSD2USI,
    ZYDIS_MNEMONIC_VCVTSH2SD,
    ZYDIS_MNEMONIC_VCVTSH2SI,
    ZYDIS_MNEMONIC_VCVTSH2SS,
    ZYDIS_MNEMONIC_VCVTSH2USI,
    ZYDIS_MNEMONIC_VCVTSI2SD,
    ZYDIS_MNEMONIC_VCVTSI2SH,
    ZYDIS_MNEMONIC_VCVTSI2SS,
    ZYDIS_MNEMONIC_VCVTSS2SD,
    ZYDIS_MNEMONIC_VCVTSS2SH,
    ZYDIS_MNEMONIC_VCVTSS2SI,
    ZYDIS_MNEMONIC_VCVTSS2USI,
    ZYDIS_MNEMONIC_VCVTTPD2DQ,
    ZYDIS_MNEMONIC_VCVTTPD2QQ,
    ZYDIS_MNEMONIC_VCVTTPD2UDQ,
    ZYDIS_MNEMONIC_VCVTTPD2UQQ,
    ZYDIS_MNEMONIC_VCVTTPH2DQ,
    ZYDIS_MNEMONIC_VCVTTPH2QQ,
    ZYDIS_MNEMONIC_VCVTTPH2UDQ,
    ZYDIS_MNEMONIC_VCVTTPH2UQQ,
    ZYDIS_MNEMONIC_VCVTTPH2UW,
    ZYDIS_MNEMONIC_VCVTTPH2W,
    ZYDIS_MNEMONIC_VCVTTPS2DQ,
    ZYDIS_MNEMONIC_VCVTTPS2QQ,
    ZYDIS_MNEMONIC_VCVTTPS2UDQ,
    ZYDIS_MNEMONIC_VCVTTPS2UQQ,
    ZYDIS_MNEMONIC_VCVTTSD2SI,
    ZYDIS_MNEMONIC_VCVTTSD2USI,
    ZYDIS_MNEMONIC_VCVTTSH2SI,
    ZYDIS_MNEMONIC_VCVTTSH2USI,
    ZYDIS_MNEMONIC_VCVTTSS2SI,
    ZYDIS_MNEMONIC_VCVTTSS2USI,
    ZYDIS_MNEMONIC_VCVTUDQ2PD,
    ZYDIS_MNEMONIC_VCVTUDQ2PH,
    ZYDIS_MNEMONIC_VCVTUDQ2PS,
    ZYDIS_MNEMONIC_VCVTUQQ2PD,
    ZYDIS_MNEMONIC_VCVTUQQ2PH,
    ZYDIS_MNEMONIC_VCVTUQQ2PS,
    ZYDIS_MNEMONIC_VCVTUSI2SD,
    ZYDIS_MNEMONIC_VCVTUSI2SH,
    ZYDIS_MNEMONIC_VCVTUSI2SS,
    ZYDIS_MNEMONIC_VCVTUW2PH,
    ZYDIS_MNEMONIC_VCVTW2PH,
    ZYDIS_MNEMONIC_VDBPSADBW,
    ZYDIS_MNEMONIC_VDIVPD,
    ZYDIS_MNEMONIC_VDIVPH,
    ZYDIS_MNEMONIC_VDIVPS,
    ZYDIS_MNEMONIC_VDIVSD,
    ZYDIS_MNEMONIC_VDIVSH,
    ZYDIS_MNEMONIC_VDIVSS,
    ZYDIS_MNEMONIC_VDPBF16PS,
    ZYDIS_MNEMONIC_VDPPD,
    ZYDIS_MNEMONIC_VDPPS,
    ZYDIS_MNEMONIC_VERR,
    ZYDIS_MNEMONIC_VERW,
    ZYDIS_MNEMONIC_VEXP223PS,
    ZYDIS_MNEMONIC_VEXP2PD,
    ZYDIS_MNEMONIC_VEXP2PS,
    ZYDIS_MNEMONIC_VEXPANDPD,
    ZYDIS_MNEMONIC_VEXPANDPS,
    ZYDIS_MNEMONIC_VEXTRACTF128,
    ZYDIS_MNEMONIC_VEXTRACTF32X4,
    ZYDIS_MNEMONIC_VEXTRACTF32X8,
    ZYDIS_MNEMONIC_VEXTRACTF64X2,
    ZYDIS_MNEMONIC_VEXTRACTF64X4,
    ZYDIS_MNEMONIC_VEXTRACTI128,
    ZYDIS_MNEMONIC_VEXTRACTI32X4,
    ZYDIS_MNEMONIC_VEXTRACTI32X8,
    ZYDIS_MNEMONIC_VEXTRACTI64X2,
    ZYDIS_MNEMONIC_VEXTRACTI64X4,
    ZYDIS_MNEMONIC_VEXTRACTPS,
    ZYDIS_MNEMONIC_VFCMADDCPH,
    ZYDIS_MNEMONIC_VFCMADDCSH,
    ZYDIS_MNEMONIC_VFCMULCPH,
    ZYDIS_MNEMONIC_VFCMULCSH,
    ZYDIS_MNEMONIC_VFIXUPIMMPD,
    ZYDIS_MNEMONIC_VFIXUPIMMPS,
    ZYDIS_MNEMONIC_VFIXUPIMMSD,
    ZYDIS_MNEMONIC_VFIXUPIMMSS,
    ZYDIS_MNEMONIC_VFIXUPNANPD,
    ZYDIS_MNEMONIC_VFIXUPNANPS,
    ZYDIS_MNEMONIC_VFMADD132PD,
    ZYDIS_MNEMONIC_VFMADD132PH,
    ZYDIS_MNEMONIC_VFMADD132PS,
    ZYDIS_MNEMONIC_VFMADD132SD,
    ZYDIS_MNEMONIC_VFMADD132SH,
    ZYDIS_MNEMONIC_VFMADD132SS,
    ZYDIS_MNEMONIC_VFMADD213PD,
    ZYDIS_MNEMONIC_VFMADD213PH,
    ZYDIS_MNEMONIC_VFMADD213PS,
    ZYDIS_MNEMONIC_VFMADD213SD,
    ZYDIS_MNEMONIC_VFMADD213SH,
    ZYDIS_MNEMONIC_VFMADD213SS,
    ZYDIS_MNEMONIC_VFMADD231PD,
    ZYDIS_MNEMONIC_VFMADD231PH,
    ZYDIS_MNEMONIC_VFMADD231PS,
    ZYDIS_MNEMONIC_VFMADD231SD,
    ZYDIS_MNEMONIC_VFMADD231SH,
    ZYDIS_MNEMONIC_VFMADD231SS,
    ZYDIS_MNEMONIC_VFMADD233PS,
    ZYDIS_MNEMONIC_VFMADDCPH,
    ZYDIS_MNEMONIC_VFMADDCSH,
    ZYDIS_MNEMONIC_VFMADDPD,
    ZYDIS_MNEMONIC_VFMADDPS,
    ZYDIS_MNEMONIC_VFMADDSD,
    ZYDIS_MNEMONIC_VFMADDSS,
    ZYDIS_MNEMONIC_VFMADDSUB132PD,
    ZYDIS_MNEMONIC_VFMADDSUB132PH,
    ZYDIS_MNEMONIC_VFMADDSUB132PS,
    ZYDIS_MNEMONIC_VFMADDSUB213PD,
    ZYDIS_MNEMONIC_VFMADDSUB213PH,
    ZYDIS_MNEMONIC_VFMADDSUB213PS,
    ZYDIS_MNEMONIC_VFMADDSUB231PD,
    ZYDIS_MNEMONIC_VFMADDSUB231PH,
    ZYDIS_MNEMONIC_VFMADDSUB231PS,
    ZYDIS_MNEMONIC_VFMADDSUBPD,
    ZYDIS_MNEMONIC_VFMADDSUBPS,
    ZYDIS_MNEMONIC_VFMSUB132PD,
    ZYDIS_MNEMONIC_VFMSUB132PH,
    ZYDIS_MNEMONIC_VFMSUB132PS,
    ZYDIS_MNEMONIC_VFMSUB132SD,
    ZYDIS_MNEMONIC_VFMSUB132SH,
    ZYDIS_MNEMONIC_VFMSUB132SS,
    ZYDIS_MNEMONIC_VFMSUB213PD,
    ZYDIS_MNEMONIC_VFMSUB213PH,
    ZYDIS_MNEMONIC_VFMSUB213PS,
    ZYDIS_MNEMONIC_VFMSUB213SD,
    ZYDIS_MNEMONIC_VFMSUB213SH,
    ZYDIS_MNEMONIC_VFMSUB213SS,
    ZYDIS_MNEMONIC_VFMSUB231PD,
    ZYDIS_MNEMONIC_VFMSUB231PH,
    ZYDIS_MNEMONIC_VFMSUB231PS,
    ZYDIS_MNEMONIC_VFMSUB231SD,
    ZYDIS_MNEMONIC_VFMSUB231SH,
    ZYDIS_MNEMONIC_VFMSUB231SS,
    ZYDIS_MNEMONIC_VFMSUBADD132PD,
    ZYDIS_MNEMONIC_VFMSUBADD132PH,
    ZYDIS_MNEMONIC_VFMSUBADD132PS,
    ZYDIS_MNEMONIC_VFMSUBADD213PD,
    ZYDIS_MNEMONIC_VFMSUBADD213PH,
    ZYDIS_MNEMONIC_VFMSUBADD213PS,
    ZYDIS_MNEMONIC_VFMSUBADD231PD,
    ZYDIS_MNEMONIC_VFMSUBADD231PH,
    ZYDIS_MNEMONIC_VFMSUBADD231PS,
    ZYDIS_MNEMONIC_VFMSUBADDPD,
    ZYDIS_MNEMONIC_VFMSUBADDPS,
    ZYDIS_MNEMONIC_VFMSUBPD,
    ZYDIS_MNEMONIC_VFMSUBPS,
    ZYDIS_MNEMONIC_VFMSUBSD,
    ZYDIS_MNEMONIC_VFMSUBSS,
    ZYDIS_MNEMONIC_VFMULCPH,
    ZYDIS_MNEMONIC_VFMULCSH,
    ZYDIS_MNEMONIC_VFNMADD132PD,
    ZYDIS_MNEMONIC_VFNMADD132PH,
    ZYDIS_MNEMONIC_VFNMADD132PS,
    ZYDIS_MNEMONIC_VFNMADD132SD,
    ZYDIS_MNEMONIC_VFNMADD132SH,
    ZYDIS_MNEMONIC_VFNMADD132SS,
    ZYDIS_MNEMONIC_VFNMADD213PD,
    ZYDIS_MNEMONIC_VFNMADD213PH,
    ZYDIS_MNEMONIC_VFNMADD213PS,
    ZYDIS_MNEMONIC_VFNMADD213SD,
    ZYDIS_MNEMONIC_VFNMADD213SH,
    ZYDIS_MNEMONIC_VFNMADD213SS,
    ZYDIS_MNEMONIC_VFNMADD231PD,
    ZYDIS_MNEMONIC_VFNMADD231PH,
    ZYDIS_MNEMONIC_VFNMADD231PS,
    ZYDIS_MNEMONIC_VFNMADD231SD,
    ZYDIS_MNEMONIC_VFNMADD231SH,
    ZYDIS_MNEMONIC_VFNMADD231SS,
    ZYDIS_MNEMONIC_VFNMADDPD,
    ZYDIS_MNEMONIC_VFNMADDPS,
    ZYDIS_MNEMONIC_VFNMADDSD,
    ZYDIS_MNEMONIC_VFNMADDSS,
    ZYDIS_MNEMONIC_VFNMSUB132PD,
    ZYDIS_MNEMONIC_VFNMSUB132PH,
    ZYDIS_MNEMONIC_VFNMSUB132PS,
    ZYDIS_MNEMONIC_VFNMSUB132SD,
    ZYDIS_MNEMONIC_VFNMSUB132SH,
    ZYDIS_MNEMONIC_VFNMSUB132SS,
    ZYDIS_MNEMONIC_VFNMSUB213PD,
    ZYDIS_MNEMONIC_VFNMSUB213PH,
    ZYDIS_MNEMONIC_VFNMSUB213PS,
    ZYDIS_MNEMONIC_VFNMSUB213SD,
    ZYDIS_MNEMONIC_VFNMSUB213SH,
    ZYDIS_MNEMONIC_VFNMSUB213SS,
    ZYDIS_MNEMONIC_VFNMSUB231PD,
    ZYDIS_MNEMONIC_VFNMSUB231PH,
    ZYDIS_MNEMONIC_VFNMSUB231PS,
    ZYDIS_MNEMONIC_VFNMSUB231SD,
    ZYDIS_MNEMONIC_VFNMSUB231SH,
    ZYDIS_MNEMONIC_VFNMSUB231SS,
    ZYDIS_MNEMONIC_VFNMSUBPD,
    ZYDIS_MNEMONIC_VFNMSUBPS,
    ZYDIS_MNEMONIC_VFNMSUBSD,
    ZYDIS_MNEMONIC_VFNMSUBSS,
    ZYDIS_MNEMONIC_VFPCLASSPD,
    ZYDIS_MNEMONIC_VFPCLASSPH,
    ZYDIS_MNEMONIC_VFPCLASSPS,
    ZYDIS_MNEMONIC_VFPCLASSSD,
    ZYDIS_MNEMONIC_VFPCLASSSH,
    ZYDIS_MNEMONIC_VFPCLASSSS,
    ZYDIS_MNEMONIC_VFRCZPD,
    ZYDIS_MNEMONIC_VFRCZPS,
    ZYDIS_MNEMONIC_VFRCZSD,
    ZYDIS_MNEMONIC_VFRCZSS,
    ZYDIS_MNEMONIC_VGATHERDPD,
    ZYDIS_MNEMONIC_VGATHERDPS,
    ZYDIS_MNEMONIC_VGATHERPF0DPD,
    ZYDIS_MNEMONIC_VGATHERPF0DPS,
    ZYDIS_MNEMONIC_VGATHERPF0HINTDPD,
    ZYDIS_MNEMONIC_VGATHERPF0HINTDPS,
    ZYDIS_MNEMONIC_VGATHERPF0QPD,
    ZYDIS_MNEMONIC_VGATHERPF0QPS,
    ZYDIS_MNEMONIC_VGATHERPF1DPD,
    ZYDIS_MNEMONIC_VGATHERPF1DPS,
    ZYDIS_MNEMONIC_VGATHERPF1QPD,
    ZYDIS_MNEMONIC_VGATHERPF1QPS,
    ZYDIS_MNEMONIC_VGATHERQPD,
    ZYDIS_MNEMONIC_VGATHERQPS,
    ZYDIS_MNEMONIC_VGETEXPPD,
    ZYDIS_MNEMONIC_VGETEXPPH,
    ZYDIS_MNEMONIC_VGETEXPPS,
    ZYDIS_MNEMONIC_VGETEXPSD,
    ZYDIS_MNEMONIC_VGETEXPSH,
    ZYDIS_MNEMONIC_VGETEXPSS,
    ZYDIS_MNEMONIC_VGETMANTPD,
    ZYDIS_MNEMONIC_VGETMANTPH,
    ZYDIS_MNEMONIC_VGETMANTPS,
    ZYDIS_MNEMONIC_VGETMANTSD,
    ZYDIS_MNEMONIC_VGETMANTSH,
    ZYDIS_MNEMONIC_VGETMANTSS,
    ZYDIS_MNEMONIC_VGF2P8AFFINEINVQB,
    ZYDIS_MNEMONIC_VGF2P8AFFINEQB,
    ZYDIS_MNEMONIC_VGF2P8MULB,
    ZYDIS_MNEMONIC_VGMAXABSPS,
    ZYDIS_MNEMONIC_VGMAXPD,
    ZYDIS_MNEMONIC_VGMAXPS,
    ZYDIS_MNEMONIC_VGMINPD,
    ZYDIS_MNEMONIC_VGMINPS,
    ZYDIS_MNEMONIC_VHADDPD,
    ZYDIS_MNEMONIC_VHADDPS,
    ZYDIS_MNEMONIC_VHSUBPD,
    ZYDIS_MNEMONIC_VHSUBPS,
    ZYDIS_MNEMONIC_VINSERTF128,
    ZYDIS_MNEMONIC_VINSERTF32X4,
    ZYDIS_MNEMONIC_VINSERTF32X8,
    ZYDIS_MNEMONIC_VINSERTF64X2,
    ZYDIS_MNEMONIC_VINSERTF64X4,
    ZYDIS_MNEMONIC_VINSERTI128,
    ZYDIS_MNEMONIC_VINSERTI32X4,
    ZYDIS_MNEMONIC_VINSERTI32X8,
    ZYDIS_MNEMONIC_VINSERTI64X2,
    ZYDIS_MNEMONIC_VINSERTI64X4,
    ZYDIS_MNEMONIC_VINSERTPS,
    ZYDIS_MNEMONIC_VLDDQU,
    ZYDIS_MNEMONIC_VLDMXCSR,
    ZYDIS_MNEMONIC_VLOADUNPACKHD,
    ZYDIS_MNEMONIC_VLOADUNPACKHPD,
    ZYDIS_MNEMONIC_VLOADUNPACKHPS,
    ZYDIS_MNEMONIC_VLOADUNPACKHQ,
    ZYDIS_MNEMONIC_VLOADUNPACKLD,
    ZYDIS_MNEMONIC_VLOADUNPACKLPD,
    ZYDIS_MNEMONIC_VLOADUNPACKLPS,
    ZYDIS_MNEMONIC_VLOADUNPACKLQ,
    ZYDIS_MNEMONIC_VLOG2PS,
    ZYDIS_MNEMONIC_VMASKMOVDQU,
    ZYDIS_MNEMONIC_VMASKMOVPD,
    ZYDIS_MNEMONIC_VMASKMOVPS,
    ZYDIS_MNEMONIC_VMAXPD,
    ZYDIS_MNEMONIC_VMAXPH,
    ZYDIS_MNEMONIC_VMAXPS,
    ZYDIS_MNEMONIC_VMAXSD,
    ZYDIS_MNEMONIC_VMAXSH,
    ZYDIS_MNEMONIC_VMAXSS,
    ZYDIS_MNEMONIC_VMCALL,
    ZYDIS_MNEMONIC_VMCLEAR,
    ZYDIS_MNEMONIC_VMFUNC,
    ZYDIS_MNEMONIC_VMINPD,
    ZYDIS_MNEMONIC_VMINPH,
    ZYDIS_MNEMONIC_VMINPS,
    ZYDIS_MNEMONIC_VMINSD,
    ZYDIS_MNEMONIC_VMINSH,
    ZYDIS_MNEMONIC_VMINSS,
    ZYDIS_MNEMONIC_VMLAUNCH,
    ZYDIS_MNEMONIC_VMLOAD,
    ZYDIS_MNEMONIC_VMMCALL,
    ZYDIS_MNEMONIC_VMOVAPD,
    ZYDIS_MNEMONIC_VMOVAPS,
    ZYDIS_MNEMONIC_VMOVD,
    ZYDIS_MNEMONIC_VMOVDDUP,
    ZYDIS_MNEMONIC_VMOVDQA,
    ZYDIS_MNEMONIC_VMOVDQA32,
    ZYDIS_MNEMONIC_VMOVDQA64,
    ZYDIS_MNEMONIC_VMOVDQU,
    ZYDIS_MNEMONIC_VMOVDQU16,
    ZYDIS_MNEMONIC_VMOVDQU32,
    ZYDIS_MNEMONIC_VMOVDQU64,
    ZYDIS_MNEMONIC_VMOVDQU8,
    ZYDIS_MNEMONIC_VMOVHLPS,
    ZYDIS_MNEMONIC_VMOVHPD,
    ZYDIS_MNEMONIC_VMOVHPS,
    ZYDIS_MNEMONIC_VMOVLHPS,
    ZYDIS_MNEMONIC_VMOVLPD,
    ZYDIS_MNEMONIC_VMOVLPS,
    ZYDIS_MNEMONIC_VMOVMSKPD,
    ZYDIS_MNEMONIC_VMOVMSKPS,
    ZYDIS_MNEMONIC_VMOVNRAPD,
    ZYDIS_MNEMONIC_VMOVNRAPS,
    ZYDIS_MNEMONIC_VMOVNRNGOAPD,
    ZYDIS_MNEMONIC_VMOVNRNGOAPS,
    ZYDIS_MNEMONIC_VMOVNTDQ,
    ZYDIS_MNEMONIC_VMOVNTDQA,
    ZYDIS_MNEMONIC_VMOVNTPD,
    ZYDIS_MNEMONIC_VMOVNTPS,
    ZYDIS_MNEMONIC_VMOVQ,
    ZYDIS_MNEMONIC_VMOVSD,
    ZYDIS_MNEMONIC_VMOVSH,
    ZYDIS_MNEMONIC_VMOVSHDUP,
    ZYDIS_MNEMONIC_VMOVSLDUP,
    ZYDIS_MNEMONIC_VMOVSS,
    ZYDIS_MNEMONIC_VMOVUPD,
    ZYDIS_MNEMONIC_VMOVUPS,
    ZYDIS_MNEMONIC_VMOVW,
    ZYDIS_MNEMONIC_VMPSADBW,
    ZYDIS_MNEMONIC_VMPTRLD,
    ZYDIS_MNEMONIC_VMPTRST,
    ZYDIS_MNEMONIC_VMREAD,
    ZYDIS_MNEMONIC_VMRESUME,
    ZYDIS_MNEMONIC_VMRUN,
    ZYDIS_MNEMONIC_VMSAVE,
    ZYDIS_MNEMONIC_VMULPD,
    ZYDIS_MNEMONIC_VMULPH,
    ZYDIS_MNEMONIC_VMULPS,
    ZYDIS_MNEMONIC_VMULSD,
    ZYDIS_MNEMONIC_VMULSH,
    ZYDIS_MNEMONIC_VMULSS,
    ZYDIS_MNEMONIC_VMWRITE,
    ZYDIS_MNEMONIC_VMXOFF,
    ZYDIS_MNEMONIC_VMXON,
    ZYDIS_MNEMONIC_VORPD,
    ZYDIS_MNEMONIC_VORPS,
    ZYDIS_MNEMONIC_VP2INTERSECTD,
    ZYDIS_MNEMONIC_VP2INTERSECTQ,
    ZYDIS_MNEMONIC_VP4DPWSSD,
    ZYDIS_MNEMONIC_VP4DPWSSDS,
    ZYDIS_MNEMONIC_VPABSB,
    ZYDIS_MNEMONIC_VPABSD,
    ZYDIS_MNEMONIC_VPABSQ,
    ZYDIS_MNEMONIC_VPABSW,
    ZYDIS_MNEMONIC_VPACKSSDW,
    ZYDIS_MNEMONIC_VPACKSSWB,
    ZYDIS_MNEMONIC_VPACKSTOREHD,
    ZYDIS_MNEMONIC_VPACKSTOREHPD,
    ZYDIS_MNEMONIC_VPACKSTOREHPS,
    ZYDIS_MNEMONIC_VPACKSTOREHQ,
    ZYDIS_MNEMONIC_VPACKSTORELD,
    ZYDIS_MNEMONIC_VPACKSTORELPD,
    ZYDIS_MNEMONIC_VPACKSTORELPS,
    ZYDIS_MNEMONIC_VPACKSTORELQ,
    ZYDIS_MNEMONIC_VPACKUSDW,
    ZYDIS_MNEMONIC_VPACKUSWB,
    ZYDIS_MNEMONIC_VPADCD,
    ZYDIS_MNEMONIC_VPADDB,
    ZYDIS_MNEMONIC_VPADDD,
    ZYDIS_MNEMONIC_VPADDQ,
    ZYDIS_MNEMONIC_VPADDSB,
    ZYDIS_MNEMONIC_VPADDSETCD,
    ZYDIS_MNEMONIC_VPADDSETSD,
    ZYDIS_MNEMONIC_VPADDSW,
    ZYDIS_MNEMONIC_VPADDUSB,
    ZYDIS_MNEMONIC_VPADDUSW,
    ZYDIS_MNEMONIC_VPADDW,
    ZYDIS_MNEMONIC_VPALIGNR,
    ZYDIS_MNEMONIC_VPAND,
    ZYDIS_MNEMONIC_VPANDD,
    ZYDIS_MNEMONIC_VPANDN,
    ZYDIS_MNEMONIC_VPANDND,
    ZYDIS_MNEMONIC_VPANDNQ,
    ZYDIS_MNEMONIC_VPANDQ,
    ZYDIS_MNEMONIC_VPAVGB,
    ZYDIS_MNEMONIC_VPAVGW,
    ZYDIS_MNEMONIC_VPBLENDD,
    ZYDIS_MNEMONIC_VPBLENDMB,
    ZYDIS_MNEMONIC_VPBLENDMD,
    ZYDIS_MNEMONIC_VPBLENDMQ,
    ZYDIS_MNEMONIC_VPBLENDMW,
    ZYDIS_MNEMONIC_VPBLENDVB,
    ZYDIS_MNEMONIC_VPBLENDW,
    ZYDIS_MNEMONIC_VPBROADCASTB,
    ZYDIS_MNEMONIC_VPBROADCASTD,
    ZYDIS_MNEMONIC_VPBROADCASTMB2Q,
    ZYDIS_MNEMONIC_VPBROADCASTMW2D,
    ZYDIS_MNEMONIC_VPBROADCASTQ,
    ZYDIS_MNEMONIC_VPBROADCASTW,
    ZYDIS_MNEMONIC_VPCLMULQDQ,
    ZYDIS_MNEMONIC_VPCMOV,
    ZYDIS_MNEMONIC_VPCMPB,
    ZYDIS_MNEMONIC_VPCMPD,
    ZYDIS_MNEMONIC_VPCMPEQB,
    ZYDIS_MNEMONIC_VPCMPEQD,
    ZYDIS_MNEMONIC_VPCMPEQQ,
    ZYDIS_MNEMONIC_VPCMPEQW,
    ZYDIS_MNEMONIC_VPCMPESTRI,
    ZYDIS_MNEMONIC_VPCMPESTRM,
    ZYDIS_MNEMONIC_VPCMPGTB,
    ZYDIS_MNEMONIC_VPCMPGTD,
    ZYDIS_MNEMONIC_VPCMPGTQ,
    ZYDIS_MNEMONIC_VPCMPGTW,
    ZYDIS_MNEMONIC_VPCMPISTRI,
    ZYDIS_MNEMONIC_VPCMPISTRM,
    ZYDIS_MNEMONIC_VPCMPLTD,
    ZYDIS_MNEMONIC_VPCMPQ,
    ZYDIS_MNEMONIC_VPCMPUB,
    ZYDIS_MNEMONIC_VPCMPUD,
    ZYDIS_MNEMONIC_VPCMPUQ,
    ZYDIS_MNEMONIC_VPCMPUW,
    ZYDIS_MNEMONIC_VPCMPW,
    ZYDIS_MNEMONIC_VPCOMB,
    ZYDIS_MNEMONIC_VPCOMD,
    ZYDIS_MNEMONIC_VPCOMPRESSB,
    ZYDIS_MNEMONIC_VPCOMPRESSD,
    ZYDIS_MNEMONIC_VPCOMPRESSQ,
    ZYDIS_MNEMONIC_VPCOMPRESSW,
    ZYDIS_MNEMONIC_VPCOMQ,
    ZYDIS_MNEMONIC_VPCOMUB,
    ZYDIS_MNEMONIC_VPCOMUD,
    ZYDIS_MNEMONIC_VPCOMUQ,
    ZYDIS_MNEMONIC_VPCOMUW,
    ZYDIS_MNEMONIC_VPCOMW,
    ZYDIS_MNEMONIC_VPCONFLICTD,
    ZYDIS_MNEMONIC_VPCONFLICTQ,
    ZYDIS_MNEMONIC_VPDPBSSD,
    ZYDIS_MNEMONIC_VPDPBSSDS,
    ZYDIS_MNEMONIC_VPDPBSUD,
    ZYDIS_MNEMONIC_VPDPBSUDS,
    ZYDIS_MNEMONIC_VPDPBUSD,
    ZYDIS_MNEMONIC_VPDPBUSDS,
    ZYDIS_MNEMONIC_VPDPBUUD,
    ZYDIS_MNEMONIC_VPDPBUUDS,
    ZYDIS_MNEMONIC_VPDPWSSD,
    ZYDIS_MNEMONIC_VPDPWSSDS,
    ZYDIS_MNEMONIC_VPDPWSUD,
    ZYDIS_MNEMONIC_VPDPWSUDS,
    ZYDIS_MNEMONIC_VPDPWUSD,
    ZYDIS_MNEMONIC_VPDPWUSDS,
    ZYDIS_MNEMONIC_VPDPWUUD,
    ZYDIS_MNEMONIC_VPDPWUUDS,
    ZYDIS_MNEMONIC_VPERM2F128,
    ZYDIS_MNEMONIC_VPERM2I128,
    ZYDIS_MNEMONIC_VPERMB,
    ZYDIS_MNEMONIC_VPERMD,
    ZYDIS_MNEMONIC_VPERMF32X4,
    ZYDIS_MNEMONIC_VPERMI2B,
    ZYDIS_MNEMONIC_VPERMI2D,
    ZYDIS_MNEMONIC_VPERMI2PD,
    ZYDIS_MNEMONIC_VPERMI2PS,
    ZYDIS_MNEMONIC_VPERMI2Q,
    ZYDIS_MNEMONIC_VPERMI2W,
    ZYDIS_MNEMONIC_VPERMIL2PD,
    ZYDIS_MNEMONIC_VPERMIL2PS,
    ZYDIS_MNEMONIC_VPERMILPD,
    ZYDIS_MNEMONIC_VPERMILPS,
    ZYDIS_MNEMONIC_VPERMPD,
    ZYDIS_MNEMONIC_VPERMPS,
    ZYDIS_MNEMONIC_VPERMQ,
    ZYDIS_MNEMONIC_VPERMT2B,
    ZYDIS_MNEMONIC_VPERMT2D,
    ZYDIS_MNEMONIC_VPERMT2PD,
    ZYDIS_MNEMONIC_VPERMT2PS,
    ZYDIS_MNEMONIC_VPERMT2Q,
    ZYDIS_MNEMONIC_VPERMT2W,
    ZYDIS_MNEMONIC_VPERMW,
    ZYDIS_MNEMONIC_VPEXPANDB,
    ZYDIS_MNEMONIC_VPEXPANDD,
    ZYDIS_MNEMONIC_VPEXPANDQ,
    ZYDIS_MNEMONIC_VPEXPANDW,
    ZYDIS_MNEMONIC_VPEXTRB,
    ZYDIS_MNEMONIC_VPEXTRD,
    ZYDIS_MNEMONIC_VPEXTRQ,
    ZYDIS_MNEMONIC_VPEXTRW,
    ZYDIS_MNEMONIC_VPGATHERDD,
    ZYDIS_MNEMONIC_VPGATHERDQ,
    ZYDIS_MNEMONIC_VPGATHERQD,
    ZYDIS_MNEMONIC_VPGATHERQQ,
    ZYDIS_MNEMONIC_VPHADDBD,
    ZYDIS_MNEMONIC_VPHADDBQ,
    ZYDIS_MNEMONIC_VPHADDBW,
    ZYDIS_MNEMONIC_VPHADDD,
    ZYDIS_MNEMONIC_VPHADDDQ,
    ZYDIS_MNEMONIC_VPHADDSW,
    ZYDIS_MNEMONIC_VPHADDUBD,
    ZYDIS_MNEMONIC_VPHADDUBQ,
    ZYDIS_MNEMONIC_VPHADDUBW,
    ZYDIS_MNEMONIC_VPHADDUDQ,
    ZYDIS_MNEMONIC_VPHADDUWD,
    ZYDIS_MNEMONIC_VPHADDUWQ,
    ZYDIS_MNEMONIC_VPHADDW,
    ZYDIS_MNEMONIC_VPHADDWD,
    ZYDIS_MNEMONIC_VPHADDWQ,
    ZYDIS_MNEMONIC_VPHMINPOSUW,
    ZYDIS_MNEMONIC_VPHSUBBW,
    ZYDIS_MNEMONIC_VPHSUBD,
    ZYDIS_MNEMONIC_VPHSUBDQ,
    ZYDIS_MNEMONIC_VPHSUBSW,
    ZYDIS_MNEMONIC_VPHSUBW,
    ZYDIS_MNEMONIC_VPHSUBWD,
    ZYDIS_MNEMONIC_VPINSRB,
    ZYDIS_MNEMONIC_VPINSRD,
    ZYDIS_MNEMONIC_VPINSRQ,
    ZYDIS_MNEMONIC_VPINSRW,
    ZYDIS_MNEMONIC_VPLZCNTD,
    ZYDIS_MNEMONIC_VPLZCNTQ,
    ZYDIS_MNEMONIC_VPMACSDD,
    ZYDIS_MNEMONIC_VPMACSDQH,
    ZYDIS_MNEMONIC_VPMACSDQL,
    ZYDIS_MNEMONIC_VPMACSSDD,
    ZYDIS_MNEMONIC_VPMACSSDQH,
    ZYDIS_MNEMONIC_VPMACSSDQL,
    ZYDIS_MNEMONIC_VPMACSSWD,
    ZYDIS_MNEMONIC_VPMACSSWW,
    ZYDIS_MNEMONIC_VPMACSWD,
    ZYDIS_MNEMONIC_VPMACSWW,
    ZYDIS_MNEMONIC_VPMADCSSWD,
    ZYDIS_MNEMONIC_VPMADCSWD,
    ZYDIS_MNEMONIC_VPMADD231D,
    ZYDIS_MNEMONIC_VPMADD233D,
    ZYDIS_MNEMONIC_VPMADD52HUQ,
    ZYDIS_MNEMONIC_VPMADD52LUQ,
    ZYDIS_MNEMONIC_VPMADDUBSW,
    ZYDIS_MNEMONIC_VPMADDWD,
    ZYDIS_MNEMONIC_VPMASKMOVD,
    ZYDIS_MNEMONIC_VPMASKMOVQ,
    ZYDIS_MNEMONIC_VPMAXSB,
    ZYDIS_MNEMONIC_VPMAXSD,
    ZYDIS_MNEMONIC_VPMAXSQ,
    ZYDIS_MNEMONIC_VPMAXSW,
    ZYDIS_MNEMONIC_VPMAXUB,
    ZYDIS_MNEMONIC_VPMAXUD,
    ZYDIS_MNEMONIC_VPMAXUQ,
    ZYDIS_MNEMONIC_VPMAXUW,
    ZYDIS_MNEMONIC_VPMINSB,
    ZYDIS_MNEMONIC_VPMINSD,
    ZYDIS_MNEMONIC_VPMINSQ,
    ZYDIS_MNEMONIC_VPMINSW,
    ZYDIS_MNEMONIC_VPMINUB,
    ZYDIS_MNEMONIC_VPMINUD,
    ZYDIS_MNEMONIC_VPMINUQ,
    ZYDIS_MNEMONIC_VPMINUW,
    ZYDIS_MNEMONIC_VPMOVB2M,
    ZYDIS_MNEMONIC_VPMOVD2M,
    ZYDIS_MNEMONIC_VPMOVDB,
    ZYDIS_MNEMONIC_VPMOVDW,
    ZYDIS_MNEMONIC_VPMOVM2B,
    ZYDIS_MNEMONIC_VPMOVM2D,
    ZYDIS_MNEMONIC_VPMOVM2Q,
    ZYDIS_MNEMONIC_VPMOVM2W,
    ZYDIS_MNEMONIC_VPMOVMSKB,
    ZYDIS_MNEMONIC_VPMOVQ2M,
    ZYDIS_MNEMONIC_VPMOVQB,
    ZYDIS_MNEMONIC_VPMOVQD,
    ZYDIS_MNEMONIC_VPMOVQW,
    ZYDIS_MNEMONIC_VPMOVSDB,
    ZYDIS_MNEMONIC_VPMOVSDW,
    ZYDIS_MNEMONIC_VPMOVSQB,
    ZYDIS_MNEMONIC_VPMOVSQD,
    ZYDIS_MNEMONIC_VPMOVSQW,
    ZYDIS_MNEMONIC_VPMOVSWB,
    ZYDIS_MNEMONIC_VPMOVSXBD,
    ZYDIS_MNEMONIC_VPMOVSXBQ,
    ZYDIS_MNEMONIC_VPMOVSXBW,
    ZYDIS_MNEMONIC_VPMOVSXDQ,
    ZYDIS_MNEMONIC_VPMOVSXWD,
    ZYDIS_MNEMONIC_VPMOVSXWQ,
    ZYDIS_MNEMONIC_VPMOVUSDB,
    ZYDIS_MNEMONIC_VPMOVUSDW,
    ZYDIS_MNEMONIC_VPMOVUSQB,
    ZYDIS_MNEMONIC_VPMOVUSQD,
    ZYDIS_MNEMONIC_VPMOVUSQW,
    ZYDIS_MNEMONIC_VPMOVUSWB,
    ZYDIS_MNEMONIC_VPMOVW2M,
    ZYDIS_MNEMONIC_VPMOVWB,
    ZYDIS_MNEMONIC_VPMOVZXBD,
    ZYDIS_MNEMONIC_VPMOVZXBQ,
    ZYDIS_MNEMONIC_VPMOVZXBW,
    ZYDIS_MNEMONIC_VPMOVZXDQ,
    ZYDIS_MNEMONIC_VPMOVZXWD,
    ZYDIS_MNEMONIC_VPMOVZXWQ,
    ZYDIS_MNEMONIC_VPMULDQ,
    ZYDIS_MNEMONIC_VPMULHD,
    ZYDIS_MNEMONIC_VPMULHRSW,
    ZYDIS_MNEMONIC_VPMULHUD,
    ZYDIS_MNEMONIC_VPMULHUW,
    ZYDIS_MNEMONIC_VPMULHW,
    ZYDIS_MNEMONIC_VPMULLD,
    ZYDIS_MNEMONIC_VPMULLQ,
    ZYDIS_MNEMONIC_VPMULLW,
    ZYDIS_MNEMONIC_VPMULTISHIFTQB,
    ZYDIS_MNEMONIC_VPMULUDQ,
    ZYDIS_MNEMONIC_VPOPCNTB,
    ZYDIS_MNEMONIC_VPOPCNTD,
    ZYDIS_MNEMONIC_VPOPCNTQ,
    ZYDIS_MNEMONIC_VPOPCNTW,
    ZYDIS_MNEMONIC_VPOR,
    ZYDIS_MNEMONIC_VPORD,
    ZYDIS_MNEMONIC_VPORQ,
    ZYDIS_MNEMONIC_VPPERM,
    ZYDIS_MNEMONIC_VPREFETCH0,
    ZYDIS_MNEMONIC_VPREFETCH1,
    ZYDIS_MNEMONIC_VPREFETCH2,
    ZYDIS_MNEMONIC_VPREFETCHE0,
    ZYDIS_MNEMONIC_VPREFETCHE1,
    ZYDIS_MNEMONIC_VPREFETCHE2,
    ZYDIS_MNEMONIC_VPREFETCHENTA,
    ZYDIS_MNEMONIC_VPREFETCHNTA,
    ZYDIS_MNEMONIC_VPROLD,
    ZYDIS_MNEMONIC_VPROLQ,
    ZYDIS_MNEMONIC_VPROLVD,
    ZYDIS_MNEMONIC_VPROLVQ,
    ZYDIS_MNEMONIC_VPRORD,
    ZYDIS_MNEMONIC_VPRORQ,
    ZYDIS_MNEMONIC_VPRORVD,
    ZYDIS_MNEMONIC_VPRORVQ,
    ZYDIS_MNEMONIC_VPROTB,
    ZYDIS_MNEMONIC_VPROTD,
    ZYDIS_MNEMONIC_VPROTQ,
    ZYDIS_MNEMONIC_VPROTW,
    ZYDIS_MNEMONIC_VPSADBW,
    ZYDIS_MNEMONIC_VPSBBD,
    ZYDIS_MNEMONIC_VPSBBRD,
    ZYDIS_MNEMONIC_VPSCATTERDD,
    ZYDIS_MNEMONIC_VPSCATTERDQ,
    ZYDIS_MNEMONIC_VPSCATTERQD,
    ZYDIS_MNEMONIC_VPSCATTERQQ,
    ZYDIS_MNEMONIC_VPSHAB,
    ZYDIS_MNEMONIC_VPSHAD,
    ZYDIS_MNEMONIC_VPSHAQ,
    ZYDIS_MNEMONIC_VPSHAW,
    ZYDIS_MNEMONIC_VPSHLB,
    ZYDIS_MNEMONIC_VPSHLD,
    ZYDIS_MNEMONIC_VPSHLDD,
    ZYDIS_MNEMONIC_VPSHLDQ,
    ZYDIS_MNEMONIC_VPSHLDVD,
    ZYDIS_MNEMONIC_VPSHLDVQ,
    ZYDIS_MNEMONIC_VPSHLDVW,
    ZYDIS_MNEMONIC_VPSHLDW,
    ZYDIS_MNEMONIC_VPSHLQ,
    ZYDIS_MNEMONIC_VPSHLW,
    ZYDIS_MNEMONIC_VPSHRDD,
    ZYDIS_MNEMONIC_VPSHRDQ,
    ZYDIS_MNEMONIC_VPSHRDVD,
    ZYDIS_MNEMONIC_VPSHRDVQ,
    ZYDIS_MNEMONIC_VPSHRDVW,
    ZYDIS_MNEMONIC_VPSHRDW,
    ZYDIS_MNEMONIC_VPSHUFB,
    ZYDIS_MNEMONIC_VPSHUFBITQMB,
    ZYDIS_MNEMONIC_VPSHUFD,
    ZYDIS_MNEMONIC_VPSHUFHW,
    ZYDIS_MNEMONIC_VPSHUFLW,
    ZYDIS_MNEMONIC_VPSIGNB,
    ZYDIS_MNEMONIC_VPSIGND,
    ZYDIS_MNEMONIC_VPSIGNW,
    ZYDIS_MNEMONIC_VPSLLD,
    ZYDIS_MNEMONIC_VPSLLDQ,
    ZYDIS_MNEMONIC_VPSLLQ,
    ZYDIS_MNEMONIC_VPSLLVD,
    ZYDIS_MNEMONIC_VPSLLVQ,
    ZYDIS_MNEMONIC_VPSLLVW,
    ZYDIS_MNEMONIC_VPSLLW,
    ZYDIS_MNEMONIC_VPSRAD,
    ZYDIS_MNEMONIC_VPSRAQ,
    ZYDIS_MNEMONIC_VPSRAVD,
    ZYDIS_MNEMONIC_VPSRAVQ,
    ZYDIS_MNEMONIC_VPSRAVW,
    ZYDIS_MNEMONIC_VPSRAW,
    ZYDIS_MNEMONIC_VPSRLD,
    ZYDIS_MNEMONIC_VPSRLDQ,
    ZYDIS_MNEMONIC_VPSRLQ,
    ZYDIS_MNEMONIC_VPSRLVD,
    ZYDIS_MNEMONIC_VPSRLVQ,
    ZYDIS_MNEMONIC_VPSRLVW,
    ZYDIS_MNEMONIC_VPSRLW,
    ZYDIS_MNEMONIC_VPSUBB,
    ZYDIS_MNEMONIC_VPSUBD,
    ZYDIS_MNEMONIC_VPSUBQ,
    ZYDIS_MNEMONIC_VPSUBRD,
    ZYDIS_MNEMONIC_VPSUBRSETBD,
    ZYDIS_MNEMONIC_VPSUBSB,
    ZYDIS_MNEMONIC_VPSUBSETBD,
    ZYDIS_MNEMONIC_VPSUBSW,
    ZYDIS_MNEMONIC_VPSUBUSB,
    ZYDIS_MNEMONIC_VPSUBUSW,
    ZYDIS_MNEMONIC_VPSUBW,
    ZYDIS_MNEMONIC_VPTERNLOGD,
    ZYDIS_MNEMONIC_VPTERNLOGQ,
    ZYDIS_MNEMONIC_VPTEST,
    ZYDIS_MNEMONIC_VPTESTMB,
    ZYDIS_MNEMONIC_VPTESTMD,
    ZYDIS_MNEMONIC_VPTESTMQ,
    ZYDIS_MNEMONIC_VPTESTMW,
    ZYDIS_MNEMONIC_VPTESTNMB,
    ZYDIS_MNEMONIC_VPTESTNMD,
    ZYDIS_MNEMONIC_VPTESTNMQ,
    ZYDIS_MNEMONIC_VPTESTNMW,
    ZYDIS_MNEMONIC_VPUNPCKHBW,
    ZYDIS_MNEMONIC_VPUNPCKHDQ,
    ZYDIS_MNEMONIC_VPUNPCKHQDQ,
    ZYDIS_MNEMONIC_VPUNPCKHWD,
    ZYDIS_MNEMONIC_VPUNPCKLBW,
    ZYDIS_MNEMONIC_VPUNPCKLDQ,
    ZYDIS_MNEMONIC_VPUNPCKLQDQ,
    ZYDIS_MNEMONIC_VPUNPCKLWD,
    ZYDIS_MNEMONIC_VPXOR,
    ZYDIS_MNEMONIC_VPXORD,
    ZYDIS_MNEMONIC_VPXORQ,
    ZYDIS_MNEMONIC_VRANGEPD,
    ZYDIS_MNEMONIC_VRANGEPS,
    ZYDIS_MNEMONIC_VRANGESD,
    ZYDIS_MNEMONIC_VRANGESS,
    ZYDIS_MNEMONIC_VRCP14PD,
    ZYDIS_MNEMONIC_VRCP14PS,
    ZYDIS_MNEMONIC_VRCP14SD,
    ZYDIS_MNEMONIC_VRCP14SS,
    ZYDIS_MNEMONIC_VRCP23PS,
    ZYDIS_MNEMONIC_VRCP28PD,
    ZYDIS_MNEMONIC_VRCP28PS,
    ZYDIS_MNEMONIC_VRCP28SD,
    ZYDIS_MNEMONIC_VRCP28SS,
    ZYDIS_MNEMONIC_VRCPPH,
    ZYDIS_MNEMONIC_VRCPPS,
    ZYDIS_MNEMONIC_VRCPSH,
    ZYDIS_MNEMONIC_VRCPSS,
    ZYDIS_MNEMONIC_VREDUCEPD,
    ZYDIS_MNEMONIC_VREDUCEPH,
    ZYDIS_MNEMONIC_VREDUCEPS,
    ZYDIS_MNEMONIC_VREDUCESD,
    ZYDIS_MNEMONIC_VREDUCESH,
    ZYDIS_MNEMONIC_VREDUCESS,
    ZYDIS_MNEMONIC_VRNDFXPNTPD,
    ZYDIS_MNEMONIC_VRNDFXPNTPS,
    ZYDIS_MNEMONIC_VRNDSCALEPD,
    ZYDIS_MNEMONIC_VRNDSCALEPH,
    ZYDIS_MNEMONIC_VRNDSCALEPS,
    ZYDIS_MNEMONIC_VRNDSCALESD,
    ZYDIS_MNEMONIC_VRNDSCALESH,
    ZYDIS_MNEMONIC_VRNDSCALESS,
    ZYDIS_MNEMONIC_VROUNDPD,
    ZYDIS_MNEMONIC_VROUNDPS,
    ZYDIS_MNEMONIC_VROUNDSD,
    ZYDIS_MNEMONIC_VROUNDSS,
    ZYDIS_MNEMONIC_VRSQRT14PD,
    ZYDIS_MNEMONIC_VRSQRT14PS,
    ZYDIS_MNEMONIC_VRSQRT14SD,
    ZYDIS_MNEMONIC_VRSQRT14SS,
    ZYDIS_MNEMONIC_VRSQRT23PS,
    ZYDIS_MNEMONIC_VRSQRT28PD,
    ZYDIS_MNEMONIC_VRSQRT28PS,
    ZYDIS_MNEMONIC_VRSQRT28SD,
    ZYDIS_MNEMONIC_VRSQRT28SS,
    ZYDIS_MNEMONIC_VRSQRTPH,
    ZYDIS_MNEMONIC_VRSQRTPS,
    ZYDIS_MNEMONIC_VRSQRTSH,
    ZYDIS_MNEMONIC_VRSQRTSS,
    ZYDIS_MNEMONIC_VSCALEFPD,
    ZYDIS_MNEMONIC_VSCALEFPH,
    ZYDIS_MNEMONIC_VSCALEFPS,
    ZYDIS_MNEMONIC_VSCALEFSD,
    ZYDIS_MNEMONIC_VSCALEFSH,
    ZYDIS_MNEMONIC_VSCALEFSS,
    ZYDIS_MNEMONIC_VSCALEPS,
    ZYDIS_MNEMONIC_VSCATTERDPD,
    ZYDIS_MNEMONIC_VSCATTERDPS,
    ZYDIS_MNEMONIC_VSCATTERPF0DPD,
    ZYDIS_MNEMONIC_VSCATTERPF0DPS,
    ZYDIS_MNEMONIC_VSCATTERPF0HINTDPD,
    ZYDIS_MNEMONIC_VSCATTERPF0HINTDPS,
    ZYDIS_MNEMONIC_VSCATTERPF0QPD,
    ZYDIS_MNEMONIC_VSCATTERPF0QPS,
    ZYDIS_MNEMONIC_VSCATTERPF1DPD,
    ZYDIS_MNEMONIC_VSCATTERPF1DPS,
    ZYDIS_MNEMONIC_VSCATTERPF1QPD,
    ZYDIS_MNEMONIC_VSCATTERPF1QPS,
    ZYDIS_MNEMONIC_VSCATTERQPD,
    ZYDIS_MNEMONIC_VSCATTERQPS,
    ZYDIS_MNEMONIC_VSHA512MSG1,
    ZYDIS_MNEMONIC_VSHA512MSG2,
    ZYDIS_MNEMONIC_VSHA512RNDS2,
    ZYDIS_MNEMONIC_VSHUFF32X4,
    ZYDIS_MNEMONIC_VSHUFF64X2,
    ZYDIS_MNEMONIC_VSHUFI32X4,
    ZYDIS_MNEMONIC_VSHUFI64X2,
    ZYDIS_MNEMONIC_VSHUFPD,
    ZYDIS_MNEMONIC_VSHUFPS,
    ZYDIS_MNEMONIC_VSM3MSG1,
    ZYDIS_MNEMONIC_VSM3MSG2,
    ZYDIS_MNEMONIC_VSM3RNDS2,
    ZYDIS_MNEMONIC_VSM4KEY4,
    ZYDIS_MNEMONIC_VSM4RNDS4,
    ZYDIS_MNEMONIC_VSQRTPD,
    ZYDIS_MNEMONIC_VSQRTPH,
    ZYDIS_MNEMONIC_VSQRTPS,
    ZYDIS_MNEMONIC_VSQRTSD,
    ZYDIS_MNEMONIC_VSQRTSH,
    ZYDIS_MNEMONIC_VSQRTSS,
    ZYDIS_MNEMONIC_VSTMXCSR,
    ZYDIS_MNEMONIC_VSUBPD,
    ZYDIS_MNEMONIC_VSUBPH,
    ZYDIS_MNEMONIC_VSUBPS,
    ZYDIS_MNEMONIC_VSUBRPD,
    ZYDIS_MNEMONIC_VSUBRPS,
    ZYDIS_MNEMONIC_VSUBSD,
    ZYDIS_MNEMONIC_VSUBSH,
    ZYDIS_MNEMONIC_VSUBSS,
    ZYDIS_MNEMONIC_VTESTPD,
    ZYDIS_MNEMONIC_VTESTPS,
    ZYDIS_MNEMONIC_VUCOMISD,
    ZYDIS_MNEMONIC_VUCOMISH,
    ZYDIS_MNEMONIC_VUCOMISS,
    ZYDIS_MNEMONIC_VUNPCKHPD,
    ZYDIS_MNEMONIC_VUNPCKHPS,
    ZYDIS_MNEMONIC_VUNPCKLPD,
    ZYDIS_MNEMONIC_VUNPCKLPS,
    ZYDIS_MNEMONIC_VXORPD,
    ZYDIS_MNEMONIC_VXORPS,
    ZYDIS_MNEMONIC_VZEROALL,
    ZYDIS_MNEMONIC_VZEROUPPER,
    ZYDIS_MNEMONIC_WBINVD,
    ZYDIS_MNEMONIC_WRFSBASE,
    ZYDIS_MNEMONIC_WRGSBASE,
    ZYDIS_MNEMONIC_WRMSR,
    ZYDIS_MNEMONIC_WRMSRLIST,
    ZYDIS_MNEMONIC_WRMSRNS,
    ZYDIS_MNEMONIC_WRPKRU,
    ZYDIS_MNEMONIC_WRSSD,
    ZYDIS_MNEMONIC_WRSSQ,
    ZYDIS_MNEMONIC_WRUSSD,
    ZYDIS_MNEMONIC_WRUSSQ,
    ZYDIS_MNEMONIC_XABORT,
    ZYDIS_MNEMONIC_XADD,
    ZYDIS_MNEMONIC_XBEGIN,
    ZYDIS_MNEMONIC_XCHG,
    ZYDIS_MNEMONIC_XCRYPT_CBC,
    ZYDIS_MNEMONIC_XCRYPT_CFB,
    ZYDIS_MNEMONIC_XCRYPT_CTR,
    ZYDIS_MNEMONIC_XCRYPT_ECB,
    ZYDIS_MNEMONIC_XCRYPT_OFB,
    ZYDIS_MNEMONIC_XEND,
    ZYDIS_MNEMONIC_XGETBV,
    ZYDIS_MNEMONIC_XLAT,
    ZYDIS_MNEMONIC_XOR,
    ZYDIS_MNEMONIC_XORPD,
    ZYDIS_MNEMONIC_XORPS,
    ZYDIS_MNEMONIC_XRESLDTRK,
    ZYDIS_MNEMONIC_XRSTOR,
    ZYDIS_MNEMONIC_XRSTOR64,
    ZYDIS_MNEMONIC_XRSTORS,
    ZYDIS_MNEMONIC_XRSTORS64,
    ZYDIS_MNEMONIC_XSAVE,
    ZYDIS_MNEMONIC_XSAVE64,
    ZYDIS_MNEMONIC_XSAVEC,
    ZYDIS_MNEMONIC_XSAVEC64,
    ZYDIS_MNEMONIC_XSAVEOPT,
    ZYDIS_MNEMONIC_XSAVEOPT64,
    ZYDIS_MNEMONIC_XSAVES,
    ZYDIS_MNEMONIC_XSAVES64,
    ZYDIS_MNEMONIC_XSETBV,
    ZYDIS_MNEMONIC_XSHA1,
    ZYDIS_MNEMONIC_XSHA256,
    ZYDIS_MNEMONIC_XSTORE,
    ZYDIS_MNEMONIC_XSUSLDTRK,
    ZYDIS_MNEMONIC_XTEST,




    ZYDIS_MNEMONIC_MAX_VALUE = ZYDIS_MNEMONIC_XTEST,



    ZYDIS_MNEMONIC_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_MNEMONIC_MAX_VALUE) >> (31)) > 0) )
} ZydisMnemonic;
# 47 "deps/zydis/include/Zydis/Mnemonic.h" 2
# 65 "deps/zydis/include/Zydis/Mnemonic.h"
 const char* ZydisMnemonicGetString(ZydisMnemonic mnemonic);
# 76 "deps/zydis/include/Zydis/Mnemonic.h"
 const ZydisShortString* ZydisMnemonicGetStringWrapped(ZydisMnemonic mnemonic);
# 38 "deps/zydis/include/Zydis/DecoderTypes.h" 2
# 1 "deps/zydis/include/Zydis/Register.h" 1
# 38 "deps/zydis/include/Zydis/Register.h"
# 1 "deps/zydis/include/Zydis/SharedTypes.h" 1
# 66 "deps/zydis/include/Zydis/SharedTypes.h"
typedef enum ZydisMachineMode_
{



    ZYDIS_MACHINE_MODE_LONG_64,



    ZYDIS_MACHINE_MODE_LONG_COMPAT_32,



    ZYDIS_MACHINE_MODE_LONG_COMPAT_16,



    ZYDIS_MACHINE_MODE_LEGACY_32,



    ZYDIS_MACHINE_MODE_LEGACY_16,



    ZYDIS_MACHINE_MODE_REAL_16,




    ZYDIS_MACHINE_MODE_MAX_VALUE = ZYDIS_MACHINE_MODE_REAL_16,



    ZYDIS_MACHINE_MODE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_MACHINE_MODE_MAX_VALUE) >> (31)) > 0) )
} ZydisMachineMode;
# 110 "deps/zydis/include/Zydis/SharedTypes.h"
typedef enum ZydisStackWidth_
{
    ZYDIS_STACK_WIDTH_16,
    ZYDIS_STACK_WIDTH_32,
    ZYDIS_STACK_WIDTH_64,




    ZYDIS_STACK_WIDTH_MAX_VALUE = ZYDIS_STACK_WIDTH_64,



    ZYDIS_STACK_WIDTH_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_STACK_WIDTH_MAX_VALUE) >> (31)) > 0) )
} ZydisStackWidth;
# 133 "deps/zydis/include/Zydis/SharedTypes.h"
typedef enum ZydisElementType_
{
    ZYDIS_ELEMENT_TYPE_INVALID,



    ZYDIS_ELEMENT_TYPE_STRUCT,



    ZYDIS_ELEMENT_TYPE_UINT,



    ZYDIS_ELEMENT_TYPE_INT,



    ZYDIS_ELEMENT_TYPE_FLOAT16,



    ZYDIS_ELEMENT_TYPE_FLOAT32,



    ZYDIS_ELEMENT_TYPE_FLOAT64,



    ZYDIS_ELEMENT_TYPE_FLOAT80,



    ZYDIS_ELEMENT_TYPE_BFLOAT16,



    ZYDIS_ELEMENT_TYPE_LONGBCD,



    ZYDIS_ELEMENT_TYPE_CC,




    ZYDIS_ELEMENT_TYPE_MAX_VALUE = ZYDIS_ELEMENT_TYPE_CC,



    ZYDIS_ELEMENT_TYPE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_ELEMENT_TYPE_MAX_VALUE) >> (31)) > 0) )
} ZydisElementType;
# 194 "deps/zydis/include/Zydis/SharedTypes.h"
typedef ZyanU16 ZydisElementSize;
# 203 "deps/zydis/include/Zydis/SharedTypes.h"
typedef enum ZydisOperandType_
{



    ZYDIS_OPERAND_TYPE_UNUSED,



    ZYDIS_OPERAND_TYPE_REGISTER,



    ZYDIS_OPERAND_TYPE_MEMORY,



    ZYDIS_OPERAND_TYPE_POINTER,



    ZYDIS_OPERAND_TYPE_IMMEDIATE,




    ZYDIS_OPERAND_TYPE_MAX_VALUE = ZYDIS_OPERAND_TYPE_IMMEDIATE,



    ZYDIS_OPERAND_TYPE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE) >> (31)) > 0) )
} ZydisOperandType;


_Static_assert(( (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (0)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (1)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (2)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (3)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (4)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (5)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (6)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (7)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (8)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (9)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (10)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (11)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (12)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (13)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (14)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (15)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (16)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (17)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (18)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (19)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (20)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (21)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (22)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (23)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (24)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (25)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (26)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (27)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (28)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (29)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (30)) > 0) + (((unsigned long)(ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) >> (31)) > 0) ) == 2, "ZYAN_BITS_TO_REPRESENT( ZYDIS_OPERAND_TYPE_MAX_VALUE - ZYDIS_OPERAND_TYPE_REGISTER) == 2")
                                                                     ;
# 247 "deps/zydis/include/Zydis/SharedTypes.h"
typedef enum ZydisOperandEncoding_
{
    ZYDIS_OPERAND_ENCODING_NONE,
    ZYDIS_OPERAND_ENCODING_MODRM_REG,
    ZYDIS_OPERAND_ENCODING_MODRM_RM,
    ZYDIS_OPERAND_ENCODING_OPCODE,
    ZYDIS_OPERAND_ENCODING_NDSNDD,
    ZYDIS_OPERAND_ENCODING_IS4,
    ZYDIS_OPERAND_ENCODING_MASK,
    ZYDIS_OPERAND_ENCODING_DISP8,
    ZYDIS_OPERAND_ENCODING_DISP16,
    ZYDIS_OPERAND_ENCODING_DISP32,
    ZYDIS_OPERAND_ENCODING_DISP64,
    ZYDIS_OPERAND_ENCODING_DISP16_32_64,
    ZYDIS_OPERAND_ENCODING_DISP32_32_64,
    ZYDIS_OPERAND_ENCODING_DISP16_32_32,
    ZYDIS_OPERAND_ENCODING_UIMM8,
    ZYDIS_OPERAND_ENCODING_UIMM16,
    ZYDIS_OPERAND_ENCODING_UIMM32,
    ZYDIS_OPERAND_ENCODING_UIMM64,
    ZYDIS_OPERAND_ENCODING_UIMM16_32_64,
    ZYDIS_OPERAND_ENCODING_UIMM32_32_64,
    ZYDIS_OPERAND_ENCODING_UIMM16_32_32,
    ZYDIS_OPERAND_ENCODING_SIMM8,
    ZYDIS_OPERAND_ENCODING_SIMM16,
    ZYDIS_OPERAND_ENCODING_SIMM32,
    ZYDIS_OPERAND_ENCODING_SIMM64,
    ZYDIS_OPERAND_ENCODING_SIMM16_32_64,
    ZYDIS_OPERAND_ENCODING_SIMM32_32_64,
    ZYDIS_OPERAND_ENCODING_SIMM16_32_32,
    ZYDIS_OPERAND_ENCODING_JIMM8,
    ZYDIS_OPERAND_ENCODING_JIMM16,
    ZYDIS_OPERAND_ENCODING_JIMM32,
    ZYDIS_OPERAND_ENCODING_JIMM64,
    ZYDIS_OPERAND_ENCODING_JIMM16_32_64,
    ZYDIS_OPERAND_ENCODING_JIMM32_32_64,
    ZYDIS_OPERAND_ENCODING_JIMM16_32_32,




    ZYDIS_OPERAND_ENCODING_MAX_VALUE = ZYDIS_OPERAND_ENCODING_JIMM16_32_32,



    ZYDIS_OPERAND_ENCODING_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ENCODING_MAX_VALUE) >> (31)) > 0) )
} ZydisOperandEncoding;
# 302 "deps/zydis/include/Zydis/SharedTypes.h"
typedef enum ZydisOperandVisibility_
{
    ZYDIS_OPERAND_VISIBILITY_INVALID,



    ZYDIS_OPERAND_VISIBILITY_EXPLICIT,



    ZYDIS_OPERAND_VISIBILITY_IMPLICIT,



    ZYDIS_OPERAND_VISIBILITY_HIDDEN,




    ZYDIS_OPERAND_VISIBILITY_MAX_VALUE = ZYDIS_OPERAND_VISIBILITY_HIDDEN,



    ZYDIS_OPERAND_VISIBILITY_REQUIRED_BITS =
        ( (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_OPERAND_VISIBILITY_MAX_VALUE) >> (31)) > 0) )
} ZydisOperandVisibility;
# 336 "deps/zydis/include/Zydis/SharedTypes.h"
typedef enum ZydisOperandAction_
{







    ZYDIS_OPERAND_ACTION_READ = 0x01,



    ZYDIS_OPERAND_ACTION_WRITE = 0x02,



    ZYDIS_OPERAND_ACTION_CONDREAD = 0x04,



    ZYDIS_OPERAND_ACTION_CONDWRITE = 0x08,
# 366 "deps/zydis/include/Zydis/SharedTypes.h"
    ZYDIS_OPERAND_ACTION_READWRITE = ZYDIS_OPERAND_ACTION_READ | ZYDIS_OPERAND_ACTION_WRITE,




    ZYDIS_OPERAND_ACTION_CONDREAD_CONDWRITE =
        ZYDIS_OPERAND_ACTION_CONDREAD | ZYDIS_OPERAND_ACTION_CONDWRITE,




    ZYDIS_OPERAND_ACTION_READ_CONDWRITE =
        ZYDIS_OPERAND_ACTION_READ | ZYDIS_OPERAND_ACTION_CONDWRITE,




    ZYDIS_OPERAND_ACTION_CONDREAD_WRITE =
        ZYDIS_OPERAND_ACTION_CONDREAD | ZYDIS_OPERAND_ACTION_WRITE,




    ZYDIS_OPERAND_ACTION_MASK_READ = ZYDIS_OPERAND_ACTION_READ | ZYDIS_OPERAND_ACTION_CONDREAD,



    ZYDIS_OPERAND_ACTION_MASK_WRITE = ZYDIS_OPERAND_ACTION_WRITE | ZYDIS_OPERAND_ACTION_CONDWRITE,






    ZYDIS_OPERAND_ACTION_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (0)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (1)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (2)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (3)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (4)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (5)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (6)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (7)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (8)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (9)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (10)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (11)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (12)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (13)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (14)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (15)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (16)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (17)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (18)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (19)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (20)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (21)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (22)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (23)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (24)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (25)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (26)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (27)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (28)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (29)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (30)) > 0) + (((unsigned long)(ZYDIS_OPERAND_ACTION_CONDWRITE) >> (31)) > 0) )
} ZydisOperandAction;




typedef ZyanU8 ZydisOperandActions;
# 415 "deps/zydis/include/Zydis/SharedTypes.h"
typedef enum ZydisInstructionEncoding_
{



    ZYDIS_INSTRUCTION_ENCODING_LEGACY,



    ZYDIS_INSTRUCTION_ENCODING_3DNOW,



    ZYDIS_INSTRUCTION_ENCODING_XOP,



    ZYDIS_INSTRUCTION_ENCODING_VEX,



    ZYDIS_INSTRUCTION_ENCODING_EVEX,



    ZYDIS_INSTRUCTION_ENCODING_MVEX,




    ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE = ZYDIS_INSTRUCTION_ENCODING_MVEX,



    ZYDIS_INSTRUCTION_ENCODING_REQUIRED_BITS =
        ( (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_INSTRUCTION_ENCODING_MAX_VALUE) >> (31)) > 0) )
} ZydisInstructionEncoding;
# 460 "deps/zydis/include/Zydis/SharedTypes.h"
typedef enum ZydisOpcodeMap_
{
    ZYDIS_OPCODE_MAP_DEFAULT,
    ZYDIS_OPCODE_MAP_0F,
    ZYDIS_OPCODE_MAP_0F38,
    ZYDIS_OPCODE_MAP_0F3A,
    ZYDIS_OPCODE_MAP_MAP4,
    ZYDIS_OPCODE_MAP_MAP5,
    ZYDIS_OPCODE_MAP_MAP6,
    ZYDIS_OPCODE_MAP_MAP7,
    ZYDIS_OPCODE_MAP_0F0F,
    ZYDIS_OPCODE_MAP_XOP8,
    ZYDIS_OPCODE_MAP_XOP9,
    ZYDIS_OPCODE_MAP_XOPA,




    ZYDIS_OPCODE_MAP_MAX_VALUE = ZYDIS_OPCODE_MAP_XOPA,



    ZYDIS_OPCODE_MAP_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_OPCODE_MAP_MAX_VALUE) >> (31)) > 0) )
} ZydisOpcodeMap;
# 501 "deps/zydis/include/Zydis/SharedTypes.h"
typedef ZyanU64 ZydisInstructionAttributes;
# 39 "deps/zydis/include/Zydis/Register.h" 2
# 53 "deps/zydis/include/Zydis/Register.h"
# 1 "deps/zydis/include/Zydis/Generated/EnumRegister.h" 1



typedef enum ZydisRegister_
{
    ZYDIS_REGISTER_NONE,


    ZYDIS_REGISTER_AL,
    ZYDIS_REGISTER_CL,
    ZYDIS_REGISTER_DL,
    ZYDIS_REGISTER_BL,
    ZYDIS_REGISTER_AH,
    ZYDIS_REGISTER_CH,
    ZYDIS_REGISTER_DH,
    ZYDIS_REGISTER_BH,
    ZYDIS_REGISTER_SPL,
    ZYDIS_REGISTER_BPL,
    ZYDIS_REGISTER_SIL,
    ZYDIS_REGISTER_DIL,
    ZYDIS_REGISTER_R8B,
    ZYDIS_REGISTER_R9B,
    ZYDIS_REGISTER_R10B,
    ZYDIS_REGISTER_R11B,
    ZYDIS_REGISTER_R12B,
    ZYDIS_REGISTER_R13B,
    ZYDIS_REGISTER_R14B,
    ZYDIS_REGISTER_R15B,


    ZYDIS_REGISTER_AX,
    ZYDIS_REGISTER_CX,
    ZYDIS_REGISTER_DX,
    ZYDIS_REGISTER_BX,
    ZYDIS_REGISTER_SP,
    ZYDIS_REGISTER_BP,
    ZYDIS_REGISTER_SI,
    ZYDIS_REGISTER_DI,
    ZYDIS_REGISTER_R8W,
    ZYDIS_REGISTER_R9W,
    ZYDIS_REGISTER_R10W,
    ZYDIS_REGISTER_R11W,
    ZYDIS_REGISTER_R12W,
    ZYDIS_REGISTER_R13W,
    ZYDIS_REGISTER_R14W,
    ZYDIS_REGISTER_R15W,


    ZYDIS_REGISTER_EAX,
    ZYDIS_REGISTER_ECX,
    ZYDIS_REGISTER_EDX,
    ZYDIS_REGISTER_EBX,
    ZYDIS_REGISTER_ESP,
    ZYDIS_REGISTER_EBP,
    ZYDIS_REGISTER_ESI,
    ZYDIS_REGISTER_EDI,
    ZYDIS_REGISTER_R8D,
    ZYDIS_REGISTER_R9D,
    ZYDIS_REGISTER_R10D,
    ZYDIS_REGISTER_R11D,
    ZYDIS_REGISTER_R12D,
    ZYDIS_REGISTER_R13D,
    ZYDIS_REGISTER_R14D,
    ZYDIS_REGISTER_R15D,


    ZYDIS_REGISTER_RAX,
    ZYDIS_REGISTER_RCX,
    ZYDIS_REGISTER_RDX,
    ZYDIS_REGISTER_RBX,
    ZYDIS_REGISTER_RSP,
    ZYDIS_REGISTER_RBP,
    ZYDIS_REGISTER_RSI,
    ZYDIS_REGISTER_RDI,
    ZYDIS_REGISTER_R8,
    ZYDIS_REGISTER_R9,
    ZYDIS_REGISTER_R10,
    ZYDIS_REGISTER_R11,
    ZYDIS_REGISTER_R12,
    ZYDIS_REGISTER_R13,
    ZYDIS_REGISTER_R14,
    ZYDIS_REGISTER_R15,


    ZYDIS_REGISTER_ST0,
    ZYDIS_REGISTER_ST1,
    ZYDIS_REGISTER_ST2,
    ZYDIS_REGISTER_ST3,
    ZYDIS_REGISTER_ST4,
    ZYDIS_REGISTER_ST5,
    ZYDIS_REGISTER_ST6,
    ZYDIS_REGISTER_ST7,
    ZYDIS_REGISTER_X87CONTROL,
    ZYDIS_REGISTER_X87STATUS,
    ZYDIS_REGISTER_X87TAG,


    ZYDIS_REGISTER_MM0,
    ZYDIS_REGISTER_MM1,
    ZYDIS_REGISTER_MM2,
    ZYDIS_REGISTER_MM3,
    ZYDIS_REGISTER_MM4,
    ZYDIS_REGISTER_MM5,
    ZYDIS_REGISTER_MM6,
    ZYDIS_REGISTER_MM7,


    ZYDIS_REGISTER_XMM0,
    ZYDIS_REGISTER_XMM1,
    ZYDIS_REGISTER_XMM2,
    ZYDIS_REGISTER_XMM3,
    ZYDIS_REGISTER_XMM4,
    ZYDIS_REGISTER_XMM5,
    ZYDIS_REGISTER_XMM6,
    ZYDIS_REGISTER_XMM7,
    ZYDIS_REGISTER_XMM8,
    ZYDIS_REGISTER_XMM9,
    ZYDIS_REGISTER_XMM10,
    ZYDIS_REGISTER_XMM11,
    ZYDIS_REGISTER_XMM12,
    ZYDIS_REGISTER_XMM13,
    ZYDIS_REGISTER_XMM14,
    ZYDIS_REGISTER_XMM15,
    ZYDIS_REGISTER_XMM16,
    ZYDIS_REGISTER_XMM17,
    ZYDIS_REGISTER_XMM18,
    ZYDIS_REGISTER_XMM19,
    ZYDIS_REGISTER_XMM20,
    ZYDIS_REGISTER_XMM21,
    ZYDIS_REGISTER_XMM22,
    ZYDIS_REGISTER_XMM23,
    ZYDIS_REGISTER_XMM24,
    ZYDIS_REGISTER_XMM25,
    ZYDIS_REGISTER_XMM26,
    ZYDIS_REGISTER_XMM27,
    ZYDIS_REGISTER_XMM28,
    ZYDIS_REGISTER_XMM29,
    ZYDIS_REGISTER_XMM30,
    ZYDIS_REGISTER_XMM31,


    ZYDIS_REGISTER_YMM0,
    ZYDIS_REGISTER_YMM1,
    ZYDIS_REGISTER_YMM2,
    ZYDIS_REGISTER_YMM3,
    ZYDIS_REGISTER_YMM4,
    ZYDIS_REGISTER_YMM5,
    ZYDIS_REGISTER_YMM6,
    ZYDIS_REGISTER_YMM7,
    ZYDIS_REGISTER_YMM8,
    ZYDIS_REGISTER_YMM9,
    ZYDIS_REGISTER_YMM10,
    ZYDIS_REGISTER_YMM11,
    ZYDIS_REGISTER_YMM12,
    ZYDIS_REGISTER_YMM13,
    ZYDIS_REGISTER_YMM14,
    ZYDIS_REGISTER_YMM15,
    ZYDIS_REGISTER_YMM16,
    ZYDIS_REGISTER_YMM17,
    ZYDIS_REGISTER_YMM18,
    ZYDIS_REGISTER_YMM19,
    ZYDIS_REGISTER_YMM20,
    ZYDIS_REGISTER_YMM21,
    ZYDIS_REGISTER_YMM22,
    ZYDIS_REGISTER_YMM23,
    ZYDIS_REGISTER_YMM24,
    ZYDIS_REGISTER_YMM25,
    ZYDIS_REGISTER_YMM26,
    ZYDIS_REGISTER_YMM27,
    ZYDIS_REGISTER_YMM28,
    ZYDIS_REGISTER_YMM29,
    ZYDIS_REGISTER_YMM30,
    ZYDIS_REGISTER_YMM31,


    ZYDIS_REGISTER_ZMM0,
    ZYDIS_REGISTER_ZMM1,
    ZYDIS_REGISTER_ZMM2,
    ZYDIS_REGISTER_ZMM3,
    ZYDIS_REGISTER_ZMM4,
    ZYDIS_REGISTER_ZMM5,
    ZYDIS_REGISTER_ZMM6,
    ZYDIS_REGISTER_ZMM7,
    ZYDIS_REGISTER_ZMM8,
    ZYDIS_REGISTER_ZMM9,
    ZYDIS_REGISTER_ZMM10,
    ZYDIS_REGISTER_ZMM11,
    ZYDIS_REGISTER_ZMM12,
    ZYDIS_REGISTER_ZMM13,
    ZYDIS_REGISTER_ZMM14,
    ZYDIS_REGISTER_ZMM15,
    ZYDIS_REGISTER_ZMM16,
    ZYDIS_REGISTER_ZMM17,
    ZYDIS_REGISTER_ZMM18,
    ZYDIS_REGISTER_ZMM19,
    ZYDIS_REGISTER_ZMM20,
    ZYDIS_REGISTER_ZMM21,
    ZYDIS_REGISTER_ZMM22,
    ZYDIS_REGISTER_ZMM23,
    ZYDIS_REGISTER_ZMM24,
    ZYDIS_REGISTER_ZMM25,
    ZYDIS_REGISTER_ZMM26,
    ZYDIS_REGISTER_ZMM27,
    ZYDIS_REGISTER_ZMM28,
    ZYDIS_REGISTER_ZMM29,
    ZYDIS_REGISTER_ZMM30,
    ZYDIS_REGISTER_ZMM31,


    ZYDIS_REGISTER_TMM0,
    ZYDIS_REGISTER_TMM1,
    ZYDIS_REGISTER_TMM2,
    ZYDIS_REGISTER_TMM3,
    ZYDIS_REGISTER_TMM4,
    ZYDIS_REGISTER_TMM5,
    ZYDIS_REGISTER_TMM6,
    ZYDIS_REGISTER_TMM7,


    ZYDIS_REGISTER_FLAGS,
    ZYDIS_REGISTER_EFLAGS,
    ZYDIS_REGISTER_RFLAGS,


    ZYDIS_REGISTER_IP,
    ZYDIS_REGISTER_EIP,
    ZYDIS_REGISTER_RIP,


    ZYDIS_REGISTER_ES,
    ZYDIS_REGISTER_CS,
    ZYDIS_REGISTER_SS,
    ZYDIS_REGISTER_DS,
    ZYDIS_REGISTER_FS,
    ZYDIS_REGISTER_GS,


    ZYDIS_REGISTER_GDTR,
    ZYDIS_REGISTER_LDTR,
    ZYDIS_REGISTER_IDTR,
    ZYDIS_REGISTER_TR,


    ZYDIS_REGISTER_TR0,
    ZYDIS_REGISTER_TR1,
    ZYDIS_REGISTER_TR2,
    ZYDIS_REGISTER_TR3,
    ZYDIS_REGISTER_TR4,
    ZYDIS_REGISTER_TR5,
    ZYDIS_REGISTER_TR6,
    ZYDIS_REGISTER_TR7,


    ZYDIS_REGISTER_CR0,
    ZYDIS_REGISTER_CR1,
    ZYDIS_REGISTER_CR2,
    ZYDIS_REGISTER_CR3,
    ZYDIS_REGISTER_CR4,
    ZYDIS_REGISTER_CR5,
    ZYDIS_REGISTER_CR6,
    ZYDIS_REGISTER_CR7,
    ZYDIS_REGISTER_CR8,
    ZYDIS_REGISTER_CR9,
    ZYDIS_REGISTER_CR10,
    ZYDIS_REGISTER_CR11,
    ZYDIS_REGISTER_CR12,
    ZYDIS_REGISTER_CR13,
    ZYDIS_REGISTER_CR14,
    ZYDIS_REGISTER_CR15,


    ZYDIS_REGISTER_DR0,
    ZYDIS_REGISTER_DR1,
    ZYDIS_REGISTER_DR2,
    ZYDIS_REGISTER_DR3,
    ZYDIS_REGISTER_DR4,
    ZYDIS_REGISTER_DR5,
    ZYDIS_REGISTER_DR6,
    ZYDIS_REGISTER_DR7,
    ZYDIS_REGISTER_DR8,
    ZYDIS_REGISTER_DR9,
    ZYDIS_REGISTER_DR10,
    ZYDIS_REGISTER_DR11,
    ZYDIS_REGISTER_DR12,
    ZYDIS_REGISTER_DR13,
    ZYDIS_REGISTER_DR14,
    ZYDIS_REGISTER_DR15,


    ZYDIS_REGISTER_K0,
    ZYDIS_REGISTER_K1,
    ZYDIS_REGISTER_K2,
    ZYDIS_REGISTER_K3,
    ZYDIS_REGISTER_K4,
    ZYDIS_REGISTER_K5,
    ZYDIS_REGISTER_K6,
    ZYDIS_REGISTER_K7,


    ZYDIS_REGISTER_BND0,
    ZYDIS_REGISTER_BND1,
    ZYDIS_REGISTER_BND2,
    ZYDIS_REGISTER_BND3,
    ZYDIS_REGISTER_BNDCFG,
    ZYDIS_REGISTER_BNDSTATUS,


    ZYDIS_REGISTER_MXCSR,
    ZYDIS_REGISTER_PKRU,
    ZYDIS_REGISTER_XCR0,
    ZYDIS_REGISTER_UIF,




    ZYDIS_REGISTER_MAX_VALUE = ZYDIS_REGISTER_UIF,



    ZYDIS_REGISTER_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_REGISTER_MAX_VALUE) >> (31)) > 0) )
} ZydisRegister;
# 54 "deps/zydis/include/Zydis/Register.h" 2
# 69 "deps/zydis/include/Zydis/Register.h"
typedef enum ZydisRegisterKind_
{
    ZYDIS_REGKIND_INVALID,
    ZYDIS_REGKIND_GPR,
    ZYDIS_REGKIND_X87,
    ZYDIS_REGKIND_MMX,
    ZYDIS_REGKIND_VR,
    ZYDIS_REGKIND_TMM,
    ZYDIS_REGKIND_SEGMENT,
    ZYDIS_REGKIND_TEST,
    ZYDIS_REGKIND_CONTROL,
    ZYDIS_REGKIND_DEBUG,
    ZYDIS_REGKIND_MASK,
    ZYDIS_REGKIND_BOUND,




    ZYDIS_REGKIND_MAX_VALUE = ZYDIS_REGKIND_BOUND,



    ZYDIS_REGKIND_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_REGKIND_MAX_VALUE) >> (31)) > 0) )
} ZydisRegisterKind;
# 108 "deps/zydis/include/Zydis/Register.h"
typedef enum ZydisRegisterClass_
{
    ZYDIS_REGCLASS_INVALID,



    ZYDIS_REGCLASS_GPR8,



    ZYDIS_REGCLASS_GPR16,



    ZYDIS_REGCLASS_GPR32,



    ZYDIS_REGCLASS_GPR64,



    ZYDIS_REGCLASS_X87,



    ZYDIS_REGCLASS_MMX,



    ZYDIS_REGCLASS_XMM,



    ZYDIS_REGCLASS_YMM,



    ZYDIS_REGCLASS_ZMM,



    ZYDIS_REGCLASS_TMM,



    ZYDIS_REGCLASS_FLAGS,



    ZYDIS_REGCLASS_IP,



    ZYDIS_REGCLASS_SEGMENT,



    ZYDIS_REGCLASS_TABLE,



    ZYDIS_REGCLASS_TEST,



    ZYDIS_REGCLASS_CONTROL,



    ZYDIS_REGCLASS_DEBUG,



    ZYDIS_REGCLASS_MASK,



    ZYDIS_REGCLASS_BOUND,




    ZYDIS_REGCLASS_MAX_VALUE = ZYDIS_REGCLASS_BOUND,



    ZYDIS_REGCLASS_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_REGCLASS_MAX_VALUE) >> (31)) > 0) )
} ZydisRegisterClass;
# 205 "deps/zydis/include/Zydis/Register.h"
typedef ZyanU16 ZydisRegisterWidth;
# 214 "deps/zydis/include/Zydis/Register.h"
typedef struct ZydisRegisterContext_
{



    ZyanU64 values[ZYDIS_REGISTER_MAX_VALUE + 1];
} ZydisRegisterContext;
# 247 "deps/zydis/include/Zydis/Register.h"
 ZydisRegister ZydisRegisterEncode(ZydisRegisterClass register_class, ZyanU8 id);
# 256 "deps/zydis/include/Zydis/Register.h"
 ZyanI8 ZydisRegisterGetId(ZydisRegister reg);
# 265 "deps/zydis/include/Zydis/Register.h"
 ZydisRegisterClass ZydisRegisterGetClass(ZydisRegister reg);
# 276 "deps/zydis/include/Zydis/Register.h"
 ZydisRegisterWidth ZydisRegisterGetWidth(ZydisMachineMode mode, ZydisRegister reg);
# 287 "deps/zydis/include/Zydis/Register.h"
 ZydisRegister ZydisRegisterGetLargestEnclosing(ZydisMachineMode mode,
    ZydisRegister reg);
# 297 "deps/zydis/include/Zydis/Register.h"
 const char* ZydisRegisterGetString(ZydisRegister reg);
# 308 "deps/zydis/include/Zydis/Register.h"
 const ZydisShortString* ZydisRegisterGetStringWrapped(ZydisRegister reg);
# 322 "deps/zydis/include/Zydis/Register.h"
 ZydisRegisterWidth ZydisRegisterClassGetWidth(ZydisMachineMode mode,
    ZydisRegisterClass register_class);
# 39 "deps/zydis/include/Zydis/DecoderTypes.h" 2
# 56 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef ZyanU8 ZydisOperandAttributes;
# 75 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef enum ZydisMemoryOperandType_
{
    ZYDIS_MEMOP_TYPE_INVALID,



    ZYDIS_MEMOP_TYPE_MEM,




    ZYDIS_MEMOP_TYPE_AGEN,




    ZYDIS_MEMOP_TYPE_MIB,



    ZYDIS_MEMOP_TYPE_VSIB,




    ZYDIS_MEMOP_TYPE_MAX_VALUE = ZYDIS_MEMOP_TYPE_VSIB,



    ZYDIS_MEMOP_TYPE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_MEMOP_TYPE_MAX_VALUE) >> (31)) > 0) )
} ZydisMemoryOperandType;
# 114 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef struct ZydisDecodedOperandReg_
{



    ZydisRegister value;
} ZydisDecodedOperandReg;




typedef struct ZydisDecodedOperandMem_
{



    ZydisMemoryOperandType type;



    ZydisRegister segment;



    ZydisRegister base;



    ZydisRegister index;



    ZyanU8 scale;



    struct ZydisDecodedOperandMemDisp_
    {



        ZyanBool has_displacement;



        ZyanI64 value;
    } disp;
} ZydisDecodedOperandMem;




typedef struct ZydisDecodedOperandPtr_
{
    ZyanU16 segment;
    ZyanU32 offset;
} ZydisDecodedOperandPtr;




typedef struct ZydisDecodedOperandImm_
{



    ZyanBool is_signed;




    ZyanBool is_relative;



    union ZydisDecodedOperandImmValue_
    {
        ZyanU64 u;
        ZyanI64 s;
    } value;
} ZydisDecodedOperandImm;




typedef struct ZydisDecodedOperand_
{



    ZyanU8 id;



    ZydisOperandVisibility visibility;



    ZydisOperandActions actions;



    ZydisOperandEncoding encoding;



    ZyanU16 size;



    ZydisElementType element_type;



    ZydisElementSize element_size;



    ZyanU16 element_count;



    ZydisOperandAttributes attributes;



    ZydisOperandType type;





    union
    {
        ZydisDecodedOperandReg reg;
        ZydisDecodedOperandMem mem;
        ZydisDecodedOperandPtr ptr;
        ZydisDecodedOperandImm imm;
    };
} ZydisDecodedOperand;
# 268 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef ZyanU32 ZydisAccessedFlagsMask;
# 385 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef struct ZydisAccessedFlags_
{



    ZydisAccessedFlagsMask tested;



    ZydisAccessedFlagsMask modified;



    ZydisAccessedFlagsMask set_0;



    ZydisAccessedFlagsMask set_1;



    ZydisAccessedFlagsMask undefined;
} ZydisAccessedFlags;
# 416 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef enum ZydisBranchType_
{



    ZYDIS_BRANCH_TYPE_NONE,



    ZYDIS_BRANCH_TYPE_SHORT,



    ZYDIS_BRANCH_TYPE_NEAR,



    ZYDIS_BRANCH_TYPE_FAR,




    ZYDIS_BRANCH_TYPE_MAX_VALUE = ZYDIS_BRANCH_TYPE_FAR,



    ZYDIS_BRANCH_TYPE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_BRANCH_TYPE_MAX_VALUE) >> (31)) > 0) )
} ZydisBranchType;
# 452 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef enum ZydisExceptionClass_
{
    ZYDIS_EXCEPTION_CLASS_NONE,

    ZYDIS_EXCEPTION_CLASS_SSE1,
    ZYDIS_EXCEPTION_CLASS_SSE2,
    ZYDIS_EXCEPTION_CLASS_SSE3,
    ZYDIS_EXCEPTION_CLASS_SSE4,
    ZYDIS_EXCEPTION_CLASS_SSE5,
    ZYDIS_EXCEPTION_CLASS_SSE7,
    ZYDIS_EXCEPTION_CLASS_AVX1,
    ZYDIS_EXCEPTION_CLASS_AVX2,
    ZYDIS_EXCEPTION_CLASS_AVX3,
    ZYDIS_EXCEPTION_CLASS_AVX4,
    ZYDIS_EXCEPTION_CLASS_AVX5,
    ZYDIS_EXCEPTION_CLASS_AVX6,
    ZYDIS_EXCEPTION_CLASS_AVX7,
    ZYDIS_EXCEPTION_CLASS_AVX8,
    ZYDIS_EXCEPTION_CLASS_AVX11,
    ZYDIS_EXCEPTION_CLASS_AVX12,
    ZYDIS_EXCEPTION_CLASS_E1,
    ZYDIS_EXCEPTION_CLASS_E1NF,
    ZYDIS_EXCEPTION_CLASS_E2,
    ZYDIS_EXCEPTION_CLASS_E2NF,
    ZYDIS_EXCEPTION_CLASS_E3,
    ZYDIS_EXCEPTION_CLASS_E3NF,
    ZYDIS_EXCEPTION_CLASS_E4,
    ZYDIS_EXCEPTION_CLASS_E4NF,
    ZYDIS_EXCEPTION_CLASS_E5,
    ZYDIS_EXCEPTION_CLASS_E5NF,
    ZYDIS_EXCEPTION_CLASS_E6,
    ZYDIS_EXCEPTION_CLASS_E6NF,
    ZYDIS_EXCEPTION_CLASS_E7NM,
    ZYDIS_EXCEPTION_CLASS_E7NM128,
    ZYDIS_EXCEPTION_CLASS_E9NF,
    ZYDIS_EXCEPTION_CLASS_E10,
    ZYDIS_EXCEPTION_CLASS_E10NF,
    ZYDIS_EXCEPTION_CLASS_E11,
    ZYDIS_EXCEPTION_CLASS_E11NF,
    ZYDIS_EXCEPTION_CLASS_E12,
    ZYDIS_EXCEPTION_CLASS_E12NP,
    ZYDIS_EXCEPTION_CLASS_K20,
    ZYDIS_EXCEPTION_CLASS_K21,
    ZYDIS_EXCEPTION_CLASS_AMXE1,
    ZYDIS_EXCEPTION_CLASS_AMXE2,
    ZYDIS_EXCEPTION_CLASS_AMXE3,
    ZYDIS_EXCEPTION_CLASS_AMXE4,
    ZYDIS_EXCEPTION_CLASS_AMXE5,
    ZYDIS_EXCEPTION_CLASS_AMXE6,




    ZYDIS_EXCEPTION_CLASS_MAX_VALUE = ZYDIS_EXCEPTION_CLASS_AMXE6,



    ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_EXCEPTION_CLASS_MAX_VALUE) >> (31)) > 0) )
} ZydisExceptionClass;
# 519 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef enum ZydisMaskMode_
{
    ZYDIS_MASK_MODE_INVALID,



    ZYDIS_MASK_MODE_DISABLED,



    ZYDIS_MASK_MODE_MERGING,



    ZYDIS_MASK_MODE_ZEROING,



    ZYDIS_MASK_MODE_CONTROL,



    ZYDIS_MASK_MODE_CONTROL_ZEROING,




    ZYDIS_MASK_MODE_MAX_VALUE = ZYDIS_MASK_MODE_CONTROL_ZEROING,



    ZYDIS_MASK_MODE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_MASK_MODE_MAX_VALUE) >> (31)) > 0) )
} ZydisMaskMode;
# 560 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef enum ZydisBroadcastMode_
{
    ZYDIS_BROADCAST_MODE_INVALID,
    ZYDIS_BROADCAST_MODE_1_TO_2,
    ZYDIS_BROADCAST_MODE_1_TO_4,
    ZYDIS_BROADCAST_MODE_1_TO_8,
    ZYDIS_BROADCAST_MODE_1_TO_16,
    ZYDIS_BROADCAST_MODE_1_TO_32,
    ZYDIS_BROADCAST_MODE_1_TO_64,
    ZYDIS_BROADCAST_MODE_2_TO_4,
    ZYDIS_BROADCAST_MODE_2_TO_8,
    ZYDIS_BROADCAST_MODE_2_TO_16,
    ZYDIS_BROADCAST_MODE_4_TO_8,
    ZYDIS_BROADCAST_MODE_4_TO_16,
    ZYDIS_BROADCAST_MODE_8_TO_16,




    ZYDIS_BROADCAST_MODE_MAX_VALUE = ZYDIS_BROADCAST_MODE_8_TO_16,



    ZYDIS_BROADCAST_MODE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_BROADCAST_MODE_MAX_VALUE) >> (31)) > 0) )
} ZydisBroadcastMode;
# 593 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef enum ZydisRoundingMode_
{
    ZYDIS_ROUNDING_MODE_INVALID,



    ZYDIS_ROUNDING_MODE_RN,



    ZYDIS_ROUNDING_MODE_RD,



    ZYDIS_ROUNDING_MODE_RU,



    ZYDIS_ROUNDING_MODE_RZ,




    ZYDIS_ROUNDING_MODE_MAX_VALUE = ZYDIS_ROUNDING_MODE_RZ,



    ZYDIS_ROUNDING_MODE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_ROUNDING_MODE_MAX_VALUE) >> (31)) > 0) )
} ZydisRoundingMode;
# 630 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef enum ZydisSwizzleMode_
{
    ZYDIS_SWIZZLE_MODE_INVALID,
    ZYDIS_SWIZZLE_MODE_DCBA,
    ZYDIS_SWIZZLE_MODE_CDAB,
    ZYDIS_SWIZZLE_MODE_BADC,
    ZYDIS_SWIZZLE_MODE_DACB,
    ZYDIS_SWIZZLE_MODE_AAAA,
    ZYDIS_SWIZZLE_MODE_BBBB,
    ZYDIS_SWIZZLE_MODE_CCCC,
    ZYDIS_SWIZZLE_MODE_DDDD,




    ZYDIS_SWIZZLE_MODE_MAX_VALUE = ZYDIS_SWIZZLE_MODE_DDDD,



    ZYDIS_SWIZZLE_MODE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_SWIZZLE_MODE_MAX_VALUE) >> (31)) > 0) )
} ZydisSwizzleMode;
# 659 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef enum ZydisConversionMode_
{
    ZYDIS_CONVERSION_MODE_INVALID,
    ZYDIS_CONVERSION_MODE_FLOAT16,
    ZYDIS_CONVERSION_MODE_SINT8,
    ZYDIS_CONVERSION_MODE_UINT8,
    ZYDIS_CONVERSION_MODE_SINT16,
    ZYDIS_CONVERSION_MODE_UINT16,




    ZYDIS_CONVERSION_MODE_MAX_VALUE = ZYDIS_CONVERSION_MODE_UINT16,



    ZYDIS_CONVERSION_MODE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_CONVERSION_MODE_MAX_VALUE) >> (31)) > 0) )
} ZydisConversionMode;
# 685 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef enum ZydisPrefixType_
{






    ZYDIS_PREFIX_TYPE_IGNORED,



    ZYDIS_PREFIX_TYPE_EFFECTIVE,






    ZYDIS_PREFIX_TYPE_MANDATORY,




    ZYDIS_PREFIX_TYPE_MAX_VALUE = ZYDIS_PREFIX_TYPE_MANDATORY,



    ZYDIS_PREFIX_TYPE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_PREFIX_TYPE_MAX_VALUE) >> (31)) > 0) )
} ZydisPrefixType;
# 725 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef struct ZydisDecodedInstructionRawRex_
{



    ZyanU8 W;



    ZyanU8 R;



    ZyanU8 X;



    ZyanU8 B;
# 754 "deps/zydis/include/Zydis/DecoderTypes.h"
    ZyanU8 offset;
} ZydisDecodedInstructionRawRex;




typedef struct ZydisDecodedInstructionRawXop_
{



    ZyanU8 R;



    ZyanU8 X;



    ZyanU8 B;



    ZyanU8 m_mmmm;



    ZyanU8 W;




    ZyanU8 vvvv;



    ZyanU8 L;



    ZyanU8 pp;




    ZyanU8 offset;
} ZydisDecodedInstructionRawXop;




typedef struct ZydisDecodedInstructionRawVex_
{



    ZyanU8 R;



    ZyanU8 X;



    ZyanU8 B;



    ZyanU8 m_mmmm;



    ZyanU8 W;




    ZyanU8 vvvv;



    ZyanU8 L;



    ZyanU8 pp;




    ZyanU8 offset;



    ZyanU8 size;
} ZydisDecodedInstructionRawVex;




typedef struct ZydisDecodedInstructionRawEvex
{



    ZyanU8 R;



    ZyanU8 X;



    ZyanU8 B;



    ZyanU8 R2;



    ZyanU8 mmm;



    ZyanU8 W;




    ZyanU8 vvvv;



    ZyanU8 pp;



    ZyanU8 z;



    ZyanU8 L2;



    ZyanU8 L;



    ZyanU8 b;



    ZyanU8 V2;



    ZyanU8 aaa;




    ZyanU8 offset;
} ZydisDecodedInstructionRawEvex;




typedef struct ZydisDecodedInstructionRawMvex_
{



    ZyanU8 R;



    ZyanU8 X;



    ZyanU8 B;



    ZyanU8 R2;



    ZyanU8 mmmm;



    ZyanU8 W;




    ZyanU8 vvvv;



    ZyanU8 pp;



    ZyanU8 E;



    ZyanU8 SSS;



    ZyanU8 V2;



    ZyanU8 kkk;




    ZyanU8 offset;
} ZydisDecodedInstructionRawMvex;




typedef struct ZydisDecodedInstructionAvx_
{



    ZyanU16 vector_length;



    struct ZydisDecodedInstructionAvxMask_
    {



        ZydisMaskMode mode;



        ZydisRegister reg;
    } mask;



    struct ZydisDecodedInstructionAvxBroadcast_
    {






        ZyanBool is_static;



        ZydisBroadcastMode mode;
    } broadcast;



    struct ZydisDecodedInstructionAvxRounding_
    {



        ZydisRoundingMode mode;
    } rounding;



    struct ZydisDecodedInstructionAvxSwizzle_
    {



        ZydisSwizzleMode mode;
    } swizzle;



    struct ZydisDecodedInstructionAvxConversion_
    {



        ZydisConversionMode mode;
    } conversion;




    ZyanBool has_sae;



    ZyanBool has_eviction_hint;

} ZydisDecodedInstructionAvx;




typedef struct ZydisDecodedInstructionMeta_
{



    ZydisInstructionCategory category;



    ZydisISASet isa_set;



    ZydisISAExt isa_ext;



    ZydisBranchType branch_type;



    ZydisExceptionClass exception_class;
} ZydisDecodedInstructionMeta;





typedef struct ZydisDecodedInstructionRaw_
{



    ZyanU8 prefix_count;



    struct ZydisDecodedInstructionRawPrefixes_
    {



        ZydisPrefixType type;



        ZyanU8 value;
    } prefixes[15];







    ZydisInstructionEncoding encoding2;



    union
    {
        ZydisDecodedInstructionRawRex rex;
        ZydisDecodedInstructionRawXop xop;
        ZydisDecodedInstructionRawVex vex;
        ZydisDecodedInstructionRawEvex evex;
        ZydisDecodedInstructionRawMvex mvex;
    };




    struct ZydisDecodedInstructionModRm_
    {



        ZyanU8 mod;



        ZyanU8 reg;



        ZyanU8 rm;




        ZyanU8 offset;
    } modrm;



    struct ZydisDecodedInstructionRawSib_
    {



        ZyanU8 scale;



        ZyanU8 index;



        ZyanU8 base;




        ZyanU8 offset;
    } sib;



    struct ZydisDecodedInstructionRawDisp_
    {



        ZyanI64 value;



        ZyanU8 size;





        ZyanU8 offset;
    } disp;



    struct ZydisDecodedInstructionRawImm_
    {



        ZyanBool is_signed;




        ZyanBool is_relative;



        union ZydisDecodedInstructionRawImmValue_
        {
            ZyanU64 u;
            ZyanI64 s;
        } value;



        ZyanU8 size;




        ZyanU8 offset;
    } imm[2];
} ZydisDecodedInstructionRaw;




typedef struct ZydisDecodedInstruction_
{



    ZydisMachineMode machine_mode;



    ZydisMnemonic mnemonic;



    ZyanU8 length;



    ZydisInstructionEncoding encoding;



    ZydisOpcodeMap opcode_map;



    ZyanU8 opcode;



    ZyanU8 stack_width;



    ZyanU8 operand_width;



    ZyanU8 address_width;







    ZyanU8 operand_count;






    ZyanU8 operand_count_visible;



    ZydisInstructionAttributes attributes;






    const ZydisAccessedFlags* cpu_flags;





    const ZydisAccessedFlags* fpu_flags;



    ZydisDecodedInstructionAvx avx;



    ZydisDecodedInstructionMeta meta;




    ZydisDecodedInstructionRaw raw;
} ZydisDecodedInstruction;
# 1338 "deps/zydis/include/Zydis/DecoderTypes.h"
typedef struct ZydisDecoderContext_
{



    const void* definition;





    ZyanU8 eosz_index;





    ZyanU8 easz_index;



    struct
    {
        ZyanU8 W;
        ZyanU8 R;
        ZyanU8 X;
        ZyanU8 B;
        ZyanU8 L;
        ZyanU8 LL;
        ZyanU8 R2;
        ZyanU8 V2;
        ZyanU8 vvvv;
        ZyanU8 mask;
    } vector_unified;



    struct
    {



        ZyanBool is_mod_reg;



        ZyanU8 id_reg;





        ZyanU8 id_rm;



        ZyanU8 id_ndsndd;





        ZyanU8 id_base;






        ZyanU8 id_index;
    } reg_info;



    struct
    {



        ZyanU8 tuple_type;



        ZyanU8 element_size;
    } evex;



    struct
    {



        ZyanU8 functionality;
    } mvex;



    ZyanU8 cd8_scale;
} ZydisDecoderContext;
# 38 "deps/zydis/include/Zydis/Decoder.h" 2
# 1 "deps/zydis/include/Zydis/Status.h" 1
# 35 "deps/zydis/include/Zydis/Status.h"
# 1 "deps/zycore-c/include/Zycore/Status.h" 1
# 48 "deps/zycore-c/include/Zycore/Status.h"
typedef ZyanU32 ZyanStatus;
# 36 "deps/zydis/include/Zydis/Status.h" 2
# 39 "deps/zydis/include/Zydis/Decoder.h" 2
# 55 "deps/zydis/include/Zydis/Decoder.h"
typedef enum ZydisDecoderMode_
{
# 69 "deps/zydis/include/Zydis/Decoder.h"
    ZYDIS_DECODER_MODE_MINIMAL,
# 80 "deps/zydis/include/Zydis/Decoder.h"
    ZYDIS_DECODER_MODE_AMD_BRANCHES,
# 89 "deps/zydis/include/Zydis/Decoder.h"
    ZYDIS_DECODER_MODE_KNC,







    ZYDIS_DECODER_MODE_MPX,







    ZYDIS_DECODER_MODE_CET,







    ZYDIS_DECODER_MODE_LZCNT,







    ZYDIS_DECODER_MODE_TZCNT,
# 130 "deps/zydis/include/Zydis/Decoder.h"
    ZYDIS_DECODER_MODE_WBNOINVD,







    ZYDIS_DECODER_MODE_CLDEMOTE,







    ZYDIS_DECODER_MODE_IPREFETCH,
# 155 "deps/zydis/include/Zydis/Decoder.h"
    ZYDIS_DECODER_MODE_UD0_COMPAT,




    ZYDIS_DECODER_MODE_MAX_VALUE = ZYDIS_DECODER_MODE_UD0_COMPAT,



    ZYDIS_DECODER_MODE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_DECODER_MODE_MAX_VALUE) >> (31)) > 0) )
} ZydisDecoderMode;
# 177 "deps/zydis/include/Zydis/Decoder.h"
typedef struct ZydisDecoder_
{



    ZydisMachineMode machine_mode;



    ZydisStackWidth stack_width;



    ZyanU32 decoder_mode;
} ZydisDecoder;
# 214 "deps/zydis/include/Zydis/Decoder.h"
 ZyanStatus ZydisDecoderInit(ZydisDecoder* decoder, ZydisMachineMode machine_mode,
    ZydisStackWidth stack_width);
# 226 "deps/zydis/include/Zydis/Decoder.h"
 ZyanStatus ZydisDecoderEnableMode(ZydisDecoder* decoder, ZydisDecoderMode mode,
    ZyanBool enabled);
# 257 "deps/zydis/include/Zydis/Decoder.h"
 ZyanStatus ZydisDecoderDecodeFull(const ZydisDecoder* decoder,
    const void* buffer, ZyanUSize length, ZydisDecodedInstruction* instruction,
    ZydisDecodedOperand operands[10]);
# 278 "deps/zydis/include/Zydis/Decoder.h"
 ZyanStatus ZydisDecoderDecodeInstruction(const ZydisDecoder* decoder,
    ZydisDecoderContext* context, const void* buffer, ZyanUSize length,
    ZydisDecodedInstruction* instruction);
# 308 "deps/zydis/include/Zydis/Decoder.h"
 ZyanStatus ZydisDecoderDecodeOperands(const ZydisDecoder* decoder,
    const ZydisDecoderContext* context, const ZydisDecodedInstruction* instruction,
    ZydisDecodedOperand* operands, ZyanU8 operand_count);
# 36 "deps/zydis/src/Decoder.c" 2

# 1 "deps/zydis/include/Zydis/Internal/DecoderData.h" 1
# 48 "deps/zydis/include/Zydis/Internal/DecoderData.h"
#pragma pack(push, 1)
# 57 "deps/zydis/include/Zydis/Internal/DecoderData.h"
typedef ZyanU8 ZydisDecoderTreeNodeType;




enum ZydisDecoderTreeNodeTypes
{
    ZYDIS_NODETYPE_INVALID = 0x00,



    ZYDIS_NODETYPE_DEFINITION_MASK = 0x80,



    ZYDIS_NODETYPE_FILTER_XOP = 0x01,



    ZYDIS_NODETYPE_FILTER_VEX = 0x02,



    ZYDIS_NODETYPE_FILTER_EMVEX = 0x03,



    ZYDIS_NODETYPE_FILTER_OPCODE = 0x04,



    ZYDIS_NODETYPE_FILTER_MODE = 0x05,



    ZYDIS_NODETYPE_FILTER_MODE_COMPACT = 0x06,



    ZYDIS_NODETYPE_FILTER_MODRM_MOD = 0x07,



    ZYDIS_NODETYPE_FILTER_MODRM_MOD_COMPACT = 0x08,



    ZYDIS_NODETYPE_FILTER_MODRM_REG = 0x09,



    ZYDIS_NODETYPE_FILTER_MODRM_RM = 0x0A,



    ZYDIS_NODETYPE_FILTER_PREFIX_GROUP1 = 0x0B,



    ZYDIS_NODETYPE_FILTER_MANDATORY_PREFIX = 0x0C,



    ZYDIS_NODETYPE_FILTER_OPERAND_SIZE = 0x0D,



    ZYDIS_NODETYPE_FILTER_ADDRESS_SIZE = 0x0E,



    ZYDIS_NODETYPE_FILTER_VECTOR_LENGTH = 0x0F,



    ZYDIS_NODETYPE_FILTER_REX_W = 0x10,



    ZYDIS_NODETYPE_FILTER_REX_B = 0x11,



    ZYDIS_NODETYPE_FILTER_EVEX_B = 0x12,



    ZYDIS_NODETYPE_FILTER_MVEX_E = 0x13,



    ZYDIS_NODETYPE_FILTER_MODE_AMD = 0x14,



    ZYDIS_NODETYPE_FILTER_MODE_KNC = 0x15,



    ZYDIS_NODETYPE_FILTER_MODE_MPX = 0x16,



    ZYDIS_NODETYPE_FILTER_MODE_CET = 0x17,



    ZYDIS_NODETYPE_FILTER_MODE_LZCNT = 0x18,



    ZYDIS_NODETYPE_FILTER_MODE_TZCNT = 0x19,



    ZYDIS_NODETYPE_FILTER_MODE_WBNOINVD = 0x1A,



    ZYDIS_NODETYPE_FILTER_MODE_CLDEMOTE = 0x1B,



    ZYDIS_NODETYPE_FILTER_MODE_IPREFETCH = 0x1C,



    ZYDIS_NODETYPE_FILTER_MODE_UD0_COMPAT = 0x1D
};






typedef ZyanU16 ZydisDecoderTreeNodeValue;






typedef struct ZydisDecoderTreeNode_
{
    ZydisDecoderTreeNodeType type;
    ZydisDecoderTreeNodeValue value;
} ZydisDecoderTreeNode;



#pragma pack(pop)
# 220 "deps/zydis/include/Zydis/Internal/DecoderData.h"
typedef ZyanU8 ZydisInstructionEncodingFlags;
# 253 "deps/zydis/include/Zydis/Internal/DecoderData.h"
typedef struct ZydisInstructionEncodingInfo_
{



    ZydisInstructionEncodingFlags flags;



    struct
    {



        ZyanU8 size[3];
    } disp;



    struct
    {



        ZyanU8 size[3];



        ZyanBool is_signed;



        ZyanBool is_relative;
    } imm[2];
} ZydisInstructionEncodingInfo;
# 299 "deps/zydis/include/Zydis/Internal/DecoderData.h"
extern const ZydisDecoderTreeNode zydis_decoder_tree_root;






static inline const ZydisDecoderTreeNode* ZydisDecoderTreeGetRootNode(void)
{
    return &zydis_decoder_tree_root;
}
# 319 "deps/zydis/include/Zydis/Internal/DecoderData.h"
 const ZydisDecoderTreeNode* ZydisDecoderTreeGetChildNode(
    const ZydisDecoderTreeNode* parent, ZyanU16 index);
# 329 "deps/zydis/include/Zydis/Internal/DecoderData.h"
 void ZydisGetInstructionEncodingInfo(const ZydisDecoderTreeNode* node,
    const ZydisInstructionEncodingInfo** info);
# 38 "deps/zydis/src/Decoder.c" 2
# 1 "deps/zydis/include/Zydis/Internal/SharedData.h" 1
# 50 "deps/zydis/include/Zydis/Internal/SharedData.h"
#pragma pack(push, 1)
# 59 "deps/zydis/include/Zydis/Internal/SharedData.h"
typedef enum ZydisSemanticOperandType_
{
    ZYDIS_SEMANTIC_OPTYPE_UNUSED,
    ZYDIS_SEMANTIC_OPTYPE_IMPLICIT_REG,
    ZYDIS_SEMANTIC_OPTYPE_IMPLICIT_MEM,
    ZYDIS_SEMANTIC_OPTYPE_IMPLICIT_IMM1,
    ZYDIS_SEMANTIC_OPTYPE_GPR8,
    ZYDIS_SEMANTIC_OPTYPE_GPR16,
    ZYDIS_SEMANTIC_OPTYPE_GPR32,
    ZYDIS_SEMANTIC_OPTYPE_GPR64,
    ZYDIS_SEMANTIC_OPTYPE_GPR16_32_64,
    ZYDIS_SEMANTIC_OPTYPE_GPR32_32_64,
    ZYDIS_SEMANTIC_OPTYPE_GPR16_32_32,
    ZYDIS_SEMANTIC_OPTYPE_GPR_ASZ,
    ZYDIS_SEMANTIC_OPTYPE_FPR,
    ZYDIS_SEMANTIC_OPTYPE_MMX,
    ZYDIS_SEMANTIC_OPTYPE_XMM,
    ZYDIS_SEMANTIC_OPTYPE_YMM,
    ZYDIS_SEMANTIC_OPTYPE_ZMM,
    ZYDIS_SEMANTIC_OPTYPE_TMM,
    ZYDIS_SEMANTIC_OPTYPE_BND,
    ZYDIS_SEMANTIC_OPTYPE_SREG,
    ZYDIS_SEMANTIC_OPTYPE_CR,
    ZYDIS_SEMANTIC_OPTYPE_DR,
    ZYDIS_SEMANTIC_OPTYPE_MASK,
    ZYDIS_SEMANTIC_OPTYPE_MEM,
    ZYDIS_SEMANTIC_OPTYPE_MEM_VSIBX,
    ZYDIS_SEMANTIC_OPTYPE_MEM_VSIBY,
    ZYDIS_SEMANTIC_OPTYPE_MEM_VSIBZ,
    ZYDIS_SEMANTIC_OPTYPE_IMM,
    ZYDIS_SEMANTIC_OPTYPE_REL,
    ZYDIS_SEMANTIC_OPTYPE_PTR,
    ZYDIS_SEMANTIC_OPTYPE_AGEN,
    ZYDIS_SEMANTIC_OPTYPE_MOFFS,
    ZYDIS_SEMANTIC_OPTYPE_MIB,




    ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE = ZYDIS_SEMANTIC_OPTYPE_MIB,



    ZYDIS_SEMANTIC_OPTYPE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_SEMANTIC_OPTYPE_MAX_VALUE) >> (31)) > 0) )
} ZydisSemanticOperandType;






typedef enum ZydisInternalElementType_
{
    ZYDIS_IELEMENT_TYPE_INVALID,
    ZYDIS_IELEMENT_TYPE_VARIABLE,
    ZYDIS_IELEMENT_TYPE_STRUCT,
    ZYDIS_IELEMENT_TYPE_INT,
    ZYDIS_IELEMENT_TYPE_UINT,
    ZYDIS_IELEMENT_TYPE_INT1,
    ZYDIS_IELEMENT_TYPE_INT8,
    ZYDIS_IELEMENT_TYPE_INT8X4,
    ZYDIS_IELEMENT_TYPE_INT16,
    ZYDIS_IELEMENT_TYPE_INT16X2,
    ZYDIS_IELEMENT_TYPE_INT32,
    ZYDIS_IELEMENT_TYPE_INT64,
    ZYDIS_IELEMENT_TYPE_UINT8,
    ZYDIS_IELEMENT_TYPE_UINT8X4,
    ZYDIS_IELEMENT_TYPE_UINT16,
    ZYDIS_IELEMENT_TYPE_UINT16X2,
    ZYDIS_IELEMENT_TYPE_UINT32,
    ZYDIS_IELEMENT_TYPE_UINT64,
    ZYDIS_IELEMENT_TYPE_UINT128,
    ZYDIS_IELEMENT_TYPE_UINT256,
    ZYDIS_IELEMENT_TYPE_FLOAT16,
    ZYDIS_IELEMENT_TYPE_FLOAT16X2,
    ZYDIS_IELEMENT_TYPE_FLOAT32,
    ZYDIS_IELEMENT_TYPE_FLOAT64,
    ZYDIS_IELEMENT_TYPE_FLOAT80,
    ZYDIS_IELEMENT_TYPE_BFLOAT16X2,
    ZYDIS_IELEMENT_TYPE_BCD80,
    ZYDIS_IELEMENT_TYPE_CC3,
    ZYDIS_IELEMENT_TYPE_CC5,




    ZYDIS_IELEMENT_TYPE_MAX_VALUE = ZYDIS_IELEMENT_TYPE_CC5,



    ZYDIS_IELEMENT_TYPE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_TYPE_MAX_VALUE) >> (31)) > 0) )
} ZydisInternalElementType;






typedef enum ZydisImplicitRegisterType_
{

    ZYDIS_IMPLREG_TYPE_STATIC,
    ZYDIS_IMPLREG_TYPE_GPR_OSZ,
    ZYDIS_IMPLREG_TYPE_GPR_ASZ,
    ZYDIS_IMPLREG_TYPE_IP_ASZ,
    ZYDIS_IMPLREG_TYPE_IP_SSZ,
    ZYDIS_IMPLREG_TYPE_GPR_SSZ,
    ZYDIS_IMPLREG_TYPE_FLAGS_SSZ,




    ZYDIS_IMPLREG_TYPE_MAX_VALUE = ZYDIS_IMPLREG_TYPE_FLAGS_SSZ,



    ZYDIS_IMPLREG_TYPE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_IMPLREG_TYPE_MAX_VALUE) >> (31)) > 0) )
} ZydisImplicitRegisterType;






typedef enum ZydisImplicitMemBase_
{

    ZYDIS_IMPLMEM_BASE_AGPR_REG,
    ZYDIS_IMPLMEM_BASE_AGPR_RM,
    ZYDIS_IMPLMEM_BASE_AAX,
    ZYDIS_IMPLMEM_BASE_ADX,
    ZYDIS_IMPLMEM_BASE_ABX,
    ZYDIS_IMPLMEM_BASE_ASI,
    ZYDIS_IMPLMEM_BASE_ADI,
    ZYDIS_IMPLMEM_BASE_SSP,
    ZYDIS_IMPLMEM_BASE_SBP,




    ZYDIS_IMPLMEM_BASE_MAX_VALUE = ZYDIS_IMPLMEM_BASE_SBP,



    ZYDIS_IMPLMEM_BASE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_IMPLMEM_BASE_MAX_VALUE) >> (31)) > 0) )
} ZydisImplicitMemBase;





_Static_assert(ZYDIS_SEMANTIC_OPTYPE_REQUIRED_BITS <= 8, "ZYDIS_SEMANTIC_OPTYPE_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_OPERAND_VISIBILITY_REQUIRED_BITS <= 8, "ZYDIS_OPERAND_VISIBILITY_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_OPERAND_ACTION_REQUIRED_BITS <= 8, "ZYDIS_OPERAND_ACTION_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_IELEMENT_TYPE_REQUIRED_BITS <= 8, "ZYDIS_IELEMENT_TYPE_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_OPERAND_ENCODING_REQUIRED_BITS <= 8, "ZYDIS_OPERAND_ENCODING_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_IMPLREG_TYPE_REQUIRED_BITS <= 8, "ZYDIS_IMPLREG_TYPE_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_REGISTER_REQUIRED_BITS <= 16, "ZYDIS_REGISTER_REQUIRED_BITS <= 16");
_Static_assert(ZYDIS_IMPLMEM_BASE_REQUIRED_BITS <= 8, "ZYDIS_IMPLMEM_BASE_REQUIRED_BITS <= 8");




typedef struct ZydisOperandDefinition_
{
    ZyanU8 type : ZYDIS_SEMANTIC_OPTYPE_REQUIRED_BITS;
    ZyanU8 visibility : ZYDIS_OPERAND_VISIBILITY_REQUIRED_BITS;
    ZyanU8 actions : ZYDIS_OPERAND_ACTION_REQUIRED_BITS;
    ZyanU16 size[3];
    ZyanU8 element_type : ZYDIS_IELEMENT_TYPE_REQUIRED_BITS;
    union
    {
        ZyanU8 encoding : ZYDIS_OPERAND_ENCODING_REQUIRED_BITS;
        struct
        {
            ZyanU8 type : ZYDIS_IMPLREG_TYPE_REQUIRED_BITS;
            union
            {
                ZyanU16 reg : ZYDIS_REGISTER_REQUIRED_BITS;
                ZyanU8 id : 6;
            } reg;
        } reg;
        struct
        {
            ZyanU8 seg : 3;
            ZyanU8 base : ZYDIS_IMPLMEM_BASE_REQUIRED_BITS;
        } mem;
    } op;
    ZyanBool is_multisource4 : 1;
    ZyanBool ignore_seg_override : 1;
} ZydisOperandDefinition;
# 258 "deps/zydis/include/Zydis/Internal/SharedData.h"
typedef enum ZydisReadWriteAction_
{
    ZYDIS_RW_ACTION_NONE,
    ZYDIS_RW_ACTION_READ,
    ZYDIS_RW_ACTION_WRITE,
    ZYDIS_RW_ACTION_READWRITE,




    ZYDIS_RW_ACTION_MAX_VALUE = ZYDIS_RW_ACTION_READWRITE,



    ZYDIS_RW_ACTION_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_RW_ACTION_MAX_VALUE) >> (31)) > 0) )
} ZydisReadWriteAction;






typedef enum ZydisInternalVectorLength_
{
    ZYDIS_IVECTOR_LENGTH_DEFAULT,
    ZYDIS_IVECTOR_LENGTH_FIXED_128,
    ZYDIS_IVECTOR_LENGTH_FIXED_256,
    ZYDIS_IVECTOR_LENGTH_FIXED_512,




    ZYDIS_IVECTOR_LENGTH_MAX_VALUE = ZYDIS_IVECTOR_LENGTH_FIXED_512,



    ZYDIS_IVECTOR_LENGTH_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_IVECTOR_LENGTH_MAX_VALUE) >> (31)) > 0) )
} ZydisInternalVectorLength;






typedef enum ZydisInternalElementSize_
{
    ZYDIS_IELEMENT_SIZE_INVALID,
    ZYDIS_IELEMENT_SIZE_8,
    ZYDIS_IELEMENT_SIZE_16,
    ZYDIS_IELEMENT_SIZE_32,
    ZYDIS_IELEMENT_SIZE_64,
    ZYDIS_IELEMENT_SIZE_128,




    ZYDIS_IELEMENT_SIZE_MAX_VALUE = ZYDIS_IELEMENT_SIZE_128,



    ZYDIS_IELEMENT_SIZE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_IELEMENT_SIZE_MAX_VALUE) >> (31)) > 0) )
} ZydisInternalElementSize;






typedef enum ZydisEVEXFunctionality_
{
    ZYDIS_EVEX_FUNC_INVALID,



    ZYDIS_EVEX_FUNC_BC,



    ZYDIS_EVEX_FUNC_RC,



    ZYDIS_EVEX_FUNC_SAE,




    ZYDIS_EVEX_FUNC_MAX_VALUE = ZYDIS_EVEX_FUNC_SAE,



    ZYDIS_EVEX_FUNC_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_EVEX_FUNC_MAX_VALUE) >> (31)) > 0) )
} ZydisEVEXFunctionality;






typedef enum ZydisEVEXTupleType_
{
    ZYDIS_TUPLETYPE_INVALID,



    ZYDIS_TUPLETYPE_FV,



    ZYDIS_TUPLETYPE_HV,



    ZYDIS_TUPLETYPE_FVM,



    ZYDIS_TUPLETYPE_T1S,



    ZYDIS_TUPLETYPE_T1F,



    ZYDIS_TUPLETYPE_T1_4X,



    ZYDIS_TUPLETYPE_GSCAT,



    ZYDIS_TUPLETYPE_T2,



    ZYDIS_TUPLETYPE_T4,



    ZYDIS_TUPLETYPE_T8,



    ZYDIS_TUPLETYPE_HVM,



    ZYDIS_TUPLETYPE_QVM,



    ZYDIS_TUPLETYPE_OVM,



    ZYDIS_TUPLETYPE_M128,



    ZYDIS_TUPLETYPE_DUP,



    ZYDIS_TUPLETYPE_QUARTER,




    ZYDIS_TUPLETYPE_MAX_VALUE = ZYDIS_TUPLETYPE_QUARTER,



    ZYDIS_TUPLETYPE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_TUPLETYPE_MAX_VALUE) >> (31)) > 0) )
} ZydisEVEXTupleType;






typedef enum ZydisMVEXFunctionality_
{



    ZYDIS_MVEX_FUNC_IGNORED,



    ZYDIS_MVEX_FUNC_INVALID,



    ZYDIS_MVEX_FUNC_RC,



    ZYDIS_MVEX_FUNC_SAE,



    ZYDIS_MVEX_FUNC_F_32,



    ZYDIS_MVEX_FUNC_I_32,



    ZYDIS_MVEX_FUNC_F_64,



    ZYDIS_MVEX_FUNC_I_64,



    ZYDIS_MVEX_FUNC_SWIZZLE_32,



    ZYDIS_MVEX_FUNC_SWIZZLE_64,



    ZYDIS_MVEX_FUNC_SF_32,



    ZYDIS_MVEX_FUNC_SF_32_BCST,



    ZYDIS_MVEX_FUNC_SF_32_BCST_4TO16,



    ZYDIS_MVEX_FUNC_SF_64,



    ZYDIS_MVEX_FUNC_SI_32,



    ZYDIS_MVEX_FUNC_SI_32_BCST,



    ZYDIS_MVEX_FUNC_SI_32_BCST_4TO16,



    ZYDIS_MVEX_FUNC_SI_64,



    ZYDIS_MVEX_FUNC_UF_32,



    ZYDIS_MVEX_FUNC_UF_64,



    ZYDIS_MVEX_FUNC_UI_32,



    ZYDIS_MVEX_FUNC_UI_64,



    ZYDIS_MVEX_FUNC_DF_32,



    ZYDIS_MVEX_FUNC_DF_64,



    ZYDIS_MVEX_FUNC_DI_32,



    ZYDIS_MVEX_FUNC_DI_64,




    ZYDIS_MVEX_FUNC_MAX_VALUE = ZYDIS_MVEX_FUNC_DI_64,



    ZYDIS_MVEX_FUNC_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_MVEX_FUNC_MAX_VALUE) >> (31)) > 0) )
} ZydisMVEXFunctionality;






typedef enum ZydisVEXStaticBroadcast
{
    ZYDIS_VEX_STATIC_BROADCAST_NONE,
    ZYDIS_VEX_STATIC_BROADCAST_1_TO_2,
    ZYDIS_VEX_STATIC_BROADCAST_1_TO_4,
    ZYDIS_VEX_STATIC_BROADCAST_1_TO_8,
    ZYDIS_VEX_STATIC_BROADCAST_1_TO_16,
    ZYDIS_VEX_STATIC_BROADCAST_1_TO_32,
    ZYDIS_VEX_STATIC_BROADCAST_2_TO_4,




    ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE = ZYDIS_VEX_STATIC_BROADCAST_2_TO_4,



    ZYDIS_VEX_STATIC_BROADCAST_REQUIRED_BITS =
        ( (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE) >> (31)) > 0) )
} ZydisVEXStaticBroadcast;






typedef enum ZydisEVEXStaticBroadcast_
{
    ZYDIS_EVEX_STATIC_BROADCAST_NONE,
    ZYDIS_EVEX_STATIC_BROADCAST_1_TO_2,
    ZYDIS_EVEX_STATIC_BROADCAST_1_TO_4,
    ZYDIS_EVEX_STATIC_BROADCAST_1_TO_8,
    ZYDIS_EVEX_STATIC_BROADCAST_1_TO_16,
    ZYDIS_EVEX_STATIC_BROADCAST_1_TO_32,
    ZYDIS_EVEX_STATIC_BROADCAST_1_TO_64,
    ZYDIS_EVEX_STATIC_BROADCAST_2_TO_4,
    ZYDIS_EVEX_STATIC_BROADCAST_2_TO_8,
    ZYDIS_EVEX_STATIC_BROADCAST_2_TO_16,
    ZYDIS_EVEX_STATIC_BROADCAST_4_TO_8,
    ZYDIS_EVEX_STATIC_BROADCAST_4_TO_16,
    ZYDIS_EVEX_STATIC_BROADCAST_8_TO_16,




    ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE = ZYDIS_EVEX_STATIC_BROADCAST_8_TO_16,



    ZYDIS_EVEX_STATIC_BROADCAST_REQUIRED_BITS =
        ( (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE) >> (31)) > 0) )
} ZydisEVEXStaticBroadcast;






typedef enum ZydisMVEXStaticBroadcast_
{
    ZYDIS_MVEX_STATIC_BROADCAST_NONE,
    ZYDIS_MVEX_STATIC_BROADCAST_1_TO_8,
    ZYDIS_MVEX_STATIC_BROADCAST_1_TO_16,
    ZYDIS_MVEX_STATIC_BROADCAST_4_TO_8,
    ZYDIS_MVEX_STATIC_BROADCAST_4_TO_16,




    ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE = ZYDIS_MVEX_STATIC_BROADCAST_4_TO_16,



    ZYDIS_MVEX_STATIC_BROADCAST_REQUIRED_BITS =
        ( (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_MVEX_STATIC_BROADCAST_MAX_VALUE) >> (31)) > 0) )
} ZydisMVEXStaticBroadcast;






typedef enum ZydisMaskPolicy_
{
    ZYDIS_MASK_POLICY_INVALID,




    ZYDIS_MASK_POLICY_ALLOWED,



    ZYDIS_MASK_POLICY_REQUIRED,



    ZYDIS_MASK_POLICY_FORBIDDEN,




    ZYDIS_MASK_POLICY_MAX_VALUE = ZYDIS_MASK_POLICY_FORBIDDEN,



    ZYDIS_MASK_POLICY_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_MASK_POLICY_MAX_VALUE) >> (31)) > 0) )
} ZydisMaskPolicy;






typedef enum ZydisMaskOverride_
{
    ZYDIS_MASK_OVERRIDE_DEFAULT,
    ZYDIS_MASK_OVERRIDE_ZEROING,
    ZYDIS_MASK_OVERRIDE_CONTROL,




    ZYDIS_MASK_OVERRIDE_MAX_VALUE = ZYDIS_MASK_OVERRIDE_CONTROL,



    ZYDIS_MASK_OVERRIDE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_MASK_OVERRIDE_MAX_VALUE) >> (31)) > 0) )
} ZydisMaskOverride;
# 711 "deps/zydis/include/Zydis/Internal/SharedData.h"
_Static_assert(ZYDIS_MNEMONIC_REQUIRED_BITS <= 16, "ZYDIS_MNEMONIC_REQUIRED_BITS <= 16");
_Static_assert(ZYDIS_CATEGORY_REQUIRED_BITS <= 8, "ZYDIS_CATEGORY_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_ISA_SET_REQUIRED_BITS <= 8, "ZYDIS_ISA_SET_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_ISA_EXT_REQUIRED_BITS <= 8, "ZYDIS_ISA_EXT_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_BRANCH_TYPE_REQUIRED_BITS <= 8, "ZYDIS_BRANCH_TYPE_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS <= 8, "ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS <= 8");
_Static_assert((((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1 <= 8, "ZYDIS_OPDEF_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_RW_ACTION_REQUIRED_BITS <= 8, "ZYDIS_RW_ACTION_REQUIRED_BITS <= 8");
# 766 "deps/zydis/include/Zydis/Internal/SharedData.h"
typedef struct ZydisInstructionDefinition_
{
    ZyanU16 mnemonic : ZYDIS_MNEMONIC_REQUIRED_BITS; ZyanU8 operand_count : 4; ZyanU8 operand_count_visible : 3; ZyanU16 operand_reference : 15; ZyanU8 operand_size_map : 3; ZyanU8 address_size_map : 2; ZyanU8 flags_reference : 7; ZyanBool requires_protected_mode : 1; ZyanBool no_compat_mode : 1; ZyanU8 category : ZYDIS_CATEGORY_REQUIRED_BITS; ZyanU8 isa_set : ZYDIS_ISA_SET_REQUIRED_BITS; ZyanU8 isa_ext : ZYDIS_ISA_EXT_REQUIRED_BITS; ZyanU8 branch_type : ZYDIS_BRANCH_TYPE_REQUIRED_BITS; ZyanU8 exception_class : ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS; ZyanU8 op_reg : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 op_rm : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 cpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 fpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 xmm_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanBool accepts_segment : 1;
} ZydisInstructionDefinition;




typedef struct ZydisInstructionDefinitionLEGACY_
{
    ZyanU16 mnemonic : ZYDIS_MNEMONIC_REQUIRED_BITS; ZyanU8 operand_count : 4; ZyanU8 operand_count_visible : 3; ZyanU16 operand_reference : 15; ZyanU8 operand_size_map : 3; ZyanU8 address_size_map : 2; ZyanU8 flags_reference : 7; ZyanBool requires_protected_mode : 1; ZyanBool no_compat_mode : 1; ZyanU8 category : ZYDIS_CATEGORY_REQUIRED_BITS; ZyanU8 isa_set : ZYDIS_ISA_SET_REQUIRED_BITS; ZyanU8 isa_ext : ZYDIS_ISA_EXT_REQUIRED_BITS; ZyanU8 branch_type : ZYDIS_BRANCH_TYPE_REQUIRED_BITS; ZyanU8 exception_class : ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS; ZyanU8 op_reg : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 op_rm : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 cpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 fpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 xmm_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanBool accepts_segment : 1;

    ZyanBool is_privileged : 1;

    ZyanBool accepts_LOCK : 1;

    ZyanBool accepts_REP : 1;
    ZyanBool accepts_REPEREPZ : 1;
    ZyanBool accepts_REPNEREPNZ : 1;
    ZyanBool accepts_BOUND : 1;
    ZyanBool accepts_XACQUIRE : 1;
    ZyanBool accepts_XRELEASE : 1;
    ZyanBool accepts_NOTRACK : 1;
    ZyanBool accepts_hle_without_lock : 1;
    ZyanBool accepts_branch_hints : 1;

} ZydisInstructionDefinitionLEGACY;




typedef struct ZydisInstructionDefinition3DNOW_
{
    ZyanU16 mnemonic : ZYDIS_MNEMONIC_REQUIRED_BITS; ZyanU8 operand_count : 4; ZyanU8 operand_count_visible : 3; ZyanU16 operand_reference : 15; ZyanU8 operand_size_map : 3; ZyanU8 address_size_map : 2; ZyanU8 flags_reference : 7; ZyanBool requires_protected_mode : 1; ZyanBool no_compat_mode : 1; ZyanU8 category : ZYDIS_CATEGORY_REQUIRED_BITS; ZyanU8 isa_set : ZYDIS_ISA_SET_REQUIRED_BITS; ZyanU8 isa_ext : ZYDIS_ISA_EXT_REQUIRED_BITS; ZyanU8 branch_type : ZYDIS_BRANCH_TYPE_REQUIRED_BITS; ZyanU8 exception_class : ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS; ZyanU8 op_reg : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 op_rm : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 cpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 fpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 xmm_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanBool accepts_segment : 1;
} ZydisInstructionDefinition3DNOW;




typedef struct ZydisInstructionDefinitionXOP_
{
    ZyanU16 mnemonic : ZYDIS_MNEMONIC_REQUIRED_BITS; ZyanU8 operand_count : 4; ZyanU8 operand_count_visible : 3; ZyanU16 operand_reference : 15; ZyanU8 operand_size_map : 3; ZyanU8 address_size_map : 2; ZyanU8 flags_reference : 7; ZyanBool requires_protected_mode : 1; ZyanBool no_compat_mode : 1; ZyanU8 category : ZYDIS_CATEGORY_REQUIRED_BITS; ZyanU8 isa_set : ZYDIS_ISA_SET_REQUIRED_BITS; ZyanU8 isa_ext : ZYDIS_ISA_EXT_REQUIRED_BITS; ZyanU8 branch_type : ZYDIS_BRANCH_TYPE_REQUIRED_BITS; ZyanU8 exception_class : ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS; ZyanU8 op_reg : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 op_rm : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 cpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 fpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 xmm_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanBool accepts_segment : 1; ZyanU8 op_ndsndd : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1;
} ZydisInstructionDefinitionXOP;



_Static_assert(ZYDIS_VEX_STATIC_BROADCAST_REQUIRED_BITS <= 8, "ZYDIS_VEX_STATIC_BROADCAST_REQUIRED_BITS <= 8");




typedef struct ZydisInstructionDefinitionVEX_
{
    ZyanU16 mnemonic : ZYDIS_MNEMONIC_REQUIRED_BITS; ZyanU8 operand_count : 4; ZyanU8 operand_count_visible : 3; ZyanU16 operand_reference : 15; ZyanU8 operand_size_map : 3; ZyanU8 address_size_map : 2; ZyanU8 flags_reference : 7; ZyanBool requires_protected_mode : 1; ZyanBool no_compat_mode : 1; ZyanU8 category : ZYDIS_CATEGORY_REQUIRED_BITS; ZyanU8 isa_set : ZYDIS_ISA_SET_REQUIRED_BITS; ZyanU8 isa_ext : ZYDIS_ISA_EXT_REQUIRED_BITS; ZyanU8 branch_type : ZYDIS_BRANCH_TYPE_REQUIRED_BITS; ZyanU8 exception_class : ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS; ZyanU8 op_reg : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 op_rm : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 cpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 fpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 xmm_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanBool accepts_segment : 1; ZyanU8 op_ndsndd : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanBool is_gather : 1; ZyanBool no_source_dest_match : 1; ZyanBool no_source_source_match : 1;

    ZyanU8 broadcast : ZYDIS_VEX_STATIC_BROADCAST_REQUIRED_BITS;

} ZydisInstructionDefinitionVEX;





_Static_assert(ZYDIS_IVECTOR_LENGTH_REQUIRED_BITS <= 8, "ZYDIS_IVECTOR_LENGTH_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_TUPLETYPE_REQUIRED_BITS <= 8, "ZYDIS_TUPLETYPE_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_IELEMENT_SIZE_REQUIRED_BITS <= 8, "ZYDIS_IELEMENT_SIZE_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_EVEX_FUNC_REQUIRED_BITS <= 8, "ZYDIS_EVEX_FUNC_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_MASK_POLICY_REQUIRED_BITS <= 8, "ZYDIS_MASK_POLICY_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_MASK_OVERRIDE_REQUIRED_BITS <= 8, "ZYDIS_MASK_OVERRIDE_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_EVEX_STATIC_BROADCAST_REQUIRED_BITS <= 8, "ZYDIS_EVEX_STATIC_BROADCAST_REQUIRED_BITS <= 8");




typedef struct ZydisInstructionDefinitionEVEX_
{
    ZyanU16 mnemonic : ZYDIS_MNEMONIC_REQUIRED_BITS; ZyanU8 operand_count : 4; ZyanU8 operand_count_visible : 3; ZyanU16 operand_reference : 15; ZyanU8 operand_size_map : 3; ZyanU8 address_size_map : 2; ZyanU8 flags_reference : 7; ZyanBool requires_protected_mode : 1; ZyanBool no_compat_mode : 1; ZyanU8 category : ZYDIS_CATEGORY_REQUIRED_BITS; ZyanU8 isa_set : ZYDIS_ISA_SET_REQUIRED_BITS; ZyanU8 isa_ext : ZYDIS_ISA_EXT_REQUIRED_BITS; ZyanU8 branch_type : ZYDIS_BRANCH_TYPE_REQUIRED_BITS; ZyanU8 exception_class : ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS; ZyanU8 op_reg : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 op_rm : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 cpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 fpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 xmm_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanBool accepts_segment : 1; ZyanU8 op_ndsndd : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanBool is_gather : 1; ZyanBool no_source_dest_match : 1; ZyanBool no_source_source_match : 1;

    ZyanU8 vector_length : ZYDIS_IVECTOR_LENGTH_REQUIRED_BITS;
    ZyanU8 tuple_type : ZYDIS_TUPLETYPE_REQUIRED_BITS;
    ZyanU8 element_size : ZYDIS_IELEMENT_SIZE_REQUIRED_BITS;
    ZyanU8 functionality : ZYDIS_EVEX_FUNC_REQUIRED_BITS;

    ZyanU8 mask_policy : ZYDIS_MASK_POLICY_REQUIRED_BITS;
    ZyanBool accepts_zero_mask : 1;

    ZyanU8 mask_override : ZYDIS_MASK_OVERRIDE_REQUIRED_BITS;
    ZyanU8 broadcast : ZYDIS_EVEX_STATIC_BROADCAST_REQUIRED_BITS;

} ZydisInstructionDefinitionEVEX;






_Static_assert(ZYDIS_MVEX_FUNC_REQUIRED_BITS <= 8, "ZYDIS_MVEX_FUNC_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_MASK_POLICY_REQUIRED_BITS <= 8, "ZYDIS_MASK_POLICY_REQUIRED_BITS <= 8");
_Static_assert(ZYDIS_MVEX_STATIC_BROADCAST_REQUIRED_BITS <= 8, "ZYDIS_MVEX_STATIC_BROADCAST_REQUIRED_BITS <= 8");




typedef struct ZydisInstructionDefinitionMVEX_
{
    ZyanU16 mnemonic : ZYDIS_MNEMONIC_REQUIRED_BITS; ZyanU8 operand_count : 4; ZyanU8 operand_count_visible : 3; ZyanU16 operand_reference : 15; ZyanU8 operand_size_map : 3; ZyanU8 address_size_map : 2; ZyanU8 flags_reference : 7; ZyanBool requires_protected_mode : 1; ZyanBool no_compat_mode : 1; ZyanU8 category : ZYDIS_CATEGORY_REQUIRED_BITS; ZyanU8 isa_set : ZYDIS_ISA_SET_REQUIRED_BITS; ZyanU8 isa_ext : ZYDIS_ISA_EXT_REQUIRED_BITS; ZyanU8 branch_type : ZYDIS_BRANCH_TYPE_REQUIRED_BITS; ZyanU8 exception_class : ZYDIS_EXCEPTION_CLASS_REQUIRED_BITS; ZyanU8 op_reg : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 op_rm : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanU8 cpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 fpu_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanU8 xmm_state : ZYDIS_RW_ACTION_REQUIRED_BITS; ZyanBool accepts_segment : 1; ZyanU8 op_ndsndd : (((ZYDIS_REGKIND_REQUIRED_BITS) > (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) ? (ZYDIS_REGKIND_REQUIRED_BITS) : (ZYDIS_MEMOP_TYPE_REQUIRED_BITS + 1)) + 1; ZyanBool is_gather : 1; ZyanBool no_source_dest_match : 1; ZyanBool no_source_source_match : 1;
    ZyanU8 functionality : ZYDIS_MVEX_FUNC_REQUIRED_BITS;
    ZyanU8 mask_policy : ZYDIS_MASK_POLICY_REQUIRED_BITS;

    ZyanBool has_element_granularity : 1;
    ZyanU8 broadcast : ZYDIS_MVEX_STATIC_BROADCAST_REQUIRED_BITS;

} ZydisInstructionDefinitionMVEX;




#pragma pack(pop)
# 899 "deps/zydis/include/Zydis/Internal/SharedData.h"
typedef struct ZydisDefinitionAccessedFlags_
{
    ZydisAccessedFlags cpu_flags;
    ZydisAccessedFlags fpu_flags;
} ZydisDefinitionAccessedFlags;
# 923 "deps/zydis/include/Zydis/Internal/SharedData.h"
 void ZydisGetInstructionDefinition(ZydisInstructionEncoding encoding,
    ZyanU16 id, const ZydisInstructionDefinition** definition);
# 938 "deps/zydis/include/Zydis/Internal/SharedData.h"
 const ZydisOperandDefinition* ZydisGetOperandDefinitions(
    const ZydisInstructionDefinition* definition);
# 954 "deps/zydis/include/Zydis/Internal/SharedData.h"
 void ZydisGetElementInfo(ZydisInternalElementType element, ZydisElementType* type,
    ZydisElementSize* size);
# 972 "deps/zydis/include/Zydis/Internal/SharedData.h"
 ZyanBool ZydisGetAccessedFlags(const ZydisInstructionDefinition* definition,
    const ZydisDefinitionAccessedFlags** flags);
# 39 "deps/zydis/src/Decoder.c" 2
# 51 "deps/zydis/src/Decoder.c"
typedef struct ZydisDecoderState_
{



    const ZydisDecoder* decoder;



    ZydisDecoderContext* context;



    const ZyanU8* buffer;



    ZyanUSize buffer_len;



    struct
    {






        ZyanBool has_lock;



        ZyanU8 group1;



        ZyanU8 group2;



        ZyanU8 effective_segment;







        ZyanU8 mandatory_candidate;



        ZyanU8 offset_lock;



        ZyanU8 offset_group1;



        ZyanU8 offset_group2;





        ZyanU8 offset_osz_override;





        ZyanU8 offset_asz_override;



        ZyanU8 offset_segment;



        ZyanU8 offset_mandatory;



        ZyanI8 offset_notrack;
    } prefixes;
} ZydisDecoderState;
# 147 "deps/zydis/src/Decoder.c"
typedef enum ZydisRegisterEncoding_
{
    ZYDIS_REG_ENCODING_INVALID,






    ZYDIS_REG_ENCODING_OPCODE,







    ZYDIS_REG_ENCODING_REG,






    ZYDIS_REG_ENCODING_NDSNDD,







    ZYDIS_REG_ENCODING_RM,






    ZYDIS_REG_ENCODING_BASE,






    ZYDIS_REG_ENCODING_INDEX,







    ZYDIS_REG_ENCODING_VIDX,






    ZYDIS_REG_ENCODING_IS4,



    ZYDIS_REG_ENCODING_MASK,




    ZYDIS_REG_ENCODING_MAX_VALUE = ZYDIS_REG_ENCODING_MASK,



    ZYDIS_REG_ENCODING_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_REG_ENCODING_MAX_VALUE) >> (31)) > 0) )
} ZydisRegisterEncoding;
# 246 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisInputPeek(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU8* value)
{
    
# 249 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 249 "deps/zydis/src/Decoder.c"
   state
# 249 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 249 "deps/zydis/src/Decoder.c"
   "state"
# 249 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",249),0))
# 249 "deps/zydis/src/Decoder.c"
                     ;
    
# 250 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 250 "deps/zydis/src/Decoder.c"
   instruction
# 250 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 250 "deps/zydis/src/Decoder.c"
   "instruction"
# 250 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",250),0))
# 250 "deps/zydis/src/Decoder.c"
                           ;
    
# 251 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 251 "deps/zydis/src/Decoder.c"
   value
# 251 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 251 "deps/zydis/src/Decoder.c"
   "value"
# 251 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",251),0))
# 251 "deps/zydis/src/Decoder.c"
                     ;

    if (instruction->length >= 15)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x02u) & 0xFFFFFu));
    }

    if (state->buffer_len > 0)
    {
        *value = state->buffer[0];
        return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
    }

    return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 277 "deps/zydis/src/Decoder.c"
static void ZydisInputSkip(ZydisDecoderState* state, ZydisDecodedInstruction* instruction)
{
    
# 279 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 279 "deps/zydis/src/Decoder.c"
   state
# 279 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 279 "deps/zydis/src/Decoder.c"
   "state"
# 279 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",279),0))
# 279 "deps/zydis/src/Decoder.c"
                     ;
    
# 280 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 280 "deps/zydis/src/Decoder.c"
   instruction
# 280 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 280 "deps/zydis/src/Decoder.c"
   "instruction"
# 280 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",280),0))
# 280 "deps/zydis/src/Decoder.c"
                           ;
    
# 281 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 281 "deps/zydis/src/Decoder.c"
   instruction->length < 15
# 281 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 281 "deps/zydis/src/Decoder.c"
   "instruction->length < 15"
# 281 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",281),0))
# 281 "deps/zydis/src/Decoder.c"
                                                                  ;

    ++instruction->length;
    ++state->buffer;
    --state->buffer_len;
}
# 300 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisInputNext(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU8* value)
{
    
# 303 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 303 "deps/zydis/src/Decoder.c"
   state
# 303 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 303 "deps/zydis/src/Decoder.c"
   "state"
# 303 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",303),0))
# 303 "deps/zydis/src/Decoder.c"
                     ;
    
# 304 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 304 "deps/zydis/src/Decoder.c"
   instruction
# 304 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 304 "deps/zydis/src/Decoder.c"
   "instruction"
# 304 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",304),0))
# 304 "deps/zydis/src/Decoder.c"
                           ;
    
# 305 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 305 "deps/zydis/src/Decoder.c"
   value
# 305 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 305 "deps/zydis/src/Decoder.c"
   "value"
# 305 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",305),0))
# 305 "deps/zydis/src/Decoder.c"
                     ;

    if (instruction->length >= 15)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x02u) & 0xFFFFFu));
    }

    if (state->buffer_len > 0)
    {
        *value = state->buffer++[0];
        ++instruction->length;
        --state->buffer_len;
        return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
    }

    return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 337 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisInputNextBytes(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU8* value, ZyanU8 number_of_bytes)
{
    
# 340 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 340 "deps/zydis/src/Decoder.c"
   state
# 340 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 340 "deps/zydis/src/Decoder.c"
   "state"
# 340 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",340),0))
# 340 "deps/zydis/src/Decoder.c"
                     ;
    
# 341 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 341 "deps/zydis/src/Decoder.c"
   instruction
# 341 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 341 "deps/zydis/src/Decoder.c"
   "instruction"
# 341 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",341),0))
# 341 "deps/zydis/src/Decoder.c"
                           ;
    
# 342 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 342 "deps/zydis/src/Decoder.c"
   value
# 342 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 342 "deps/zydis/src/Decoder.c"
   "value"
# 342 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",342),0))
# 342 "deps/zydis/src/Decoder.c"
                     ;

    if (instruction->length + number_of_bytes > 15)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x02u) & 0xFFFFFu));
    }

    if (state->buffer_len >= number_of_bytes)
    {
        instruction->length += number_of_bytes;

        memcpy(value, state->buffer, number_of_bytes);
        state->buffer += number_of_bytes;
        state->buffer_len -= number_of_bytes;

        return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
    }

    return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 374 "deps/zydis/src/Decoder.c"
static void ZydisDecodeREX(ZydisDecoderContext* context, ZydisDecodedInstruction* instruction,
    ZyanU8 data)
{
    
# 377 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 377 "deps/zydis/src/Decoder.c"
   instruction
# 377 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 377 "deps/zydis/src/Decoder.c"
   "instruction"
# 377 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",377),0))
# 377 "deps/zydis/src/Decoder.c"
                           ;
    
# 378 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 378 "deps/zydis/src/Decoder.c"
   (data & 0xF0) == 0x40
# 378 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 378 "deps/zydis/src/Decoder.c"
   "(data & 0xF0) == 0x40"
# 378 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",378),0))
# 378 "deps/zydis/src/Decoder.c"
                                     ;

    instruction->attributes |= (1ULL << 2);
    instruction->raw.rex.W = (data >> 3) & 0x01;
    instruction->raw.rex.R = (data >> 2) & 0x01;
    instruction->raw.rex.X = (data >> 1) & 0x01;
    instruction->raw.rex.B = (data >> 0) & 0x01;


    context->vector_unified.W = instruction->raw.rex.W;
    context->vector_unified.R = instruction->raw.rex.R;
    context->vector_unified.X = instruction->raw.rex.X;
    context->vector_unified.B = instruction->raw.rex.B;
}
# 402 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisDecodeXOP(ZydisDecoderContext* context,
    ZydisDecodedInstruction* instruction, const ZyanU8 data[3])
{
    
# 405 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 405 "deps/zydis/src/Decoder.c"
   instruction
# 405 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 405 "deps/zydis/src/Decoder.c"
   "instruction"
# 405 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",405),0))
# 405 "deps/zydis/src/Decoder.c"
                           ;
    
# 406 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 406 "deps/zydis/src/Decoder.c"
   data[0] == 0x8F
# 406 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 406 "deps/zydis/src/Decoder.c"
   "data[0] == 0x8F"
# 406 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",406),0))
# 406 "deps/zydis/src/Decoder.c"
                               ;
    
# 407 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 407 "deps/zydis/src/Decoder.c"
   ((data[1] >> 0) & 0x1F) >= 8
# 407 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 407 "deps/zydis/src/Decoder.c"
   "((data[1] >> 0) & 0x1F) >= 8"
# 407 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",407),0))
# 407 "deps/zydis/src/Decoder.c"
                                            ;
    
# 408 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 408 "deps/zydis/src/Decoder.c"
   instruction->raw.xop.offset == instruction->length - 3
# 408 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 408 "deps/zydis/src/Decoder.c"
   "instruction->raw.xop.offset == instruction->length - 3"
# 408 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",408),0))
# 408 "deps/zydis/src/Decoder.c"
                                                                      ;

    if (instruction->machine_mode == ZYDIS_MACHINE_MODE_REAL_16)
    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
    }

    instruction->attributes |= (1ULL << 3);
    instruction->raw.xop.R = (data[1] >> 7) & 0x01;
    instruction->raw.xop.X = (data[1] >> 6) & 0x01;
    instruction->raw.xop.B = (data[1] >> 5) & 0x01;
    instruction->raw.xop.m_mmmm = (data[1] >> 0) & 0x1F;

    if ((instruction->raw.xop.m_mmmm < 0x08) || (instruction->raw.xop.m_mmmm > 0x0A))
    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x07u) & 0xFFFFFu));
    }

    instruction->raw.xop.W = (data[2] >> 7) & 0x01;
    instruction->raw.xop.vvvv = (data[2] >> 3) & 0x0F;
    instruction->raw.xop.L = (data[2] >> 2) & 0x01;
    instruction->raw.xop.pp = (data[2] >> 0) & 0x03;


    context->vector_unified.W = instruction->raw.xop.W;
    context->vector_unified.R = 0x01 & ~instruction->raw.xop.R;
    context->vector_unified.X = 0x01 & ~instruction->raw.xop.X;
    context->vector_unified.B = 0x01 & ~instruction->raw.xop.B;
    context->vector_unified.L = instruction->raw.xop.L;
    context->vector_unified.LL = instruction->raw.xop.L;
    context->vector_unified.vvvv = (0x0F & ~instruction->raw.xop.vvvv);

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 454 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisDecodeVEX(ZydisDecoderContext* context,
    ZydisDecodedInstruction* instruction, const ZyanU8 data[3])
{
    
# 457 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 457 "deps/zydis/src/Decoder.c"
   instruction
# 457 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 457 "deps/zydis/src/Decoder.c"
   "instruction"
# 457 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",457),0))
# 457 "deps/zydis/src/Decoder.c"
                           ;
    
# 458 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 458 "deps/zydis/src/Decoder.c"
   (data[0] == 0xC4) || (data[0] == 0xC5)
# 458 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 458 "deps/zydis/src/Decoder.c"
   "(data[0] == 0xC4) || (data[0] == 0xC5)"
# 458 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",458),0))
# 458 "deps/zydis/src/Decoder.c"
                                                      ;

    if (instruction->machine_mode == ZYDIS_MACHINE_MODE_REAL_16)
    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
    }

    instruction->attributes |= (1ULL << 4);
    switch (data[0])
    {
    case 0xC4:
        
# 470 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 470 "deps/zydis/src/Decoder.c"
       instruction->raw.vex.offset == instruction->length - 3
# 470 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 470 "deps/zydis/src/Decoder.c"
       "instruction->raw.vex.offset == instruction->length - 3"
# 470 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",470),0))
# 470 "deps/zydis/src/Decoder.c"
                                                                          ;
        instruction->raw.vex.size = 3;
        instruction->raw.vex.R = (data[1] >> 7) & 0x01;
        instruction->raw.vex.X = (data[1] >> 6) & 0x01;
        instruction->raw.vex.B = (data[1] >> 5) & 0x01;
        instruction->raw.vex.m_mmmm = (data[1] >> 0) & 0x1F;
        instruction->raw.vex.W = (data[2] >> 7) & 0x01;
        instruction->raw.vex.vvvv = (data[2] >> 3) & 0x0F;
        instruction->raw.vex.L = (data[2] >> 2) & 0x01;
        instruction->raw.vex.pp = (data[2] >> 0) & 0x03;
        break;
    case 0xC5:
        
# 482 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 482 "deps/zydis/src/Decoder.c"
       instruction->raw.vex.offset == instruction->length - 2
# 482 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 482 "deps/zydis/src/Decoder.c"
       "instruction->raw.vex.offset == instruction->length - 2"
# 482 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",482),0))
# 482 "deps/zydis/src/Decoder.c"
                                                                          ;
        instruction->raw.vex.size = 2;
        instruction->raw.vex.R = (data[1] >> 7) & 0x01;
        instruction->raw.vex.X = 1;
        instruction->raw.vex.B = 1;
        instruction->raw.vex.m_mmmm = 1;
        instruction->raw.vex.W = 0;
        instruction->raw.vex.vvvv = (data[1] >> 3) & 0x0F;
        instruction->raw.vex.L = (data[1] >> 2) & 0x01;
        instruction->raw.vex.pp = (data[1] >> 0) & 0x03;
        break;
    default:
        { 
# 494 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 494 "deps/zydis/src/Decoder.c"
       0
# 494 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 494 "deps/zydis/src/Decoder.c"
       "0"
# 494 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",494),0))
# 494 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }





    if (instruction->raw.vex.m_mmmm > 0x03)

    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x07u) & 0xFFFFFu));
    }


    context->vector_unified.W = instruction->raw.vex.W;
    context->vector_unified.R = 0x01 & ~instruction->raw.vex.R;
    context->vector_unified.X = 0x01 & ~instruction->raw.vex.X;
    context->vector_unified.B = 0x01 & ~instruction->raw.vex.B;
    context->vector_unified.L = instruction->raw.vex.L;
    context->vector_unified.LL = instruction->raw.vex.L;
    context->vector_unified.vvvv = (0x0F & ~instruction->raw.vex.vvvv);

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 530 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisDecodeEVEX(ZydisDecoderContext* context,
    ZydisDecodedInstruction* instruction, const ZyanU8 data[4])
{
    
# 533 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 533 "deps/zydis/src/Decoder.c"
   instruction
# 533 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 533 "deps/zydis/src/Decoder.c"
   "instruction"
# 533 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",533),0))
# 533 "deps/zydis/src/Decoder.c"
                           ;
    
# 534 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 534 "deps/zydis/src/Decoder.c"
   data[0] == 0x62
# 534 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 534 "deps/zydis/src/Decoder.c"
   "data[0] == 0x62"
# 534 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",534),0))
# 534 "deps/zydis/src/Decoder.c"
                               ;
    
# 535 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 535 "deps/zydis/src/Decoder.c"
   instruction->raw.evex.offset == instruction->length - 4
# 535 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 535 "deps/zydis/src/Decoder.c"
   "instruction->raw.evex.offset == instruction->length - 4"
# 535 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",535),0))
# 535 "deps/zydis/src/Decoder.c"
                                                                       ;

    if (instruction->machine_mode == ZYDIS_MACHINE_MODE_REAL_16)
    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
    }

    instruction->attributes |= (1ULL << 5);
    instruction->raw.evex.R = (data[1] >> 7) & 0x01;
    instruction->raw.evex.X = (data[1] >> 6) & 0x01;
    instruction->raw.evex.B = (data[1] >> 5) & 0x01;
    instruction->raw.evex.R2 = (data[1] >> 4) & 0x01;

    if (data[1] & 0x08)
    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x08u) & 0xFFFFFu));
    }

    instruction->raw.evex.mmm = (data[1] >> 0) & 0x07;

    if ((instruction->raw.evex.mmm == 0x00) ||
        (instruction->raw.evex.mmm == 0x04) ||
        (instruction->raw.evex.mmm == 0x07))
    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x07u) & 0xFFFFFu));
    }

    instruction->raw.evex.W = (data[2] >> 7) & 0x01;
    instruction->raw.evex.vvvv = (data[2] >> 3) & 0x0F;

    
# 568 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 568 "deps/zydis/src/Decoder.c"
   ((data[2] >> 2) & 0x01) == 0x01
# 568 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 568 "deps/zydis/src/Decoder.c"
   "((data[2] >> 2) & 0x01) == 0x01"
# 568 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",568),0))
# 568 "deps/zydis/src/Decoder.c"
                                               ;

    instruction->raw.evex.pp = (data[2] >> 0) & 0x03;
    instruction->raw.evex.z = (data[3] >> 7) & 0x01;
    instruction->raw.evex.L2 = (data[3] >> 6) & 0x01;
    instruction->raw.evex.L = (data[3] >> 5) & 0x01;
    instruction->raw.evex.b = (data[3] >> 4) & 0x01;
    instruction->raw.evex.V2 = (data[3] >> 3) & 0x01;

    if (!instruction->raw.evex.V2 &&
        (instruction->machine_mode != ZYDIS_MACHINE_MODE_LONG_64))
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x08u) & 0xFFFFFu));
    }

    instruction->raw.evex.aaa = (data[3] >> 0) & 0x07;

    if (instruction->raw.evex.z && !instruction->raw.evex.aaa)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x0Au) & 0xFFFFFu));
    }


    context->vector_unified.W = instruction->raw.evex.W;
    context->vector_unified.R = 0x01 & ~instruction->raw.evex.R;
    context->vector_unified.X = 0x01 & ~instruction->raw.evex.X;
    context->vector_unified.B = 0x01 & ~instruction->raw.evex.B;
    context->vector_unified.LL = (data[3] >> 5) & 0x03;
    context->vector_unified.R2 = 0x01 & ~instruction->raw.evex.R2;
    context->vector_unified.V2 = 0x01 & ~instruction->raw.evex.V2;
    context->vector_unified.vvvv = 0x0F & ~instruction->raw.evex.vvvv;
    context->vector_unified.mask = instruction->raw.evex.aaa;

    if (!instruction->raw.evex.V2 && (instruction->machine_mode != ZYDIS_MACHINE_MODE_LONG_64))
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x08u) & 0xFFFFFu));
    }
    if (!instruction->raw.evex.b && (context->vector_unified.LL == 3))
    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x08u) & 0xFFFFFu));
    }

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 625 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisDecodeMVEX(ZydisDecoderContext* context,
    ZydisDecodedInstruction* instruction, const ZyanU8 data[4])
{
    
# 628 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 628 "deps/zydis/src/Decoder.c"
   instruction
# 628 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 628 "deps/zydis/src/Decoder.c"
   "instruction"
# 628 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",628),0))
# 628 "deps/zydis/src/Decoder.c"
                           ;
    
# 629 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 629 "deps/zydis/src/Decoder.c"
   data[0] == 0x62
# 629 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 629 "deps/zydis/src/Decoder.c"
   "data[0] == 0x62"
# 629 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",629),0))
# 629 "deps/zydis/src/Decoder.c"
                               ;
    
# 630 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 630 "deps/zydis/src/Decoder.c"
   instruction->raw.mvex.offset == instruction->length - 4
# 630 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 630 "deps/zydis/src/Decoder.c"
   "instruction->raw.mvex.offset == instruction->length - 4"
# 630 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",630),0))
# 630 "deps/zydis/src/Decoder.c"
                                                                       ;

    if (instruction->machine_mode != ZYDIS_MACHINE_MODE_LONG_64)
    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
    }

    instruction->attributes |= (1ULL << 6);
    instruction->raw.mvex.R = (data[1] >> 7) & 0x01;
    instruction->raw.mvex.X = (data[1] >> 6) & 0x01;
    instruction->raw.mvex.B = (data[1] >> 5) & 0x01;
    instruction->raw.mvex.R2 = (data[1] >> 4) & 0x01;
    instruction->raw.mvex.mmmm = (data[1] >> 0) & 0x0F;

    if (instruction->raw.mvex.mmmm > 0x03)
    {

        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x07u) & 0xFFFFFu));
    }

    instruction->raw.mvex.W = (data[2] >> 7) & 0x01;
    instruction->raw.mvex.vvvv = (data[2] >> 3) & 0x0F;

    
# 654 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 654 "deps/zydis/src/Decoder.c"
   ((data[2] >> 2) & 0x01) == 0x00
# 654 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 654 "deps/zydis/src/Decoder.c"
   "((data[2] >> 2) & 0x01) == 0x00"
# 654 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",654),0))
# 654 "deps/zydis/src/Decoder.c"
                                               ;

    instruction->raw.mvex.pp = (data[2] >> 0) & 0x03;
    instruction->raw.mvex.E = (data[3] >> 7) & 0x01;
    instruction->raw.mvex.SSS = (data[3] >> 4) & 0x07;
    instruction->raw.mvex.V2 = (data[3] >> 3) & 0x01;
    instruction->raw.mvex.kkk = (data[3] >> 0) & 0x07;


    context->vector_unified.W = instruction->raw.mvex.W;
    context->vector_unified.R = 0x01 & ~instruction->raw.mvex.R;
    context->vector_unified.X = 0x01 & ~instruction->raw.mvex.X;
    context->vector_unified.B = 0x01 & ~instruction->raw.mvex.B;
    context->vector_unified.R2 = 0x01 & ~instruction->raw.mvex.R2;
    context->vector_unified.V2 = 0x01 & ~instruction->raw.mvex.V2;
    context->vector_unified.LL = 2;
    context->vector_unified.vvvv = 0x0F & ~instruction->raw.mvex.vvvv;
    context->vector_unified.mask = instruction->raw.mvex.kkk;

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 683 "deps/zydis/src/Decoder.c"
static void ZydisDecodeModRM(ZydisDecodedInstruction* instruction, ZyanU8 data)
{
    
# 685 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 685 "deps/zydis/src/Decoder.c"
   instruction
# 685 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 685 "deps/zydis/src/Decoder.c"
   "instruction"
# 685 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",685),0))
# 685 "deps/zydis/src/Decoder.c"
                           ;
    
# 686 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 686 "deps/zydis/src/Decoder.c"
   !(instruction->attributes & (1ULL << 0))
# 686 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 686 "deps/zydis/src/Decoder.c"
   "!(instruction->attributes & (1ULL << 0))"
# 686 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",686),0))
# 686 "deps/zydis/src/Decoder.c"
                                                                   ;
    
# 687 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 687 "deps/zydis/src/Decoder.c"
   instruction->raw.modrm.offset == instruction->length - 1
# 687 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 687 "deps/zydis/src/Decoder.c"
   "instruction->raw.modrm.offset == instruction->length - 1"
# 687 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",687),0))
# 687 "deps/zydis/src/Decoder.c"
                                                                        ;

    instruction->attributes |= (1ULL << 0);
    instruction->raw.modrm.mod = (data >> 6) & 0x03;
    instruction->raw.modrm.reg = (data >> 3) & 0x07;
    instruction->raw.modrm.rm = (data >> 0) & 0x07;
}







static void ZydisDecodeSIB(ZydisDecodedInstruction* instruction, ZyanU8 data)
{
    
# 703 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 703 "deps/zydis/src/Decoder.c"
   instruction
# 703 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 703 "deps/zydis/src/Decoder.c"
   "instruction"
# 703 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",703),0))
# 703 "deps/zydis/src/Decoder.c"
                           ;
    
# 704 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 704 "deps/zydis/src/Decoder.c"
   instruction->attributes & (1ULL << 0)
# 704 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 704 "deps/zydis/src/Decoder.c"
   "instruction->attributes & (1ULL << 0)"
# 704 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",704),0))
# 704 "deps/zydis/src/Decoder.c"
                                                                ;
    
# 705 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 705 "deps/zydis/src/Decoder.c"
   instruction->raw.modrm.rm == 4
# 705 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 705 "deps/zydis/src/Decoder.c"
   "instruction->raw.modrm.rm == 4"
# 705 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",705),0))
# 705 "deps/zydis/src/Decoder.c"
                                              ;
    
# 706 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 706 "deps/zydis/src/Decoder.c"
   !(instruction->attributes & (1ULL << 1))
# 706 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 706 "deps/zydis/src/Decoder.c"
   "!(instruction->attributes & (1ULL << 1))"
# 706 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",706),0))
# 706 "deps/zydis/src/Decoder.c"
                                                                 ;
    
# 707 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 707 "deps/zydis/src/Decoder.c"
   instruction->raw.sib.offset == instruction->length - 1
# 707 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 707 "deps/zydis/src/Decoder.c"
   "instruction->raw.sib.offset == instruction->length - 1"
# 707 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",707),0))
# 707 "deps/zydis/src/Decoder.c"
                                                                      ;

    instruction->attributes |= (1ULL << 1);
    instruction->raw.sib.scale = (data >> 6) & 0x03;
    instruction->raw.sib.index = (data >> 3) & 0x07;
    instruction->raw.sib.base = (data >> 0) & 0x07;
}
# 726 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisReadDisplacement(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU8 size)
{
    
# 729 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 729 "deps/zydis/src/Decoder.c"
   state
# 729 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 729 "deps/zydis/src/Decoder.c"
   "state"
# 729 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",729),0))
# 729 "deps/zydis/src/Decoder.c"
                     ;
    
# 730 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 730 "deps/zydis/src/Decoder.c"
   instruction
# 730 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 730 "deps/zydis/src/Decoder.c"
   "instruction"
# 730 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",730),0))
# 730 "deps/zydis/src/Decoder.c"
                           ;
    
# 731 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 731 "deps/zydis/src/Decoder.c"
   instruction->raw.disp.size == 0
# 731 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 731 "deps/zydis/src/Decoder.c"
   "instruction->raw.disp.size == 0"
# 731 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",731),0))
# 731 "deps/zydis/src/Decoder.c"
                                               ;

    instruction->raw.disp.size = size;
    instruction->raw.disp.offset = instruction->length;

    switch (size)
    {
    case 8:
    {
        ZyanU8 value;
        do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &value)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        instruction->raw.disp.value = *(ZyanI8*)&value;
        break;
    }
    case 16:
    {
        ZyanU16 value;
        do { const ZyanStatus status_047620348 = (ZydisInputNextBytes(state, instruction, (ZyanU8*)&value, 2)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        instruction->raw.disp.value = *(ZyanI16*)&value;
        break;
    }
    case 32:
    {
        ZyanU32 value;
        do { const ZyanStatus status_047620348 = (ZydisInputNextBytes(state, instruction, (ZyanU8*)&value, 4)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        instruction->raw.disp.value = *(ZyanI32*)&value;
        break;
    }
    case 64:
    {
        ZyanU64 value;
        do { const ZyanStatus status_047620348 = (ZydisInputNextBytes(state, instruction, (ZyanU8*)&value, 8)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        instruction->raw.disp.value = *(ZyanI64*)&value;
        break;
    }
    default:
        { 
# 767 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 767 "deps/zydis/src/Decoder.c"
       0
# 767 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 767 "deps/zydis/src/Decoder.c"
       "0"
# 767 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",767),0))
# 767 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }



    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 787 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisReadImmediate(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU8 id, ZyanU8 size, ZyanBool is_signed,
    ZyanBool is_relative)
{
    
# 791 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 791 "deps/zydis/src/Decoder.c"
   state
# 791 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 791 "deps/zydis/src/Decoder.c"
   "state"
# 791 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",791),0))
# 791 "deps/zydis/src/Decoder.c"
                     ;
    
# 792 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 792 "deps/zydis/src/Decoder.c"
   instruction
# 792 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 792 "deps/zydis/src/Decoder.c"
   "instruction"
# 792 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",792),0))
# 792 "deps/zydis/src/Decoder.c"
                           ;
    
# 793 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 793 "deps/zydis/src/Decoder.c"
   (id == 0) || (id == 1)
# 793 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 793 "deps/zydis/src/Decoder.c"
   "(id == 0) || (id == 1)"
# 793 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",793),0))
# 793 "deps/zydis/src/Decoder.c"
                                      ;
    
# 794 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 794 "deps/zydis/src/Decoder.c"
   is_signed || !is_relative
# 794 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 794 "deps/zydis/src/Decoder.c"
   "is_signed || !is_relative"
# 794 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",794),0))
# 794 "deps/zydis/src/Decoder.c"
                                         ;
    
# 795 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 795 "deps/zydis/src/Decoder.c"
   instruction->raw.imm[id].size == 0
# 795 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 795 "deps/zydis/src/Decoder.c"
   "instruction->raw.imm[id].size == 0"
# 795 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",795),0))
# 795 "deps/zydis/src/Decoder.c"
                                                  ;

    instruction->raw.imm[id].size = size;
    instruction->raw.imm[id].offset = instruction->length;
    instruction->raw.imm[id].is_signed = is_signed;
    instruction->raw.imm[id].is_relative = is_relative;
    switch (size)
    {
    case 8:
    {
        ZyanU8 value;
        do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &value)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        if (is_signed)
        {
            instruction->raw.imm[id].value.s = (ZyanI8)value;
        } else
        {
            instruction->raw.imm[id].value.u = value;
        }
        break;
    }
    case 16:
    {
        ZyanU16 value;
        do { const ZyanStatus status_047620348 = (ZydisInputNextBytes(state, instruction, (ZyanU8*)&value, 2)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        if (is_signed)
        {
            instruction->raw.imm[id].value.s = (ZyanI16)value;
        } else
        {
            instruction->raw.imm[id].value.u = value;
        }
        break;
    }
    case 32:
    {
        ZyanU32 value;
        do { const ZyanStatus status_047620348 = (ZydisInputNextBytes(state, instruction, (ZyanU8*)&value, 4)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        if (is_signed)
        {
            instruction->raw.imm[id].value.s = (ZyanI32)value;
        } else
        {
            instruction->raw.imm[id].value.u = value;
        }
        break;
    }
    case 64:
    {
        ZyanU64 value;
        do { const ZyanStatus status_047620348 = (ZydisInputNextBytes(state, instruction, (ZyanU8*)&value, 8)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        if (is_signed)
        {
            instruction->raw.imm[id].value.s = (ZyanI64)value;
        } else
        {
            instruction->raw.imm[id].value.u = value;
        }
        break;
    }
    default:
        { 
# 856 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 856 "deps/zydis/src/Decoder.c"
       0
# 856 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 856 "deps/zydis/src/Decoder.c"
       "0"
# 856 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",856),0))
# 856 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }



    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 882 "deps/zydis/src/Decoder.c"
static ZyanU8 ZydisCalcRegisterId(const ZydisDecoderContext* context,
    const ZydisDecodedInstruction* instruction, ZydisRegisterEncoding encoding,
    ZydisRegisterClass register_class)
{
    
# 886 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 886 "deps/zydis/src/Decoder.c"
   context
# 886 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 886 "deps/zydis/src/Decoder.c"
   "context"
# 886 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",886),0))
# 886 "deps/zydis/src/Decoder.c"
                       ;
    
# 887 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 887 "deps/zydis/src/Decoder.c"
   instruction
# 887 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 887 "deps/zydis/src/Decoder.c"
   "instruction"
# 887 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",887),0))
# 887 "deps/zydis/src/Decoder.c"
                           ;




    switch (encoding)
    {
    case ZYDIS_REG_ENCODING_REG:
        return context->reg_info.id_reg;
    case ZYDIS_REG_ENCODING_NDSNDD:
        return context->reg_info.id_ndsndd;
    case ZYDIS_REG_ENCODING_RM:
        return context->reg_info.id_rm;
    case ZYDIS_REG_ENCODING_BASE:
        return context->reg_info.id_base;
    case ZYDIS_REG_ENCODING_INDEX:
    case ZYDIS_REG_ENCODING_VIDX:
        return context->reg_info.id_index;
    case ZYDIS_REG_ENCODING_OPCODE:
    {
        
# 907 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 907 "deps/zydis/src/Decoder.c"
       (register_class == ZYDIS_REGCLASS_GPR8) || (register_class == ZYDIS_REGCLASS_GPR16) || (register_class == ZYDIS_REGCLASS_GPR32) || (register_class == ZYDIS_REGCLASS_GPR64)
# 907 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 907 "deps/zydis/src/Decoder.c"
       "(register_class == ZYDIS_REGCLASS_GPR8) || (register_class == ZYDIS_REGCLASS_GPR16) || (register_class == ZYDIS_REGCLASS_GPR32) || (register_class == ZYDIS_REGCLASS_GPR64)"
# 907 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",907),0))


                                                             
# 910 "deps/zydis/src/Decoder.c"
                                                            ;
        ZyanU8 value = (instruction->opcode & 0x0F);
        if (value > 7)
        {
            value = value - 8;
        }
        if (instruction->machine_mode != ZYDIS_MACHINE_MODE_LONG_64)
        {
            return value;
        }
        return value | (context->vector_unified.B << 3);
    }
    case ZYDIS_REG_ENCODING_IS4:
    {
        if (instruction->machine_mode != ZYDIS_MACHINE_MODE_LONG_64)
        {
            return (instruction->raw.imm[0].value.u >> 4) & 0x07;
        }
        ZyanU8 value = (instruction->raw.imm[0].value.u >> 4) & 0x0F;


        if ((instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX) ||
            (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_MVEX))
        {
            switch (register_class)
            {
            case ZYDIS_REGCLASS_XMM:
            case ZYDIS_REGCLASS_YMM:
            case ZYDIS_REGCLASS_ZMM:
                value |= ((instruction->raw.imm[0].value.u & 0x08) << 1);
            default:
                break;
            }
        }
        return value;
    }
    case ZYDIS_REG_ENCODING_MASK:
        return context->vector_unified.mask;
    default:
        { 
# 949 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 949 "deps/zydis/src/Decoder.c"
       0
# 949 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 949 "deps/zydis/src/Decoder.c"
       "0"
# 949 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",949),0))
# 949 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
}
# 963 "deps/zydis/src/Decoder.c"
static void ZydisSetOperandSizeAndElementInfo(const ZydisDecoderContext* context,
    const ZydisDecodedInstruction* instruction, ZydisDecodedOperand* operand,
    const ZydisOperandDefinition* definition)
{
    
# 967 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 967 "deps/zydis/src/Decoder.c"
   context
# 967 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 967 "deps/zydis/src/Decoder.c"
   "context"
# 967 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",967),0))
# 967 "deps/zydis/src/Decoder.c"
                       ;
    
# 968 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 968 "deps/zydis/src/Decoder.c"
   instruction
# 968 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 968 "deps/zydis/src/Decoder.c"
   "instruction"
# 968 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",968),0))
# 968 "deps/zydis/src/Decoder.c"
                           ;
    
# 969 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 969 "deps/zydis/src/Decoder.c"
   operand
# 969 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 969 "deps/zydis/src/Decoder.c"
   "operand"
# 969 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",969),0))
# 969 "deps/zydis/src/Decoder.c"
                       ;
    
# 970 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 970 "deps/zydis/src/Decoder.c"
   definition
# 970 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 970 "deps/zydis/src/Decoder.c"
   "definition"
# 970 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",970),0))
# 970 "deps/zydis/src/Decoder.c"
                          ;


    switch (operand->type)
    {
    case ZYDIS_OPERAND_TYPE_REGISTER:
    {
        if (definition->size[context->eosz_index])
        {
            operand->size = definition->size[context->eosz_index] * 8;
        } else
        {
            operand->size = ZydisRegisterGetWidth(instruction->machine_mode,
                operand->reg.value);
        }
        operand->element_type = ZYDIS_ELEMENT_TYPE_INT;
        operand->element_size = operand->size;
        break;
    }
    case ZYDIS_OPERAND_TYPE_MEMORY:
        switch (instruction->encoding)
        {
        case ZYDIS_INSTRUCTION_ENCODING_LEGACY:
        case ZYDIS_INSTRUCTION_ENCODING_3DNOW:
        case ZYDIS_INSTRUCTION_ENCODING_XOP:
        case ZYDIS_INSTRUCTION_ENCODING_VEX:
            if (operand->mem.type == ZYDIS_MEMOP_TYPE_AGEN)
            {
                
# 998 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 998 "deps/zydis/src/Decoder.c"
               definition->size[context->eosz_index] == 0
# 998 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 998 "deps/zydis/src/Decoder.c"
               "definition->size[context->eosz_index] == 0"
# 998 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",998),0))
# 998 "deps/zydis/src/Decoder.c"
                                                                      ;
                operand->size = instruction->address_width;
                operand->element_type = ZYDIS_ELEMENT_TYPE_INT;
            } else
            {
                
# 1003 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 1003 "deps/zydis/src/Decoder.c"
               definition->size[context->eosz_index] || (instruction->meta.category == ZYDIS_CATEGORY_AMX_TILE)
# 1003 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 1003 "deps/zydis/src/Decoder.c"
               "definition->size[context->eosz_index] || (instruction->meta.category == ZYDIS_CATEGORY_AMX_TILE)"
# 1003 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",1003),0))
                                                                            
# 1004 "deps/zydis/src/Decoder.c"
                                                                           ;
                operand->size = definition->size[context->eosz_index] * 8;
            }
            break;
        case ZYDIS_INSTRUCTION_ENCODING_EVEX:

            if (definition->size[context->eosz_index])
            {

                operand->size = definition->size[context->eosz_index] * 8;
            } else
            {


                
# 1018 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 1018 "deps/zydis/src/Decoder.c"
               instruction->avx.vector_length
# 1018 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 1018 "deps/zydis/src/Decoder.c"
               "instruction->avx.vector_length"
# 1018 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",1018),0))
# 1018 "deps/zydis/src/Decoder.c"
                                                          ;
                
# 1019 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 1019 "deps/zydis/src/Decoder.c"
               context->evex.element_size
# 1019 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 1019 "deps/zydis/src/Decoder.c"
               "context->evex.element_size"
# 1019 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",1019),0))
# 1019 "deps/zydis/src/Decoder.c"
                                                      ;
                switch (context->evex.tuple_type)
                {
                case ZYDIS_TUPLETYPE_FV:
                    if (instruction->avx.broadcast.mode)
                    {
                        operand->size = context->evex.element_size;
                    } else
                    {
                        operand->size = instruction->avx.vector_length;
                    }
                    break;
                case ZYDIS_TUPLETYPE_HV:
                    if (instruction->avx.broadcast.mode)
                    {
                        operand->size = context->evex.element_size;
                    } else
                    {
                        operand->size = (ZyanU16)instruction->avx.vector_length / 2;
                    }
                    break;
                case ZYDIS_TUPLETYPE_QUARTER:
                    if (instruction->avx.broadcast.mode)
                    {
                        operand->size = context->evex.element_size;
                    }
                    else
                    {
                        operand->size = (ZyanU16)instruction->avx.vector_length / 4;
                    }
                    break;
                default:
                    { 
# 1051 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 1051 "deps/zydis/src/Decoder.c"
                   0
# 1051 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 1051 "deps/zydis/src/Decoder.c"
                   "0"
# 1051 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",1051),0))
# 1051 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }
            }
            
# 1054 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1054 "deps/zydis/src/Decoder.c"
           operand->size
# 1054 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1054 "deps/zydis/src/Decoder.c"
           "operand->size"
# 1054 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1054),0))
# 1054 "deps/zydis/src/Decoder.c"
                                     ;



            break;
        case ZYDIS_INSTRUCTION_ENCODING_MVEX:

            if (definition->size[context->eosz_index])
            {

                operand->size = definition->size[context->eosz_index] * 8;
            } else
            {
                
# 1067 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 1067 "deps/zydis/src/Decoder.c"
               definition->element_type == ZYDIS_IELEMENT_TYPE_VARIABLE
# 1067 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 1067 "deps/zydis/src/Decoder.c"
               "definition->element_type == ZYDIS_IELEMENT_TYPE_VARIABLE"
# 1067 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",1067),0))
# 1067 "deps/zydis/src/Decoder.c"
                                                                                    ;
                
# 1068 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 1068 "deps/zydis/src/Decoder.c"
               instruction->avx.vector_length == 512
# 1068 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 1068 "deps/zydis/src/Decoder.c"
               "instruction->avx.vector_length == 512"
# 1068 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",1068),0))
# 1068 "deps/zydis/src/Decoder.c"
                                                                 ;

                switch (instruction->avx.conversion.mode)
                {
                case ZYDIS_CONVERSION_MODE_INVALID:
                    operand->size = 512;
                    switch (context->mvex.functionality)
                    {
                    case ZYDIS_MVEX_FUNC_SF_32:
                    case ZYDIS_MVEX_FUNC_SF_32_BCST_4TO16:
                    case ZYDIS_MVEX_FUNC_UF_32:
                    case ZYDIS_MVEX_FUNC_DF_32:
                        operand->element_type = ZYDIS_ELEMENT_TYPE_FLOAT32;
                        operand->element_size = 32;
                        break;
                    case ZYDIS_MVEX_FUNC_SF_32_BCST:
                        operand->size = 256;
                        operand->element_type = ZYDIS_ELEMENT_TYPE_FLOAT32;
                        operand->element_size = 32;
                        break;
                    case ZYDIS_MVEX_FUNC_SI_32:
                    case ZYDIS_MVEX_FUNC_SI_32_BCST_4TO16:
                    case ZYDIS_MVEX_FUNC_UI_32:
                    case ZYDIS_MVEX_FUNC_DI_32:
                        operand->element_type = ZYDIS_ELEMENT_TYPE_INT;
                        operand->element_size = 32;
                        break;
                    case ZYDIS_MVEX_FUNC_SI_32_BCST:
                        operand->size = 256;
                        operand->element_type = ZYDIS_ELEMENT_TYPE_INT;
                        operand->element_size = 32;
                        break;
                    case ZYDIS_MVEX_FUNC_SF_64:
                    case ZYDIS_MVEX_FUNC_UF_64:
                    case ZYDIS_MVEX_FUNC_DF_64:
                        operand->element_type = ZYDIS_ELEMENT_TYPE_FLOAT64;
                        operand->element_size = 64;
                        break;
                    case ZYDIS_MVEX_FUNC_SI_64:
                    case ZYDIS_MVEX_FUNC_UI_64:
                    case ZYDIS_MVEX_FUNC_DI_64:
                        operand->element_type = ZYDIS_ELEMENT_TYPE_INT;
                        operand->element_size = 64;
                        break;
                    default:
                        { 
# 1113 "deps/zydis/src/Decoder.c" 3
                       (void) ((!!(
# 1113 "deps/zydis/src/Decoder.c"
                       0
# 1113 "deps/zydis/src/Decoder.c" 3
                       )) || (_assert(
# 1113 "deps/zydis/src/Decoder.c"
                       "0"
# 1113 "deps/zydis/src/Decoder.c" 3
                       ,"deps/zydis/src/Decoder.c",1113),0))
# 1113 "deps/zydis/src/Decoder.c"
                       ; abort(); };
                    }
                    break;
                case ZYDIS_CONVERSION_MODE_FLOAT16:
                    operand->size = 256;
                    operand->element_type = ZYDIS_ELEMENT_TYPE_FLOAT16;
                    operand->element_size = 16;
                    break;
                case ZYDIS_CONVERSION_MODE_SINT16:
                    operand->size = 256;
                    operand->element_type = ZYDIS_ELEMENT_TYPE_INT;
                    operand->element_size = 16;
                    break;
                case ZYDIS_CONVERSION_MODE_UINT16:
                    operand->size = 256;
                    operand->element_type = ZYDIS_ELEMENT_TYPE_UINT;
                    operand->element_size = 16;
                    break;
                case ZYDIS_CONVERSION_MODE_SINT8:
                    operand->size = 128;
                    operand->element_type = ZYDIS_ELEMENT_TYPE_INT;
                    operand->element_size = 8;
                    break;
                case ZYDIS_CONVERSION_MODE_UINT8:
                    operand->size = 128;
                    operand->element_type = ZYDIS_ELEMENT_TYPE_UINT;
                    operand->element_size = 8;
                    break;
                default:
                    { 
# 1142 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 1142 "deps/zydis/src/Decoder.c"
                   0
# 1142 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 1142 "deps/zydis/src/Decoder.c"
                   "0"
# 1142 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",1142),0))
# 1142 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }

                switch (instruction->avx.broadcast.mode)
                {
                case ZYDIS_BROADCAST_MODE_INVALID:

                    break;
                case ZYDIS_BROADCAST_MODE_1_TO_8:
                case ZYDIS_BROADCAST_MODE_1_TO_16:
                    operand->size = operand->element_size;
                    break;
                case ZYDIS_BROADCAST_MODE_4_TO_8:
                case ZYDIS_BROADCAST_MODE_4_TO_16:
                    operand->size = operand->element_size * 4;
                    break;
                default:
                    { 
# 1159 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 1159 "deps/zydis/src/Decoder.c"
                   0
# 1159 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 1159 "deps/zydis/src/Decoder.c"
                   "0"
# 1159 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",1159),0))
# 1159 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }
            }



            break;
        default:
            { 
# 1167 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1167 "deps/zydis/src/Decoder.c"
           0
# 1167 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1167 "deps/zydis/src/Decoder.c"
           "0"
# 1167 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1167),0))
# 1167 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }
        break;
    case ZYDIS_OPERAND_TYPE_POINTER:
        
# 1171 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1171 "deps/zydis/src/Decoder.c"
       (instruction->raw.imm[0].size == 16) || (instruction->raw.imm[0].size == 32)
# 1171 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1171 "deps/zydis/src/Decoder.c"
       "(instruction->raw.imm[0].size == 16) || (instruction->raw.imm[0].size == 32)"
# 1171 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1171),0))
                                                         
# 1172 "deps/zydis/src/Decoder.c"
                                                        ;
        
# 1173 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1173 "deps/zydis/src/Decoder.c"
       instruction->raw.imm[1].size == 16
# 1173 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1173 "deps/zydis/src/Decoder.c"
       "instruction->raw.imm[1].size == 16"
# 1173 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1173),0))
# 1173 "deps/zydis/src/Decoder.c"
                                                       ;
        operand->size = instruction->raw.imm[0].size + instruction->raw.imm[1].size;
        break;
    case ZYDIS_OPERAND_TYPE_IMMEDIATE:
        operand->size = definition->size[context->eosz_index] * 8;
        break;
    default:
        { 
# 1180 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1180 "deps/zydis/src/Decoder.c"
       0
# 1180 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1180 "deps/zydis/src/Decoder.c"
       "0"
# 1180 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1180),0))
# 1180 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }


    if (definition->element_type && (definition->element_type != ZYDIS_IELEMENT_TYPE_VARIABLE))
    {
        ZydisGetElementInfo(definition->element_type, &operand->element_type,
            &operand->element_size);
        if (!operand->element_size)
        {


            operand->element_size = operand->size;
        }
    }


    if (operand->element_size && operand->size && (operand->element_type != ZYDIS_ELEMENT_TYPE_CC))
    {
        operand->element_count = operand->size / operand->element_size;
    } else
    {
        operand->element_count = 1;
    }
}
# 1218 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisDecodeOperandRegister(const ZydisDecodedInstruction* instruction,
    ZydisDecodedOperand* operand, ZydisRegisterClass register_class, ZyanU8 register_id)
{
    
# 1221 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1221 "deps/zydis/src/Decoder.c"
   instruction
# 1221 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1221 "deps/zydis/src/Decoder.c"
   "instruction"
# 1221 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1221),0))
# 1221 "deps/zydis/src/Decoder.c"
                           ;
    
# 1222 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1222 "deps/zydis/src/Decoder.c"
   operand
# 1222 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1222 "deps/zydis/src/Decoder.c"
   "operand"
# 1222 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1222),0))
# 1222 "deps/zydis/src/Decoder.c"
                       ;

    operand->type = ZYDIS_OPERAND_TYPE_REGISTER;

    if (register_class == ZYDIS_REGCLASS_GPR8)
    {
        if ((instruction->attributes & (1ULL << 2)) && (register_id >= 4))
        {
            operand->reg.value = ZYDIS_REGISTER_SPL + (register_id - 4);
        } else
        {
            operand->reg.value = ZYDIS_REGISTER_AL + register_id;
        }
    } else
    {
        operand->reg.value = ZydisRegisterEncode(register_class, register_id);
        
# 1238 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1238 "deps/zydis/src/Decoder.c"
       operand->reg.value
# 1238 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1238 "deps/zydis/src/Decoder.c"
       "operand->reg.value"
# 1238 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1238),0))
# 1238 "deps/zydis/src/Decoder.c"
                                      ;




    }

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 1261 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisDecodeOperandMemory(const ZydisDecoderContext* context,
    const ZydisDecodedInstruction* instruction, ZydisDecodedOperand* operand,
    ZydisRegisterClass vidx_register_class)
{
    
# 1265 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1265 "deps/zydis/src/Decoder.c"
   context
# 1265 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1265 "deps/zydis/src/Decoder.c"
   "context"
# 1265 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1265),0))
# 1265 "deps/zydis/src/Decoder.c"
                       ;
    
# 1266 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1266 "deps/zydis/src/Decoder.c"
   instruction
# 1266 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1266 "deps/zydis/src/Decoder.c"
   "instruction"
# 1266 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1266),0))
# 1266 "deps/zydis/src/Decoder.c"
                           ;
    
# 1267 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1267 "deps/zydis/src/Decoder.c"
   operand
# 1267 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1267 "deps/zydis/src/Decoder.c"
   "operand"
# 1267 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1267),0))
# 1267 "deps/zydis/src/Decoder.c"
                       ;
    
# 1268 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1268 "deps/zydis/src/Decoder.c"
   instruction->attributes & (1ULL << 0)
# 1268 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1268 "deps/zydis/src/Decoder.c"
   "instruction->attributes & (1ULL << 0)"
# 1268 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1268),0))
# 1268 "deps/zydis/src/Decoder.c"
                                                                ;
    
# 1269 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1269 "deps/zydis/src/Decoder.c"
   instruction->raw.modrm.mod != 3
# 1269 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1269 "deps/zydis/src/Decoder.c"
   "instruction->raw.modrm.mod != 3"
# 1269 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1269),0))
# 1269 "deps/zydis/src/Decoder.c"
                                               ;
    
# 1270 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1270 "deps/zydis/src/Decoder.c"
   !vidx_register_class || ((instruction->raw.modrm.rm == 4) && ((instruction->address_width == 32) || (instruction->address_width == 64)))
# 1270 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1270 "deps/zydis/src/Decoder.c"
   "!vidx_register_class || ((instruction->raw.modrm.rm == 4) && ((instruction->address_width == 32) || (instruction->address_width == 64)))"
# 1270 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1270),0))
                                                                                    
# 1271 "deps/zydis/src/Decoder.c"
                                                                                   ;

    operand->type = ZYDIS_OPERAND_TYPE_MEMORY;
    operand->mem.type = ZYDIS_MEMOP_TYPE_MEM;

    const ZyanU8 modrm_rm = instruction->raw.modrm.rm;
    ZyanU8 displacement_size = 0;
    switch (instruction->address_width)
    {
    case 16:
    {
        static const ZydisRegister bases[] =
        {
            ZYDIS_REGISTER_BX, ZYDIS_REGISTER_BX, ZYDIS_REGISTER_BP, ZYDIS_REGISTER_BP,
            ZYDIS_REGISTER_SI, ZYDIS_REGISTER_DI, ZYDIS_REGISTER_BP, ZYDIS_REGISTER_BX
        };
        static const ZydisRegister indices[] =
        {
            ZYDIS_REGISTER_SI, ZYDIS_REGISTER_DI, ZYDIS_REGISTER_SI, ZYDIS_REGISTER_DI,
            ZYDIS_REGISTER_NONE, ZYDIS_REGISTER_NONE, ZYDIS_REGISTER_NONE, ZYDIS_REGISTER_NONE
        };
        operand->mem.base = bases[modrm_rm];
        operand->mem.index = indices[modrm_rm];
        operand->mem.scale = (operand->mem.index == ZYDIS_REGISTER_NONE) ? 0 : 1;
        switch (instruction->raw.modrm.mod)
        {
        case 0:
            if (modrm_rm == 6)
            {
                displacement_size = 16;
                operand->mem.base = ZYDIS_REGISTER_NONE;
            }
            break;
        case 1:
            displacement_size = 8;
            break;
        case 2:
            displacement_size = 16;
            break;
        default:
            { 
# 1311 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1311 "deps/zydis/src/Decoder.c"
           0
# 1311 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1311 "deps/zydis/src/Decoder.c"
           "0"
# 1311 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1311),0))
# 1311 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }
        break;
    }
    case 32:
    {
        operand->mem.base = ZYDIS_REGISTER_EAX + ZydisCalcRegisterId(context, instruction,
            ZYDIS_REG_ENCODING_BASE, ZYDIS_REGCLASS_GPR32);
        switch (instruction->raw.modrm.mod)
        {
        case 0:
            if (modrm_rm == 5)
            {
                if (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64)
                {
                    operand->mem.base = ZYDIS_REGISTER_EIP;
                } else
                {
                    operand->mem.base = ZYDIS_REGISTER_NONE;
                }
                displacement_size = 32;
            }
            break;
        case 1:
            displacement_size = 8;
            break;
        case 2:
            displacement_size = 32;
            break;
        default:
            { 
# 1341 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1341 "deps/zydis/src/Decoder.c"
           0
# 1341 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1341 "deps/zydis/src/Decoder.c"
           "0"
# 1341 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1341),0))
# 1341 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }
        if (modrm_rm == 4)
        {
            
# 1345 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1345 "deps/zydis/src/Decoder.c"
           instruction->attributes & (1ULL << 1)
# 1345 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1345 "deps/zydis/src/Decoder.c"
           "instruction->attributes & (1ULL << 1)"
# 1345 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1345),0))
# 1345 "deps/zydis/src/Decoder.c"
                                                                      ;
            operand->mem.index =
                ZydisRegisterEncode(vidx_register_class ? vidx_register_class : ZYDIS_REGCLASS_GPR32,
                    ZydisCalcRegisterId(context, instruction,
                        vidx_register_class ? ZYDIS_REG_ENCODING_VIDX : ZYDIS_REG_ENCODING_INDEX,
                        vidx_register_class ? vidx_register_class : ZYDIS_REGCLASS_GPR32));
            operand->mem.scale = (1 << instruction->raw.sib.scale);
            if (operand->mem.index == ZYDIS_REGISTER_ESP)
            {
                operand->mem.index = ZYDIS_REGISTER_NONE;
                operand->mem.scale = 0;
            }
            if (operand->mem.base == ZYDIS_REGISTER_EBP)
            {
                if (instruction->raw.modrm.mod == 0)
                {
                    operand->mem.base = ZYDIS_REGISTER_NONE;
                }
                displacement_size = (instruction->raw.modrm.mod == 1) ? 8 : 32;
            }
        } else
        {
            operand->mem.index = ZYDIS_REGISTER_NONE;
            operand->mem.scale = 0;
        }
        break;
    }
    case 64:
    {
        operand->mem.base = ZYDIS_REGISTER_RAX + ZydisCalcRegisterId(context, instruction,
            ZYDIS_REG_ENCODING_BASE, ZYDIS_REGCLASS_GPR64);
        switch (instruction->raw.modrm.mod)
        {
        case 0:
            if (modrm_rm == 5)
            {
                if (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64)
                {
                    operand->mem.base = ZYDIS_REGISTER_RIP;
                } else
                {
                    operand->mem.base = ZYDIS_REGISTER_NONE;
                }
                displacement_size = 32;
            }
            break;
        case 1:
            displacement_size = 8;
            break;
        case 2:
            displacement_size = 32;
            break;
        default:
            { 
# 1398 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1398 "deps/zydis/src/Decoder.c"
           0
# 1398 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1398 "deps/zydis/src/Decoder.c"
           "0"
# 1398 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1398),0))
# 1398 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }
        if ((modrm_rm & 0x07) == 4)
        {
            
# 1402 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1402 "deps/zydis/src/Decoder.c"
           instruction->attributes & (1ULL << 1)
# 1402 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1402 "deps/zydis/src/Decoder.c"
           "instruction->attributes & (1ULL << 1)"
# 1402 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1402),0))
# 1402 "deps/zydis/src/Decoder.c"
                                                                      ;
            operand->mem.index =
                ZydisRegisterEncode(vidx_register_class ? vidx_register_class : ZYDIS_REGCLASS_GPR64,
                    ZydisCalcRegisterId(context, instruction,
                        vidx_register_class ? ZYDIS_REG_ENCODING_VIDX : ZYDIS_REG_ENCODING_INDEX,
                        vidx_register_class ? vidx_register_class : ZYDIS_REGCLASS_GPR64));
            operand->mem.scale = (1 << instruction->raw.sib.scale);
            if (operand->mem.index == ZYDIS_REGISTER_RSP)
            {
                operand->mem.index = ZYDIS_REGISTER_NONE;
                operand->mem.scale = 0;
            }
            if ((operand->mem.base == ZYDIS_REGISTER_RBP) ||
                (operand->mem.base == ZYDIS_REGISTER_R13))
            {
                if (instruction->raw.modrm.mod == 0)
                {
                    operand->mem.base = ZYDIS_REGISTER_NONE;
                }
                displacement_size = (instruction->raw.modrm.mod == 1) ? 8 : 32;
            }
        } else
        {
            operand->mem.index = ZYDIS_REGISTER_NONE;
            operand->mem.scale = 0;
        }
        break;
    }
    default:
        { 
# 1431 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1431 "deps/zydis/src/Decoder.c"
       0
# 1431 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1431 "deps/zydis/src/Decoder.c"
       "0"
# 1431 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1431),0))
# 1431 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
    if (displacement_size)
    {
        
# 1435 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1435 "deps/zydis/src/Decoder.c"
       instruction->raw.disp.size == displacement_size
# 1435 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1435 "deps/zydis/src/Decoder.c"
       "instruction->raw.disp.size == displacement_size"
# 1435 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1435),0))
# 1435 "deps/zydis/src/Decoder.c"
                                                                   ;
        operand->mem.disp.has_displacement = 1u;
        operand->mem.disp.value = instruction->raw.disp.value;
    }
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 1453 "deps/zydis/src/Decoder.c"
static void ZydisDecodeOperandImplicitRegister(const ZydisDecoder* decoder,
    const ZydisDecoderContext* context, const ZydisDecodedInstruction* instruction,
    ZydisDecodedOperand* operand, const ZydisOperandDefinition* definition)
{
    
# 1457 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1457 "deps/zydis/src/Decoder.c"
   context
# 1457 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1457 "deps/zydis/src/Decoder.c"
   "context"
# 1457 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1457),0))
# 1457 "deps/zydis/src/Decoder.c"
                       ;
    
# 1458 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1458 "deps/zydis/src/Decoder.c"
   instruction
# 1458 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1458 "deps/zydis/src/Decoder.c"
   "instruction"
# 1458 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1458),0))
# 1458 "deps/zydis/src/Decoder.c"
                           ;
    
# 1459 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1459 "deps/zydis/src/Decoder.c"
   operand
# 1459 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1459 "deps/zydis/src/Decoder.c"
   "operand"
# 1459 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1459),0))
# 1459 "deps/zydis/src/Decoder.c"
                       ;
    
# 1460 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1460 "deps/zydis/src/Decoder.c"
   definition
# 1460 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1460 "deps/zydis/src/Decoder.c"
   "definition"
# 1460 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1460),0))
# 1460 "deps/zydis/src/Decoder.c"
                          ;

    operand->type = ZYDIS_OPERAND_TYPE_REGISTER;

    switch (definition->op.reg.type)
    {
    case ZYDIS_IMPLREG_TYPE_STATIC:
        operand->reg.value = definition->op.reg.reg.reg;
        break;
    case ZYDIS_IMPLREG_TYPE_GPR_OSZ:
    {
        static const ZydisRegisterClass lookup[3] =
        {
            ZYDIS_REGCLASS_GPR16,
            ZYDIS_REGCLASS_GPR32,
            ZYDIS_REGCLASS_GPR64
        };
        operand->reg.value =
            ZydisRegisterEncode(lookup[context->eosz_index], definition->op.reg.reg.id);
        break;
    }
    case ZYDIS_IMPLREG_TYPE_GPR_ASZ:
        operand->reg.value = ZydisRegisterEncode(
            (instruction->address_width == 16) ? ZYDIS_REGCLASS_GPR16 :
            (instruction->address_width == 32) ? ZYDIS_REGCLASS_GPR32 : ZYDIS_REGCLASS_GPR64,
            definition->op.reg.reg.id);
        break;
    case ZYDIS_IMPLREG_TYPE_IP_ASZ:
        operand->reg.value =
            (instruction->address_width == 16) ? ZYDIS_REGISTER_IP :
            (instruction->address_width == 32) ? ZYDIS_REGISTER_EIP : ZYDIS_REGISTER_RIP;
        break;
    case ZYDIS_IMPLREG_TYPE_GPR_SSZ:
        operand->reg.value = ZydisRegisterEncode(
            (decoder->stack_width == ZYDIS_STACK_WIDTH_16) ? ZYDIS_REGCLASS_GPR16 :
            (decoder->stack_width == ZYDIS_STACK_WIDTH_32) ? ZYDIS_REGCLASS_GPR32 :
                                                             ZYDIS_REGCLASS_GPR64,
            definition->op.reg.reg.id);
        break;
    case ZYDIS_IMPLREG_TYPE_IP_SSZ:
        operand->reg.value =
            (decoder->stack_width == ZYDIS_STACK_WIDTH_16) ? ZYDIS_REGISTER_EIP :
            (decoder->stack_width == ZYDIS_STACK_WIDTH_32) ? ZYDIS_REGISTER_EIP :
                                                             ZYDIS_REGISTER_RIP;
        break;
    case ZYDIS_IMPLREG_TYPE_FLAGS_SSZ:
        operand->reg.value =
            (decoder->stack_width == ZYDIS_STACK_WIDTH_16) ? ZYDIS_REGISTER_FLAGS :
            (decoder->stack_width == ZYDIS_STACK_WIDTH_32) ? ZYDIS_REGISTER_EFLAGS :
                                                             ZYDIS_REGISTER_RFLAGS;
        break;
    default:
        { 
# 1512 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1512 "deps/zydis/src/Decoder.c"
       0
# 1512 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1512 "deps/zydis/src/Decoder.c"
       "0"
# 1512 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1512),0))
# 1512 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
}
# 1527 "deps/zydis/src/Decoder.c"
static void ZydisDecodeOperandImplicitMemory(const ZydisDecoder* decoder,
    const ZydisDecoderContext* context, const ZydisDecodedInstruction* instruction,
    ZydisDecodedOperand* operand, const ZydisOperandDefinition* definition)
{
    
# 1531 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1531 "deps/zydis/src/Decoder.c"
   context
# 1531 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1531 "deps/zydis/src/Decoder.c"
   "context"
# 1531 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1531),0))
# 1531 "deps/zydis/src/Decoder.c"
                       ;
    
# 1532 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1532 "deps/zydis/src/Decoder.c"
   operand
# 1532 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1532 "deps/zydis/src/Decoder.c"
   "operand"
# 1532 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1532),0))
# 1532 "deps/zydis/src/Decoder.c"
                       ;
    
# 1533 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1533 "deps/zydis/src/Decoder.c"
   definition
# 1533 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1533 "deps/zydis/src/Decoder.c"
   "definition"
# 1533 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1533),0))
# 1533 "deps/zydis/src/Decoder.c"
                          ;

    static const ZydisRegisterClass lookup[3] =
    {
        ZYDIS_REGCLASS_GPR16,
        ZYDIS_REGCLASS_GPR32,
        ZYDIS_REGCLASS_GPR64
    };

    operand->type = ZYDIS_OPERAND_TYPE_MEMORY;
    operand->mem.type = ZYDIS_MEMOP_TYPE_MEM;

    switch (definition->op.mem.base)
    {
    case ZYDIS_IMPLMEM_BASE_AGPR_REG:
        operand->mem.base = ZydisRegisterEncode(lookup[context->easz_index],
            ZydisCalcRegisterId(context, instruction, ZYDIS_REG_ENCODING_REG,
                lookup[context->easz_index]));
        break;
    case ZYDIS_IMPLMEM_BASE_AGPR_RM:
        operand->mem.base = ZydisRegisterEncode(lookup[context->easz_index],
            ZydisCalcRegisterId(context, instruction, ZYDIS_REG_ENCODING_RM,
                lookup[context->easz_index]));
        break;
    case ZYDIS_IMPLMEM_BASE_AAX:
        operand->mem.base = ZydisRegisterEncode(lookup[context->easz_index], 0);
        break;
    case ZYDIS_IMPLMEM_BASE_ADX:
        operand->mem.base = ZydisRegisterEncode(lookup[context->easz_index], 2);
        break;
    case ZYDIS_IMPLMEM_BASE_ABX:
        operand->mem.base = ZydisRegisterEncode(lookup[context->easz_index], 3);
        break;
    case ZYDIS_IMPLMEM_BASE_ASI:
        operand->mem.base = ZydisRegisterEncode(lookup[context->easz_index], 6);
        break;
    case ZYDIS_IMPLMEM_BASE_ADI:
        operand->mem.base = ZydisRegisterEncode(lookup[context->easz_index], 7);
        break;
    case ZYDIS_IMPLMEM_BASE_SSP:
        operand->mem.base = ZydisRegisterEncode(lookup[decoder->stack_width], 4);
        break;
    case ZYDIS_IMPLMEM_BASE_SBP:
        operand->mem.base = ZydisRegisterEncode(lookup[decoder->stack_width], 5);
        break;
    default:
        { 
# 1579 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1579 "deps/zydis/src/Decoder.c"
       0
# 1579 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1579 "deps/zydis/src/Decoder.c"
       "0"
# 1579 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1579),0))
# 1579 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }

    if (definition->op.mem.seg)
    {
        operand->mem.segment =
            ZydisRegisterEncode(ZYDIS_REGCLASS_SEGMENT, definition->op.mem.seg - 1);
        
# 1586 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1586 "deps/zydis/src/Decoder.c"
       operand->mem.segment
# 1586 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1586 "deps/zydis/src/Decoder.c"
       "operand->mem.segment"
# 1586 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1586),0))
# 1586 "deps/zydis/src/Decoder.c"
                                        ;
    }
}



static ZyanStatus ZydisDecodeOperands(const ZydisDecoder* decoder, const ZydisDecoderContext* context,
    const ZydisDecodedInstruction* instruction, ZydisDecodedOperand* operands, ZyanU8 operand_count)
{
    
# 1595 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1595 "deps/zydis/src/Decoder.c"
   decoder
# 1595 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1595 "deps/zydis/src/Decoder.c"
   "decoder"
# 1595 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1595),0))
# 1595 "deps/zydis/src/Decoder.c"
                       ;
    
# 1596 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1596 "deps/zydis/src/Decoder.c"
   context
# 1596 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1596 "deps/zydis/src/Decoder.c"
   "context"
# 1596 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1596),0))
# 1596 "deps/zydis/src/Decoder.c"
                       ;
    
# 1597 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1597 "deps/zydis/src/Decoder.c"
   context->definition
# 1597 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1597 "deps/zydis/src/Decoder.c"
   "context->definition"
# 1597 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1597),0))
# 1597 "deps/zydis/src/Decoder.c"
                                   ;
    
# 1598 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1598 "deps/zydis/src/Decoder.c"
   instruction
# 1598 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1598 "deps/zydis/src/Decoder.c"
   "instruction"
# 1598 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1598),0))
# 1598 "deps/zydis/src/Decoder.c"
                           ;
    
# 1599 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1599 "deps/zydis/src/Decoder.c"
   operands
# 1599 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1599 "deps/zydis/src/Decoder.c"
   "operands"
# 1599 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1599),0))
# 1599 "deps/zydis/src/Decoder.c"
                        ;
    
# 1600 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1600 "deps/zydis/src/Decoder.c"
   operand_count
# 1600 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1600 "deps/zydis/src/Decoder.c"
   "operand_count"
# 1600 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1600),0))
# 1600 "deps/zydis/src/Decoder.c"
                             ;
    
# 1601 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1601 "deps/zydis/src/Decoder.c"
   operand_count <= instruction->operand_count
# 1601 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1601 "deps/zydis/src/Decoder.c"
   "operand_count <= instruction->operand_count"
# 1601 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1601),0))
# 1601 "deps/zydis/src/Decoder.c"
                                                           ;

    const ZydisInstructionDefinition* definition = context->definition;
    const ZydisOperandDefinition* operand = ZydisGetOperandDefinitions(definition);

    memset(operands, 0, sizeof(ZydisDecodedOperand) * operand_count);

    ZyanU8 imm_id = 0;
    for (ZyanU8 i = 0; i < operand_count; ++i)
    {
        ZydisRegisterClass register_class = ZYDIS_REGCLASS_INVALID;

        operands[i].id = i;
        operands[i].visibility = operand->visibility;
        operands[i].actions = operand->actions;
        
# 1616 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1616 "deps/zydis/src/Decoder.c"
       !(operand->actions & ZYDIS_OPERAND_ACTION_READ & ZYDIS_OPERAND_ACTION_CONDREAD) || (operand->actions & ZYDIS_OPERAND_ACTION_READ) ^ (operand->actions & ZYDIS_OPERAND_ACTION_CONDREAD)
# 1616 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1616 "deps/zydis/src/Decoder.c"
       "!(operand->actions & ZYDIS_OPERAND_ACTION_READ & ZYDIS_OPERAND_ACTION_CONDREAD) || (operand->actions & ZYDIS_OPERAND_ACTION_READ) ^ (operand->actions & ZYDIS_OPERAND_ACTION_CONDREAD)"
# 1616 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1616),0))


                                                               
# 1619 "deps/zydis/src/Decoder.c"
                                                              ;
        
# 1620 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1620 "deps/zydis/src/Decoder.c"
       !(operand->actions & ZYDIS_OPERAND_ACTION_WRITE & ZYDIS_OPERAND_ACTION_CONDWRITE) || (operand->actions & ZYDIS_OPERAND_ACTION_WRITE) ^ (operand->actions & ZYDIS_OPERAND_ACTION_CONDWRITE)
# 1620 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1620 "deps/zydis/src/Decoder.c"
       "!(operand->actions & ZYDIS_OPERAND_ACTION_WRITE & ZYDIS_OPERAND_ACTION_CONDWRITE) || (operand->actions & ZYDIS_OPERAND_ACTION_WRITE) ^ (operand->actions & ZYDIS_OPERAND_ACTION_CONDWRITE)"
# 1620 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1620),0))


                                                                
# 1623 "deps/zydis/src/Decoder.c"
                                                               ;


        switch (operand->type)
        {
        case ZYDIS_SEMANTIC_OPTYPE_IMPLICIT_REG:
            ZydisDecodeOperandImplicitRegister(decoder, context, instruction, &operands[i], operand);
            break;
        case ZYDIS_SEMANTIC_OPTYPE_IMPLICIT_MEM:
            ZydisDecodeOperandImplicitMemory(decoder, context, instruction, &operands[i], operand);
            break;
        case ZYDIS_SEMANTIC_OPTYPE_IMPLICIT_IMM1:
            operands[i].type = ZYDIS_OPERAND_TYPE_IMMEDIATE;
            operands[i].size = 8;
            operands[i].imm.value.u = 1;
            operands[i].imm.is_signed = 0u;
            operands[i].imm.is_relative = 0u;
            break;
        default:
            break;
        }
        if (operands[i].type)
        {
            goto FinalizeOperand;
        }

        operands[i].encoding = operand->op.encoding;


        switch (operand->type)
        {
        case ZYDIS_SEMANTIC_OPTYPE_GPR8:
            register_class = ZYDIS_REGCLASS_GPR8;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_GPR16:
            register_class = ZYDIS_REGCLASS_GPR16;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_GPR32:
            register_class = ZYDIS_REGCLASS_GPR32;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_GPR64:
            register_class = ZYDIS_REGCLASS_GPR64;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_GPR16_32_64:
            
# 1667 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1667 "deps/zydis/src/Decoder.c"
           (instruction->operand_width == 16) || (instruction->operand_width == 32) || (instruction->operand_width == 64)
# 1667 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1667 "deps/zydis/src/Decoder.c"
           "(instruction->operand_width == 16) || (instruction->operand_width == 32) || (instruction->operand_width == 64)"
# 1667 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1667),0))
                                                   
# 1668 "deps/zydis/src/Decoder.c"
                                                  ;
            register_class =
                (instruction->operand_width == 16) ? ZYDIS_REGCLASS_GPR16 : (
                    (instruction->operand_width == 32) ? ZYDIS_REGCLASS_GPR32 : ZYDIS_REGCLASS_GPR64);
            break;
        case ZYDIS_SEMANTIC_OPTYPE_GPR32_32_64:
            
# 1674 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1674 "deps/zydis/src/Decoder.c"
           (instruction->operand_width == 16) || (instruction->operand_width == 32) || (instruction->operand_width == 64)
# 1674 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1674 "deps/zydis/src/Decoder.c"
           "(instruction->operand_width == 16) || (instruction->operand_width == 32) || (instruction->operand_width == 64)"
# 1674 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1674),0))
                                                   
# 1675 "deps/zydis/src/Decoder.c"
                                                  ;
            register_class =
                (instruction->operand_width == 16) ? ZYDIS_REGCLASS_GPR32 : (
                    (instruction->operand_width == 32) ? ZYDIS_REGCLASS_GPR32 : ZYDIS_REGCLASS_GPR64);
            break;
        case ZYDIS_SEMANTIC_OPTYPE_GPR16_32_32:
            
# 1681 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1681 "deps/zydis/src/Decoder.c"
           (instruction->operand_width == 16) || (instruction->operand_width == 32) || (instruction->operand_width == 64)
# 1681 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1681 "deps/zydis/src/Decoder.c"
           "(instruction->operand_width == 16) || (instruction->operand_width == 32) || (instruction->operand_width == 64)"
# 1681 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1681),0))
                                                   
# 1682 "deps/zydis/src/Decoder.c"
                                                  ;
            register_class =
                (instruction->operand_width == 16) ? ZYDIS_REGCLASS_GPR16 : ZYDIS_REGCLASS_GPR32;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_GPR_ASZ:
            
# 1687 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1687 "deps/zydis/src/Decoder.c"
           (instruction->address_width == 16) || (instruction->address_width == 32) || (instruction->address_width == 64)
# 1687 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1687 "deps/zydis/src/Decoder.c"
           "(instruction->address_width == 16) || (instruction->address_width == 32) || (instruction->address_width == 64)"
# 1687 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1687),0))
                                                   
# 1688 "deps/zydis/src/Decoder.c"
                                                  ;
            register_class =
                (instruction->address_width == 16) ? ZYDIS_REGCLASS_GPR16 : (
                    (instruction->address_width == 32) ? ZYDIS_REGCLASS_GPR32 : ZYDIS_REGCLASS_GPR64);
            break;
        case ZYDIS_SEMANTIC_OPTYPE_FPR:
            register_class = ZYDIS_REGCLASS_X87;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_MMX:
            register_class = ZYDIS_REGCLASS_MMX;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_XMM:
            register_class = ZYDIS_REGCLASS_XMM;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_YMM:
            register_class = ZYDIS_REGCLASS_YMM;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_ZMM:
            register_class = ZYDIS_REGCLASS_ZMM;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_TMM:
            register_class = ZYDIS_REGCLASS_TMM;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_BND:
            register_class = ZYDIS_REGCLASS_BOUND;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_SREG:
            register_class = ZYDIS_REGCLASS_SEGMENT;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_CR:
            register_class = ZYDIS_REGCLASS_CONTROL;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_DR:
            register_class = ZYDIS_REGCLASS_DEBUG;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_MASK:
            register_class = ZYDIS_REGCLASS_MASK;
            break;
        default:
            break;
        }
        if (register_class)
        {
            switch (operand->op.encoding)
            {
            case ZYDIS_OPERAND_ENCODING_MODRM_REG:
                do { const ZyanStatus status_047620348 = (ZydisDecodeOperandRegister( instruction, &operands[i], register_class, ZydisCalcRegisterId( context, instruction, ZYDIS_REG_ENCODING_REG, register_class))); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)



                                                                                           ;
                break;
            case ZYDIS_OPERAND_ENCODING_MODRM_RM:
                do { const ZyanStatus status_047620348 = (ZydisDecodeOperandRegister( instruction, &operands[i], register_class, ZydisCalcRegisterId( context, instruction, ZYDIS_REG_ENCODING_RM, register_class))); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)



                                                                                          ;
                break;
            case ZYDIS_OPERAND_ENCODING_OPCODE:
                do { const ZyanStatus status_047620348 = (ZydisDecodeOperandRegister( instruction, &operands[i], register_class, ZydisCalcRegisterId( context, instruction, ZYDIS_REG_ENCODING_OPCODE, register_class))); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)



                                                                                              ;
                break;
            case ZYDIS_OPERAND_ENCODING_NDSNDD:
                do { const ZyanStatus status_047620348 = (ZydisDecodeOperandRegister( instruction, &operands[i], register_class, ZydisCalcRegisterId( context, instruction, ZYDIS_REG_ENCODING_NDSNDD, register_class))); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)



                                                                                              ;
                break;
            case ZYDIS_OPERAND_ENCODING_MASK:
                do { const ZyanStatus status_047620348 = (ZydisDecodeOperandRegister( instruction, &operands[i], register_class, ZydisCalcRegisterId( context, instruction, ZYDIS_REG_ENCODING_MASK, register_class))); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)



                                                                                            ;
                break;
            case ZYDIS_OPERAND_ENCODING_IS4:
                do { const ZyanStatus status_047620348 = (ZydisDecodeOperandRegister( instruction, &operands[i], register_class, ZydisCalcRegisterId( context, instruction, ZYDIS_REG_ENCODING_IS4, register_class))); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)



                                                                                           ;
                break;
            default:
                { 
# 1776 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 1776 "deps/zydis/src/Decoder.c"
               0
# 1776 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 1776 "deps/zydis/src/Decoder.c"
               "0"
# 1776 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",1776),0))
# 1776 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }

            if (operand->is_multisource4)
            {
                operands[i].attributes |= 0x01;
            }

            goto FinalizeOperand;
        }


        switch (operand->type)
        {
        case ZYDIS_SEMANTIC_OPTYPE_MEM:
            do { const ZyanStatus status_047620348 = (ZydisDecodeOperandMemory( context, instruction, &operands[i], ZYDIS_REGCLASS_INVALID)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)

                                                                                ;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_MEM_VSIBX:
            do { const ZyanStatus status_047620348 = (ZydisDecodeOperandMemory( context, instruction, &operands[i], ZYDIS_REGCLASS_XMM)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)

                                                                            ;
            operands[i].mem.type = ZYDIS_MEMOP_TYPE_VSIB;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_MEM_VSIBY:
            do { const ZyanStatus status_047620348 = (ZydisDecodeOperandMemory( context, instruction, &operands[i], ZYDIS_REGCLASS_YMM)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)

                                                                            ;
            operands[i].mem.type = ZYDIS_MEMOP_TYPE_VSIB;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_MEM_VSIBZ:
            do { const ZyanStatus status_047620348 = (ZydisDecodeOperandMemory( context, instruction, &operands[i], ZYDIS_REGCLASS_ZMM)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)

                                                                            ;
            operands[i].mem.type = ZYDIS_MEMOP_TYPE_VSIB;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_PTR:
            
# 1814 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1814 "deps/zydis/src/Decoder.c"
           (instruction->raw.imm[0].size == 16) || (instruction->raw.imm[0].size == 32)
# 1814 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1814 "deps/zydis/src/Decoder.c"
           "(instruction->raw.imm[0].size == 16) || (instruction->raw.imm[0].size == 32)"
# 1814 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1814),0))
                                                     
# 1815 "deps/zydis/src/Decoder.c"
                                                    ;
            
# 1816 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1816 "deps/zydis/src/Decoder.c"
           instruction->raw.imm[1].size == 16
# 1816 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1816 "deps/zydis/src/Decoder.c"
           "instruction->raw.imm[1].size == 16"
# 1816 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1816),0))
# 1816 "deps/zydis/src/Decoder.c"
                                                          ;
            operands[i].type = ZYDIS_OPERAND_TYPE_POINTER;
            operands[i].ptr.offset = (ZyanU32)instruction->raw.imm[0].value.u;
            operands[i].ptr.segment = (ZyanU16)instruction->raw.imm[1].value.u;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_AGEN:
            operands[i].actions = 0;
            do { const ZyanStatus status_047620348 = (ZydisDecodeOperandMemory( context, instruction, &operands[i], ZYDIS_REGCLASS_INVALID)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)

                                                                                ;
            operands[i].mem.type = ZYDIS_MEMOP_TYPE_AGEN;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_MOFFS:
            
# 1829 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1829 "deps/zydis/src/Decoder.c"
           instruction->raw.disp.size
# 1829 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1829 "deps/zydis/src/Decoder.c"
           "instruction->raw.disp.size"
# 1829 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1829),0))
# 1829 "deps/zydis/src/Decoder.c"
                                                  ;
            operands[i].type = ZYDIS_OPERAND_TYPE_MEMORY;
            operands[i].mem.type = ZYDIS_MEMOP_TYPE_MEM;
            operands[i].mem.disp.has_displacement = 1u;
            operands[i].mem.disp.value = instruction->raw.disp.value;
            break;
        case ZYDIS_SEMANTIC_OPTYPE_MIB:
            operands[i].actions = 0;
            do { const ZyanStatus status_047620348 = (ZydisDecodeOperandMemory( context, instruction, &operands[i], ZYDIS_REGCLASS_INVALID)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)

                                                                                ;
            operands[i].mem.type = ZYDIS_MEMOP_TYPE_MIB;
            break;
        default:
            break;
        }
        if (operands[i].type)
        {


            if (((instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX) ||
                (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_MVEX)) &&
                (instruction->raw.disp.size == 8))
            {
                operands[i].mem.disp.value *= context->cd8_scale;
            }


            goto FinalizeOperand;
        }


        switch (operand->type)
        {
        case ZYDIS_SEMANTIC_OPTYPE_REL:
            
# 1864 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1864 "deps/zydis/src/Decoder.c"
           instruction->raw.imm[imm_id].is_relative
# 1864 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1864 "deps/zydis/src/Decoder.c"
           "instruction->raw.imm[imm_id].is_relative"
# 1864 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1864),0))
# 1864 "deps/zydis/src/Decoder.c"
                                                                ;
            ; __attribute__((__fallthrough__));
        case ZYDIS_SEMANTIC_OPTYPE_IMM:
            
# 1867 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 1867 "deps/zydis/src/Decoder.c"
           (imm_id == 0) || (imm_id == 1)
# 1867 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 1867 "deps/zydis/src/Decoder.c"
           "(imm_id == 0) || (imm_id == 1)"
# 1867 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",1867),0))
# 1867 "deps/zydis/src/Decoder.c"
                                                      ;
            operands[i].type = ZYDIS_OPERAND_TYPE_IMMEDIATE;
            operands[i].size = operand->size[context->eosz_index] * 8;
            if (operand->op.encoding == ZYDIS_OPERAND_ENCODING_IS4)
            {

                
# 1873 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 1873 "deps/zydis/src/Decoder.c"
               instruction->raw.imm[imm_id].size == 8
# 1873 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 1873 "deps/zydis/src/Decoder.c"
               "instruction->raw.imm[imm_id].size == 8"
# 1873 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",1873),0))
# 1873 "deps/zydis/src/Decoder.c"
                                                                  ;
                operands[i].imm.value.u = (ZyanU8)instruction->raw.imm[imm_id].value.u & 0x0F;
            }
            else
            {
                operands[i].imm.value.u = instruction->raw.imm[imm_id].value.u;
            }
            operands[i].imm.is_signed = instruction->raw.imm[imm_id].is_signed;
            operands[i].imm.is_relative = instruction->raw.imm[imm_id].is_relative;
            ++imm_id;
            break;
        default:
            break;
        }
        
# 1887 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1887 "deps/zydis/src/Decoder.c"
       operands[i].type == ZYDIS_OPERAND_TYPE_IMMEDIATE
# 1887 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1887 "deps/zydis/src/Decoder.c"
       "operands[i].type == ZYDIS_OPERAND_TYPE_IMMEDIATE"
# 1887 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1887),0))
# 1887 "deps/zydis/src/Decoder.c"
                                                                    ;

    FinalizeOperand:

        if (operands[i].type == ZYDIS_OPERAND_TYPE_MEMORY)
        {
            if (!operand->ignore_seg_override &&
                instruction->attributes & (1ULL << 37))
            {
                operands[i].mem.segment = ZYDIS_REGISTER_CS;
            }
            else
                if (!operand->ignore_seg_override &&
                    instruction->attributes & (1ULL << 38))
                {
                    operands[i].mem.segment = ZYDIS_REGISTER_SS;
                }
                else
                    if (!operand->ignore_seg_override &&
                        instruction->attributes & (1ULL << 39))
                    {
                        operands[i].mem.segment = ZYDIS_REGISTER_DS;
                    }
                    else
                        if (!operand->ignore_seg_override &&
                            instruction->attributes & (1ULL << 40))
                        {
                            operands[i].mem.segment = ZYDIS_REGISTER_ES;
                        }
                        else
                            if (!operand->ignore_seg_override &&
                                instruction->attributes & (1ULL << 41))
                            {
                                operands[i].mem.segment = ZYDIS_REGISTER_FS;
                            }
                            else
                                if (!operand->ignore_seg_override &&
                                    instruction->attributes & (1ULL << 42))
                                {
                                    operands[i].mem.segment = ZYDIS_REGISTER_GS;
                                }
                                else
                                {
                                    if (operands[i].mem.segment == ZYDIS_REGISTER_NONE)
                                    {
                                        if ((operands[i].mem.base == ZYDIS_REGISTER_RSP) ||
                                            (operands[i].mem.base == ZYDIS_REGISTER_RBP) ||
                                            (operands[i].mem.base == ZYDIS_REGISTER_ESP) ||
                                            (operands[i].mem.base == ZYDIS_REGISTER_EBP) ||
                                            (operands[i].mem.base == ZYDIS_REGISTER_SP) ||
                                            (operands[i].mem.base == ZYDIS_REGISTER_BP))
                                        {
                                            operands[i].mem.segment = ZYDIS_REGISTER_SS;
                                        }
                                        else
                                        {
                                            operands[i].mem.segment = ZYDIS_REGISTER_DS;
                                        }
                                    }
                                }
        }

        ZydisSetOperandSizeAndElementInfo(context, instruction, &operands[i], operand);
        ++operand;
    }



    if (instruction->avx.mask.mode == ZYDIS_MASK_MODE_MERGING)
    {
        
# 1957 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 1957 "deps/zydis/src/Decoder.c"
       operand_count >= 1
# 1957 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 1957 "deps/zydis/src/Decoder.c"
       "operand_count >= 1"
# 1957 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",1957),0))
# 1957 "deps/zydis/src/Decoder.c"
                                      ;
        switch (operands[0].actions)
        {
        case ZYDIS_OPERAND_ACTION_WRITE:
            if (operands[0].type == ZYDIS_OPERAND_TYPE_MEMORY)
            {
                operands[0].actions = ZYDIS_OPERAND_ACTION_CONDWRITE;
            }
            else
            {
                operands[0].actions = ZYDIS_OPERAND_ACTION_READ_CONDWRITE;
            }
            break;
        case ZYDIS_OPERAND_ACTION_READWRITE:
            operands[0].actions = ZYDIS_OPERAND_ACTION_READ_CONDWRITE;
            break;
        default:
            break;
        }
    }


    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 1993 "deps/zydis/src/Decoder.c"
static void ZydisSetAttributes(ZydisDecoderState* state, ZydisDecodedInstruction* instruction,
    const ZydisInstructionDefinition* definition)
{
    
# 1996 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1996 "deps/zydis/src/Decoder.c"
   state
# 1996 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1996 "deps/zydis/src/Decoder.c"
   "state"
# 1996 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1996),0))
# 1996 "deps/zydis/src/Decoder.c"
                     ;
    
# 1997 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1997 "deps/zydis/src/Decoder.c"
   instruction
# 1997 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1997 "deps/zydis/src/Decoder.c"
   "instruction"
# 1997 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1997),0))
# 1997 "deps/zydis/src/Decoder.c"
                           ;
    
# 1998 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 1998 "deps/zydis/src/Decoder.c"
   definition
# 1998 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 1998 "deps/zydis/src/Decoder.c"
   "definition"
# 1998 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",1998),0))
# 1998 "deps/zydis/src/Decoder.c"
                          ;

    if (definition->cpu_state != ZYDIS_RW_ACTION_NONE)
    {
        static const ZydisInstructionAttributes mapping[ZYDIS_RW_ACTION_MAX_VALUE + 1] =
        {
                            0,
                            (1ULL << 10),
                            (1ULL << 11),
                            (1ULL << 10) | (1ULL << 11)
        };
        
# 2009 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 2009 "deps/zydis/src/Decoder.c"
       definition->cpu_state < (sizeof(mapping) / sizeof((mapping)[0]))
# 2009 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 2009 "deps/zydis/src/Decoder.c"
       "definition->cpu_state < (sizeof(mapping) / sizeof((mapping)[0]))"
# 2009 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",2009),0))
# 2009 "deps/zydis/src/Decoder.c"
                                                                      ;
        instruction->attributes |= mapping[definition->cpu_state];
    }

    if (definition->fpu_state != ZYDIS_RW_ACTION_NONE)
    {
        static const ZydisInstructionAttributes mapping[ZYDIS_RW_ACTION_MAX_VALUE + 1] =
        {
                            0,
                            (1ULL << 12),
                            (1ULL << 13),
                            (1ULL << 12) | (1ULL << 13)
        };
        
# 2022 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 2022 "deps/zydis/src/Decoder.c"
       definition->fpu_state < (sizeof(mapping) / sizeof((mapping)[0]))
# 2022 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 2022 "deps/zydis/src/Decoder.c"
       "definition->fpu_state < (sizeof(mapping) / sizeof((mapping)[0]))"
# 2022 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",2022),0))
# 2022 "deps/zydis/src/Decoder.c"
                                                                      ;
        instruction->attributes |= mapping[definition->fpu_state];
    }

    if (definition->xmm_state != ZYDIS_RW_ACTION_NONE)
    {
        static const ZydisInstructionAttributes mapping[ZYDIS_RW_ACTION_MAX_VALUE + 1] =
        {
                            0,
                            (1ULL << 14),
                            (1ULL << 15),
                            (1ULL << 14) | (1ULL << 15)
        };
        
# 2035 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 2035 "deps/zydis/src/Decoder.c"
       definition->xmm_state < (sizeof(mapping) / sizeof((mapping)[0]))
# 2035 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 2035 "deps/zydis/src/Decoder.c"
       "definition->xmm_state < (sizeof(mapping) / sizeof((mapping)[0]))"
# 2035 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",2035),0))
# 2035 "deps/zydis/src/Decoder.c"
                                                                      ;
        instruction->attributes |= mapping[definition->xmm_state];
    }

    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_LEGACY:
    {
        const ZydisInstructionDefinitionLEGACY* def =
            (const ZydisInstructionDefinitionLEGACY*)definition;

        if (def->is_privileged)
        {
            instruction->attributes |= (1ULL << 8);
        }
        if (def->accepts_LOCK)
        {
            instruction->attributes |= (1ULL << 16);
            if (state->prefixes.has_lock)
            {
                instruction->attributes |= (1ULL << 27);
                instruction->raw.prefixes[state->prefixes.offset_lock].type =
                    ZYDIS_PREFIX_TYPE_EFFECTIVE;
            }
        }
        if (def->accepts_REP)
        {
            instruction->attributes |= (1ULL << 17);
        }
        if (def->accepts_REPEREPZ)
        {
            instruction->attributes |= (1ULL << 18);
        }
        if (def->accepts_REPNEREPNZ)
        {
            instruction->attributes |= (1ULL << 19);
        }
        if (def->accepts_BOUND)
        {
            instruction->attributes |= (1ULL << 20);
        }
        if (def->accepts_XACQUIRE)
        {
            instruction->attributes |= (1ULL << 21);
        }
        if (def->accepts_XRELEASE)
        {
            instruction->attributes |= (1ULL << 22);
        }
        if (def->accepts_hle_without_lock)
        {
            instruction->attributes |= (1ULL << 23);
        }

        switch (state->prefixes.group1)
        {
        case 0xF2:
            if (instruction->attributes & (1ULL << 19))
            {
                instruction->attributes |= (1ULL << 30);
                break;
            }
            if (instruction->attributes & (1ULL << 21))
            {
                if ((instruction->attributes & (1ULL << 27)) ||
                    (def->accepts_hle_without_lock))
                {
                    instruction->attributes |= (1ULL << 32);
                    break;
                }
            }
            if ((state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_MPX)) &&
                instruction->attributes & (1ULL << 20))
            {
                instruction->attributes |= (1ULL << 31);
                break;
            }
            break;
        case 0xF3:
            if (instruction->attributes & (1ULL << 17))
            {
                instruction->attributes |= (1ULL << 28);
                break;
            }
            if (instruction->attributes & (1ULL << 18))
            {
                instruction->attributes |= (1ULL << 29);
                break;
            }
            if (instruction->attributes & (1ULL << 22))
            {
                if ((instruction->attributes & (1ULL << 27)) ||
                    (def->accepts_hle_without_lock))
                {
                    instruction->attributes |= (1ULL << 33);
                    break;
                }
            }
            break;
        default:
            break;
        }
        if ((instruction->raw.prefixes[state->prefixes.offset_group1].type ==
             ZYDIS_PREFIX_TYPE_IGNORED) &&
            (instruction->attributes & (
             (1ULL << 28) | (1ULL << 29) | (1ULL << 30) |
             (1ULL << 31) | (1ULL << 32) | (1ULL << 33))))
        {
            instruction->raw.prefixes[state->prefixes.offset_group1].type =
                ZYDIS_PREFIX_TYPE_EFFECTIVE;
        }

        if (def->accepts_branch_hints)
        {
            instruction->attributes |= (1ULL << 24);
            switch (state->prefixes.group2)
            {
            case 0x2E:
                instruction->attributes |= (1ULL << 34);
                instruction->raw.prefixes[state->prefixes.offset_group2].type =
                    ZYDIS_PREFIX_TYPE_EFFECTIVE;
                break;
            case 0x3E:
                instruction->attributes |= (1ULL << 35);
                instruction->raw.prefixes[state->prefixes.offset_group2].type =
                    ZYDIS_PREFIX_TYPE_EFFECTIVE;
                break;
            default:
                break;
            }
        }

        if (def->accepts_NOTRACK)
        {
            instruction->attributes |= (1ULL << 25);
            if ((state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_CET)) &&
                (state->prefixes.offset_notrack >= 0))
            {
                instruction->attributes |= (1ULL << 36);
                instruction->raw.prefixes[state->prefixes.offset_notrack].type =
                    ZYDIS_PREFIX_TYPE_EFFECTIVE;
            }
        }

        if (def->accepts_segment && !def->accepts_branch_hints)
        {
            instruction->attributes |= (1ULL << 26);
            if (state->prefixes.effective_segment &&
                !(instruction->attributes & (1ULL << 36)))
            {
                switch (state->prefixes.effective_segment)
                {
                case 0x2E:
                    instruction->attributes |= (1ULL << 37);
                    break;
                case 0x36:
                    instruction->attributes |= (1ULL << 38);
                    break;
                case 0x3E:
                    instruction->attributes |= (1ULL << 39);
                    break;
                case 0x26:
                    instruction->attributes |= (1ULL << 40);
                    break;
                case 0x64:
                    instruction->attributes |= (1ULL << 41);
                    break;
                case 0x65:
                    instruction->attributes |= (1ULL << 42);
                    break;
                default:
                    { 
# 2206 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2206 "deps/zydis/src/Decoder.c"
                   0
# 2206 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2206 "deps/zydis/src/Decoder.c"
                   "0"
# 2206 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2206),0))
# 2206 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }
            }
            if (instruction->attributes & ((1ULL << 37) | (1ULL << 38) | (1ULL << 39) | (1ULL << 40) | (1ULL << 41) | (1ULL << 42)))
            {
                instruction->raw.prefixes[state->prefixes.offset_segment].type =
                    ZYDIS_PREFIX_TYPE_EFFECTIVE;
            }
        }

        break;
    }
    case ZYDIS_INSTRUCTION_ENCODING_3DNOW:
    case ZYDIS_INSTRUCTION_ENCODING_XOP:
    case ZYDIS_INSTRUCTION_ENCODING_VEX:
    case ZYDIS_INSTRUCTION_ENCODING_EVEX:
    case ZYDIS_INSTRUCTION_ENCODING_MVEX:
        if (definition->accepts_segment)
        {
            instruction->attributes |= (1ULL << 26);
            if (state->prefixes.effective_segment)
            {
                switch (state->prefixes.effective_segment)
                {
                case 0x2E:
                    instruction->attributes |= (1ULL << 37);
                    break;
                case 0x36:
                    instruction->attributes |= (1ULL << 38);
                    break;
                case 0x3E:
                    instruction->attributes |= (1ULL << 39);
                    break;
                case 0x26:
                    instruction->attributes |= (1ULL << 40);
                    break;
                case 0x64:
                    instruction->attributes |= (1ULL << 41);
                    break;
                case 0x65:
                    instruction->attributes |= (1ULL << 42);
                    break;
                default:
                    { 
# 2249 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2249 "deps/zydis/src/Decoder.c"
                   0
# 2249 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2249 "deps/zydis/src/Decoder.c"
                   "0"
# 2249 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2249),0))
# 2249 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }
            }
            if (instruction->attributes & ((1ULL << 37) | (1ULL << 38) | (1ULL << 39) | (1ULL << 40) | (1ULL << 41) | (1ULL << 42)))
            {
                instruction->raw.prefixes[state->prefixes.offset_segment].type =
                    ZYDIS_PREFIX_TYPE_EFFECTIVE;
            }
        }
        break;
    default:
        { 
# 2260 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 2260 "deps/zydis/src/Decoder.c"
       0
# 2260 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 2260 "deps/zydis/src/Decoder.c"
       "0"
# 2260 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",2260),0))
# 2260 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
}
# 2296 "deps/zydis/src/Decoder.c"
static void ZydisSetAVXInformation(ZydisDecoderContext* context,
    ZydisDecodedInstruction* instruction, const ZydisInstructionDefinition* definition)
{
    
# 2299 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 2299 "deps/zydis/src/Decoder.c"
   context
# 2299 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 2299 "deps/zydis/src/Decoder.c"
   "context"
# 2299 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",2299),0))
# 2299 "deps/zydis/src/Decoder.c"
                       ;
    
# 2300 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 2300 "deps/zydis/src/Decoder.c"
   instruction
# 2300 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 2300 "deps/zydis/src/Decoder.c"
   "instruction"
# 2300 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",2300),0))
# 2300 "deps/zydis/src/Decoder.c"
                           ;
    
# 2301 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 2301 "deps/zydis/src/Decoder.c"
   definition
# 2301 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 2301 "deps/zydis/src/Decoder.c"
   "definition"
# 2301 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",2301),0))
# 2301 "deps/zydis/src/Decoder.c"
                          ;

    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_XOP:
    {

        static const ZyanU16 lookup[2] =
        {
            128,
            256
        };
        
# 2313 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 2313 "deps/zydis/src/Decoder.c"
       context->vector_unified.LL < (sizeof(lookup) / sizeof((lookup)[0]))
# 2313 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 2313 "deps/zydis/src/Decoder.c"
       "context->vector_unified.LL < (sizeof(lookup) / sizeof((lookup)[0]))"
# 2313 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",2313),0))
# 2313 "deps/zydis/src/Decoder.c"
                                                                          ;
        instruction->avx.vector_length = lookup[context->vector_unified.LL];
        break;
    }
    case ZYDIS_INSTRUCTION_ENCODING_VEX:
    {

        static const ZyanU16 lookup[2] =
        {
            128,
            256
        };
        
# 2325 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 2325 "deps/zydis/src/Decoder.c"
       context->vector_unified.LL < (sizeof(lookup) / sizeof((lookup)[0]))
# 2325 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 2325 "deps/zydis/src/Decoder.c"
       "context->vector_unified.LL < (sizeof(lookup) / sizeof((lookup)[0]))"
# 2325 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",2325),0))
# 2325 "deps/zydis/src/Decoder.c"
                                                                          ;
        instruction->avx.vector_length = lookup[context->vector_unified.LL];


        const ZydisInstructionDefinitionVEX* def =
            (const ZydisInstructionDefinitionVEX*)definition;
        if (def->broadcast)
        {
            instruction->avx.broadcast.is_static = 1u;
            static ZydisBroadcastMode broadcasts[ZYDIS_VEX_STATIC_BROADCAST_MAX_VALUE + 1] =
            {
                ZYDIS_BROADCAST_MODE_INVALID,
                ZYDIS_BROADCAST_MODE_1_TO_2,
                ZYDIS_BROADCAST_MODE_1_TO_4,
                ZYDIS_BROADCAST_MODE_1_TO_8,
                ZYDIS_BROADCAST_MODE_1_TO_16,
                ZYDIS_BROADCAST_MODE_1_TO_32,
                ZYDIS_BROADCAST_MODE_2_TO_4
            };
            instruction->avx.broadcast.mode = broadcasts[def->broadcast];
        }
        break;
    }
    case ZYDIS_INSTRUCTION_ENCODING_EVEX:
    {

        const ZydisInstructionDefinitionEVEX* def =
            (const ZydisInstructionDefinitionEVEX*)definition;


        ZyanU8 vector_length = context->vector_unified.LL;
        if (def->vector_length)
        {
            vector_length = def->vector_length - 1;
        }
        static const ZyanU16 lookup[3] =
        {
            128,
            256,
            512
        };
        
# 2366 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 2366 "deps/zydis/src/Decoder.c"
       vector_length < (sizeof(lookup) / sizeof((lookup)[0]))
# 2366 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 2366 "deps/zydis/src/Decoder.c"
       "vector_length < (sizeof(lookup) / sizeof((lookup)[0]))"
# 2366 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",2366),0))
# 2366 "deps/zydis/src/Decoder.c"
                                                             ;
        instruction->avx.vector_length = lookup[vector_length];

        context->evex.tuple_type = def->tuple_type;
        if (def->tuple_type)
        {
            
# 2372 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2372 "deps/zydis/src/Decoder.c"
           instruction->raw.modrm.mod != 3
# 2372 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2372 "deps/zydis/src/Decoder.c"
           "instruction->raw.modrm.mod != 3"
# 2372 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2372),0))
# 2372 "deps/zydis/src/Decoder.c"
                                                       ;
            
# 2373 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2373 "deps/zydis/src/Decoder.c"
           def->element_size
# 2373 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2373 "deps/zydis/src/Decoder.c"
           "def->element_size"
# 2373 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2373),0))
# 2373 "deps/zydis/src/Decoder.c"
                                         ;


            static const ZyanU8 element_sizes[ZYDIS_IELEMENT_SIZE_MAX_VALUE + 1] =
            {
                  0, 8, 16, 32, 64, 128
            };
            
# 2380 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2380 "deps/zydis/src/Decoder.c"
           def->element_size < (sizeof(element_sizes) / sizeof((element_sizes)[0]))
# 2380 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2380 "deps/zydis/src/Decoder.c"
           "def->element_size < (sizeof(element_sizes) / sizeof((element_sizes)[0]))"
# 2380 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2380),0))
# 2380 "deps/zydis/src/Decoder.c"
                                                                            ;
            context->evex.element_size = element_sizes[def->element_size];


            switch (def->tuple_type)
            {
            case ZYDIS_TUPLETYPE_FV:
            {
                const ZyanU8 evex_b = instruction->raw.evex.b;
                
# 2389 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2389 "deps/zydis/src/Decoder.c"
               evex_b < 2
# 2389 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2389 "deps/zydis/src/Decoder.c"
               "evex_b < 2"
# 2389 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2389),0))
# 2389 "deps/zydis/src/Decoder.c"
                                      ;
                
# 2390 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2390 "deps/zydis/src/Decoder.c"
               !evex_b || ((!context->vector_unified.W && (context->evex.element_size == 16 || context->evex.element_size == 32)) || ( context->vector_unified.W && context->evex.element_size == 64))
# 2390 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2390 "deps/zydis/src/Decoder.c"
               "!evex_b || ((!context->vector_unified.W && (context->evex.element_size == 16 || context->evex.element_size == 32)) || ( context->vector_unified.W && context->evex.element_size == 64))"
# 2390 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2390),0))

                                                                                                           
# 2392 "deps/zydis/src/Decoder.c"
                                                                                                          ;
                
# 2393 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2393 "deps/zydis/src/Decoder.c"
               !evex_b || def->functionality == ZYDIS_EVEX_FUNC_BC
# 2393 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2393 "deps/zydis/src/Decoder.c"
               "!evex_b || def->functionality == ZYDIS_EVEX_FUNC_BC"
# 2393 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2393),0))
# 2393 "deps/zydis/src/Decoder.c"
                                                                               ;

                static const ZyanU8 scales[2][3][3] =
                {
                           { { 16, 32, 64 }, { 16, 32, 64 }, { 16, 32, 64 } },
                           { { 2, 2, 2 }, { 4, 4, 4 }, { 8, 8, 8 } }
                };
                static const ZydisBroadcastMode broadcasts[2][3][3] =
                {

                    {

                        {
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID
                        },

                        {
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID
                        },

                        {
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID
                        }
                    },

                    {

                        {
                            ZYDIS_BROADCAST_MODE_1_TO_8,
                            ZYDIS_BROADCAST_MODE_1_TO_16,
                            ZYDIS_BROADCAST_MODE_1_TO_32
                        },

                        {
                            ZYDIS_BROADCAST_MODE_1_TO_4,
                            ZYDIS_BROADCAST_MODE_1_TO_8,
                            ZYDIS_BROADCAST_MODE_1_TO_16
                        },

                        {
                            ZYDIS_BROADCAST_MODE_1_TO_2,
                            ZYDIS_BROADCAST_MODE_1_TO_4,
                            ZYDIS_BROADCAST_MODE_1_TO_8
                        }
                    }
                };

                const ZyanU8 size_index = context->evex.element_size >> 5;
                
# 2447 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2447 "deps/zydis/src/Decoder.c"
               size_index < 3
# 2447 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2447 "deps/zydis/src/Decoder.c"
               "size_index < 3"
# 2447 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2447),0))
# 2447 "deps/zydis/src/Decoder.c"
                                          ;

                context->cd8_scale = scales[evex_b][size_index][vector_length];
                instruction->avx.broadcast.mode = broadcasts[evex_b][size_index][vector_length];
                break;
            }
            case ZYDIS_TUPLETYPE_HV:
            {
                const ZyanU8 evex_b = instruction->raw.evex.b;
                
# 2456 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2456 "deps/zydis/src/Decoder.c"
               evex_b < 2
# 2456 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2456 "deps/zydis/src/Decoder.c"
               "evex_b < 2"
# 2456 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2456),0))
# 2456 "deps/zydis/src/Decoder.c"
                                      ;
                
# 2457 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2457 "deps/zydis/src/Decoder.c"
               !context->vector_unified.W
# 2457 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2457 "deps/zydis/src/Decoder.c"
               "!context->vector_unified.W"
# 2457 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2457),0))
# 2457 "deps/zydis/src/Decoder.c"
                                                      ;
                
# 2458 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2458 "deps/zydis/src/Decoder.c"
               (context->evex.element_size == 16) || (context->evex.element_size == 32)
# 2458 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2458 "deps/zydis/src/Decoder.c"
               "(context->evex.element_size == 16) || (context->evex.element_size == 32)"
# 2458 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2458),0))
                                                               
# 2459 "deps/zydis/src/Decoder.c"
                                                              ;
                
# 2460 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2460 "deps/zydis/src/Decoder.c"
               !evex_b || def->functionality == ZYDIS_EVEX_FUNC_BC
# 2460 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2460 "deps/zydis/src/Decoder.c"
               "!evex_b || def->functionality == ZYDIS_EVEX_FUNC_BC"
# 2460 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2460),0))
# 2460 "deps/zydis/src/Decoder.c"
                                                                               ;

                static const ZyanU8 scales[2][2][3] =
                {
                           { { 8, 16, 32 }, { 8, 16, 32 } },
                           { { 2, 2, 2 }, { 4, 4, 4 } }
                };
                static const ZydisBroadcastMode broadcasts[2][2][3] =
                {

                    {

                        {
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID
                        },

                        {
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID,
                            ZYDIS_BROADCAST_MODE_INVALID
                        }
                    },

                    {

                        {
                            ZYDIS_BROADCAST_MODE_1_TO_4,
                            ZYDIS_BROADCAST_MODE_1_TO_8,
                            ZYDIS_BROADCAST_MODE_1_TO_16
                        },

                        {
                            ZYDIS_BROADCAST_MODE_1_TO_2,
                            ZYDIS_BROADCAST_MODE_1_TO_4,
                            ZYDIS_BROADCAST_MODE_1_TO_8
                        }
                    }
                };

                const ZyanU8 size_index = context->evex.element_size >> 5;
                
# 2502 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2502 "deps/zydis/src/Decoder.c"
               size_index < 3
# 2502 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2502 "deps/zydis/src/Decoder.c"
               "size_index < 3"
# 2502 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2502),0))
# 2502 "deps/zydis/src/Decoder.c"
                                          ;

                context->cd8_scale = scales[evex_b][size_index][vector_length];
                instruction->avx.broadcast.mode = broadcasts[evex_b][size_index][vector_length];
                break;
            }
            case ZYDIS_TUPLETYPE_FVM:
            {
                static const ZyanU8 scales[3] =
                {
                    16, 32, 64
                };
                context->cd8_scale = scales[vector_length];
                break;
            }
            case ZYDIS_TUPLETYPE_GSCAT:
                switch (context->vector_unified.W)
                {
                case 0:
                    
# 2521 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2521 "deps/zydis/src/Decoder.c"
                   context->evex.element_size == 32
# 2521 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2521 "deps/zydis/src/Decoder.c"
                   "context->evex.element_size == 32"
# 2521 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2521),0))
# 2521 "deps/zydis/src/Decoder.c"
                                                                ;
                    break;
                case 1:
                    
# 2524 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2524 "deps/zydis/src/Decoder.c"
                   context->evex.element_size == 64
# 2524 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2524 "deps/zydis/src/Decoder.c"
                   "context->evex.element_size == 64"
# 2524 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2524),0))
# 2524 "deps/zydis/src/Decoder.c"
                                                                ;
                    break;
                default:
                    { 
# 2527 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2527 "deps/zydis/src/Decoder.c"
                   0
# 2527 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2527 "deps/zydis/src/Decoder.c"
                   "0"
# 2527 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2527),0))
# 2527 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }
                ; __attribute__((__fallthrough__));
            case ZYDIS_TUPLETYPE_T1S:
            {
                static const ZyanU8 scales[6] =
                {
                             0,
                             1,
                             2,
                             4,
                             8,
                            16,
                };
                
# 2541 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2541 "deps/zydis/src/Decoder.c"
               def->element_size < (sizeof(scales) / sizeof((scales)[0]))
# 2541 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2541 "deps/zydis/src/Decoder.c"
               "def->element_size < (sizeof(scales) / sizeof((scales)[0]))"
# 2541 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2541),0))
# 2541 "deps/zydis/src/Decoder.c"
                                                                         ;
                context->cd8_scale = scales[def->element_size];
                break;
            };
            case ZYDIS_TUPLETYPE_T1F:
            {
                static const ZyanU8 scales[3] =
                {
                            2,
                            4,
                            8
                };

                const ZyanU8 size_index = context->evex.element_size >> 5;
                
# 2555 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2555 "deps/zydis/src/Decoder.c"
               size_index < 3
# 2555 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2555 "deps/zydis/src/Decoder.c"
               "size_index < 3"
# 2555 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2555),0))
# 2555 "deps/zydis/src/Decoder.c"
                                          ;

                context->cd8_scale = scales[size_index];
                break;
            }
            case ZYDIS_TUPLETYPE_T1_4X:
                
# 2561 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2561 "deps/zydis/src/Decoder.c"
               context->evex.element_size == 32
# 2561 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2561 "deps/zydis/src/Decoder.c"
               "context->evex.element_size == 32"
# 2561 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2561),0))
# 2561 "deps/zydis/src/Decoder.c"
                                                            ;
                
# 2562 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2562 "deps/zydis/src/Decoder.c"
               context->vector_unified.W == 0
# 2562 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2562 "deps/zydis/src/Decoder.c"
               "context->vector_unified.W == 0"
# 2562 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2562),0))
# 2562 "deps/zydis/src/Decoder.c"
                                                          ;
                context->cd8_scale = 16;
                break;
            case ZYDIS_TUPLETYPE_T2:
                switch (context->vector_unified.W)
                {
                case 0:
                    
# 2569 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2569 "deps/zydis/src/Decoder.c"
                   context->evex.element_size == 32
# 2569 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2569 "deps/zydis/src/Decoder.c"
                   "context->evex.element_size == 32"
# 2569 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2569),0))
# 2569 "deps/zydis/src/Decoder.c"
                                                                ;
                    context->cd8_scale = 8;
                    break;
                case 1:
                    
# 2573 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2573 "deps/zydis/src/Decoder.c"
                   context->evex.element_size == 64
# 2573 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2573 "deps/zydis/src/Decoder.c"
                   "context->evex.element_size == 64"
# 2573 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2573),0))
# 2573 "deps/zydis/src/Decoder.c"
                                                                ;
                    
# 2574 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2574 "deps/zydis/src/Decoder.c"
                   (instruction->avx.vector_length == 256) || (instruction->avx.vector_length == 512)
# 2574 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2574 "deps/zydis/src/Decoder.c"
                   "(instruction->avx.vector_length == 256) || (instruction->avx.vector_length == 512)"
# 2574 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2574),0))
                                                                        
# 2575 "deps/zydis/src/Decoder.c"
                                                                       ;
                    context->cd8_scale = 16;
                    break;
                default:
                    { 
# 2579 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2579 "deps/zydis/src/Decoder.c"
                   0
# 2579 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2579 "deps/zydis/src/Decoder.c"
                   "0"
# 2579 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2579),0))
# 2579 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }
                break;
            case ZYDIS_TUPLETYPE_T4:
                switch (context->vector_unified.W)
                {
                case 0:
                    
# 2586 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2586 "deps/zydis/src/Decoder.c"
                   context->evex.element_size == 32
# 2586 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2586 "deps/zydis/src/Decoder.c"
                   "context->evex.element_size == 32"
# 2586 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2586),0))
# 2586 "deps/zydis/src/Decoder.c"
                                                                ;
                    
# 2587 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2587 "deps/zydis/src/Decoder.c"
                   (instruction->avx.vector_length == 256) || (instruction->avx.vector_length == 512)
# 2587 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2587 "deps/zydis/src/Decoder.c"
                   "(instruction->avx.vector_length == 256) || (instruction->avx.vector_length == 512)"
# 2587 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2587),0))
                                                                        
# 2588 "deps/zydis/src/Decoder.c"
                                                                       ;
                    context->cd8_scale = 16;
                    break;
                case 1:
                    
# 2592 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2592 "deps/zydis/src/Decoder.c"
                   context->evex.element_size == 64
# 2592 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2592 "deps/zydis/src/Decoder.c"
                   "context->evex.element_size == 64"
# 2592 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2592),0))
# 2592 "deps/zydis/src/Decoder.c"
                                                                ;
                    
# 2593 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2593 "deps/zydis/src/Decoder.c"
                   instruction->avx.vector_length == 512
# 2593 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2593 "deps/zydis/src/Decoder.c"
                   "instruction->avx.vector_length == 512"
# 2593 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2593),0))
# 2593 "deps/zydis/src/Decoder.c"
                                                                     ;
                    context->cd8_scale = 32;
                    break;
                default:
                    { 
# 2597 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 2597 "deps/zydis/src/Decoder.c"
                   0
# 2597 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 2597 "deps/zydis/src/Decoder.c"
                   "0"
# 2597 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",2597),0))
# 2597 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }
                break;
            case ZYDIS_TUPLETYPE_T8:
                
# 2601 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2601 "deps/zydis/src/Decoder.c"
               !context->vector_unified.W
# 2601 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2601 "deps/zydis/src/Decoder.c"
               "!context->vector_unified.W"
# 2601 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2601),0))
# 2601 "deps/zydis/src/Decoder.c"
                                                      ;
                
# 2602 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2602 "deps/zydis/src/Decoder.c"
               instruction->avx.vector_length == 512
# 2602 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2602 "deps/zydis/src/Decoder.c"
               "instruction->avx.vector_length == 512"
# 2602 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2602),0))
# 2602 "deps/zydis/src/Decoder.c"
                                                                 ;
                
# 2603 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2603 "deps/zydis/src/Decoder.c"
               context->evex.element_size == 32
# 2603 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2603 "deps/zydis/src/Decoder.c"
               "context->evex.element_size == 32"
# 2603 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2603),0))
# 2603 "deps/zydis/src/Decoder.c"
                                                            ;
                context->cd8_scale = 32;
                break;
            case ZYDIS_TUPLETYPE_HVM:
            {
                static const ZyanU8 scales[3] =
                {
                     8, 16, 32
                };
                context->cd8_scale = scales[vector_length];
                break;
            }
            case ZYDIS_TUPLETYPE_QVM:
            {
                static const ZyanU8 scales[3] =
                {
                     4, 8, 16
                };
                context->cd8_scale = scales[vector_length];
                break;
            }
            case ZYDIS_TUPLETYPE_OVM:
            {
                static const ZyanU8 scales[3] =
                {
                     2, 4, 8
                };
                context->cd8_scale = scales[vector_length];
                break;
            }
            case ZYDIS_TUPLETYPE_M128:
                context->cd8_scale = 16;
                break;
            case ZYDIS_TUPLETYPE_DUP:
            {
                static const ZyanU8 scales[3] =
                {
                     8, 32, 64
                };
                context->cd8_scale = scales[vector_length];
                break;
            }
            case ZYDIS_TUPLETYPE_QUARTER:
            {
                const ZyanU8 evex_b = instruction->raw.evex.b;
                
# 2648 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2648 "deps/zydis/src/Decoder.c"
               evex_b < 2
# 2648 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2648 "deps/zydis/src/Decoder.c"
               "evex_b < 2"
# 2648 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2648),0))
# 2648 "deps/zydis/src/Decoder.c"
                                      ;
                
# 2649 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2649 "deps/zydis/src/Decoder.c"
               !context->vector_unified.W
# 2649 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2649 "deps/zydis/src/Decoder.c"
               "!context->vector_unified.W"
# 2649 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2649),0))
# 2649 "deps/zydis/src/Decoder.c"
                                                      ;
                
# 2650 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2650 "deps/zydis/src/Decoder.c"
               context->evex.element_size == 16
# 2650 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2650 "deps/zydis/src/Decoder.c"
               "context->evex.element_size == 16"
# 2650 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2650),0))
# 2650 "deps/zydis/src/Decoder.c"
                                                            ;
                
# 2651 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2651 "deps/zydis/src/Decoder.c"
               !evex_b || def->functionality == ZYDIS_EVEX_FUNC_BC
# 2651 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2651 "deps/zydis/src/Decoder.c"
               "!evex_b || def->functionality == ZYDIS_EVEX_FUNC_BC"
# 2651 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2651),0))
# 2651 "deps/zydis/src/Decoder.c"
                                                                               ;

                static const ZyanU8 scales[2][3] =
                {
                           { 4, 8, 16 },
                           { 2, 2, 2 }
                };
                static const ZydisBroadcastMode broadcasts[2][3] =
                {

                    {
                        ZYDIS_BROADCAST_MODE_INVALID,
                        ZYDIS_BROADCAST_MODE_INVALID,
                        ZYDIS_BROADCAST_MODE_INVALID
                    },

                    {
                        ZYDIS_BROADCAST_MODE_1_TO_2,
                        ZYDIS_BROADCAST_MODE_1_TO_4,
                        ZYDIS_BROADCAST_MODE_1_TO_8
                    }
                };
                context->cd8_scale = scales[evex_b][vector_length];
                instruction->avx.broadcast.mode = broadcasts[evex_b][vector_length];
                break;
            }
            default:
                { 
# 2678 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2678 "deps/zydis/src/Decoder.c"
               0
# 2678 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2678 "deps/zydis/src/Decoder.c"
               "0"
# 2678 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2678),0))
# 2678 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }
        } else
        {
            
# 2682 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2682 "deps/zydis/src/Decoder.c"
           instruction->raw.modrm.mod == 3
# 2682 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2682 "deps/zydis/src/Decoder.c"
           "instruction->raw.modrm.mod == 3"
# 2682 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2682),0))
# 2682 "deps/zydis/src/Decoder.c"
                                                       ;
        }


        if (def->broadcast)
        {
            
# 2688 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2688 "deps/zydis/src/Decoder.c"
           !instruction->avx.broadcast.mode
# 2688 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2688 "deps/zydis/src/Decoder.c"
           "!instruction->avx.broadcast.mode"
# 2688 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2688),0))
# 2688 "deps/zydis/src/Decoder.c"
                                                        ;
            instruction->avx.broadcast.is_static = 1u;
            static const ZydisBroadcastMode broadcasts[ZYDIS_EVEX_STATIC_BROADCAST_MAX_VALUE + 1] =
            {
                ZYDIS_BROADCAST_MODE_INVALID,
                ZYDIS_BROADCAST_MODE_1_TO_2,
                ZYDIS_BROADCAST_MODE_1_TO_4,
                ZYDIS_BROADCAST_MODE_1_TO_8,
                ZYDIS_BROADCAST_MODE_1_TO_16,
                ZYDIS_BROADCAST_MODE_1_TO_32,
                ZYDIS_BROADCAST_MODE_1_TO_64,
                ZYDIS_BROADCAST_MODE_2_TO_4,
                ZYDIS_BROADCAST_MODE_2_TO_8,
                ZYDIS_BROADCAST_MODE_2_TO_16,
                ZYDIS_BROADCAST_MODE_4_TO_8,
                ZYDIS_BROADCAST_MODE_4_TO_16,
                ZYDIS_BROADCAST_MODE_8_TO_16
            };
            
# 2706 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2706 "deps/zydis/src/Decoder.c"
           def->broadcast < (sizeof(broadcasts) / sizeof((broadcasts)[0]))
# 2706 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2706 "deps/zydis/src/Decoder.c"
           "def->broadcast < (sizeof(broadcasts) / sizeof((broadcasts)[0]))"
# 2706 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2706),0))
# 2706 "deps/zydis/src/Decoder.c"
                                                                      ;
            instruction->avx.broadcast.mode = broadcasts[def->broadcast];
        }


        if (instruction->raw.evex.b)
        {
            switch (def->functionality)
            {
            case ZYDIS_EVEX_FUNC_INVALID:
            case ZYDIS_EVEX_FUNC_BC:

                break;
            case ZYDIS_EVEX_FUNC_RC:
                instruction->avx.rounding.mode = ZYDIS_ROUNDING_MODE_RN + context->vector_unified.LL;
                ; __attribute__((__fallthrough__));
            case ZYDIS_EVEX_FUNC_SAE:
                instruction->avx.has_sae = 1u;
                break;
            default:
                { 
# 2726 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2726 "deps/zydis/src/Decoder.c"
               0
# 2726 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2726 "deps/zydis/src/Decoder.c"
               "0"
# 2726 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2726),0))
# 2726 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }
        }


        instruction->avx.mask.reg = ZYDIS_REGISTER_K0 + instruction->raw.evex.aaa;
        switch (def->mask_override)
        {
        case ZYDIS_MASK_OVERRIDE_DEFAULT:
            instruction->avx.mask.mode = ZYDIS_MASK_MODE_MERGING + instruction->raw.evex.z;
            break;
        case ZYDIS_MASK_OVERRIDE_ZEROING:
            instruction->avx.mask.mode = ZYDIS_MASK_MODE_ZEROING;
            break;
        case ZYDIS_MASK_OVERRIDE_CONTROL:
            instruction->avx.mask.mode = ZYDIS_MASK_MODE_CONTROL + instruction->raw.evex.z;
            break;
        default:
            { 
# 2744 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2744 "deps/zydis/src/Decoder.c"
           0
# 2744 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2744 "deps/zydis/src/Decoder.c"
           "0"
# 2744 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2744),0))
# 2744 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }
        if (!instruction->raw.evex.aaa)
        {
            instruction->avx.mask.mode = ZYDIS_MASK_MODE_DISABLED;
        }



        break;
    }
    case ZYDIS_INSTRUCTION_ENCODING_MVEX:
    {


        instruction->avx.vector_length = 512;

        const ZydisInstructionDefinitionMVEX* def =
            (const ZydisInstructionDefinitionMVEX*)definition;


        ZyanU8 index = def->has_element_granularity;
        
# 2766 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 2766 "deps/zydis/src/Decoder.c"
       !index || !def->broadcast
# 2766 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 2766 "deps/zydis/src/Decoder.c"
       "!index || !def->broadcast"
# 2766 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",2766),0))
# 2766 "deps/zydis/src/Decoder.c"
                                             ;
        if (!index && def->broadcast)
        {
            instruction->avx.broadcast.is_static = 1u;
            switch (def->broadcast)
            {
            case ZYDIS_MVEX_STATIC_BROADCAST_1_TO_8:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_1_TO_8;
                index = 1;
                break;
            case ZYDIS_MVEX_STATIC_BROADCAST_1_TO_16:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_1_TO_16;
                index = 1;
                break;
            case ZYDIS_MVEX_STATIC_BROADCAST_4_TO_8:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_4_TO_8;
                index = 2;
                break;
            case ZYDIS_MVEX_STATIC_BROADCAST_4_TO_16:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_4_TO_16;
                index = 2;
                break;
            default:
                { 
# 2789 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2789 "deps/zydis/src/Decoder.c"
               0
# 2789 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2789 "deps/zydis/src/Decoder.c"
               "0"
# 2789 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2789),0))
# 2789 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }
        }


        switch (def->functionality)
        {
        case ZYDIS_MVEX_FUNC_IGNORED:
        case ZYDIS_MVEX_FUNC_INVALID:
        case ZYDIS_MVEX_FUNC_RC:
        case ZYDIS_MVEX_FUNC_SAE:
        case ZYDIS_MVEX_FUNC_SWIZZLE_32:
        case ZYDIS_MVEX_FUNC_SWIZZLE_64:

            break;
        case ZYDIS_MVEX_FUNC_F_32:
        case ZYDIS_MVEX_FUNC_I_32:
        case ZYDIS_MVEX_FUNC_F_64:
        case ZYDIS_MVEX_FUNC_I_64:
            context->cd8_scale = 64;
            break;
        case ZYDIS_MVEX_FUNC_SF_32:
        case ZYDIS_MVEX_FUNC_SF_32_BCST:
        case ZYDIS_MVEX_FUNC_SF_32_BCST_4TO16:
        case ZYDIS_MVEX_FUNC_UF_32:
        {
            static const ZyanU8 lookup[3][8] =
            {
                { 64, 4, 16, 32, 16, 16, 32, 32 },
                { 4, 0, 0, 2, 1, 1, 2, 2 },
                { 16, 0, 0, 8, 4, 4, 8, 8 }
            };
            
# 2821 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2821 "deps/zydis/src/Decoder.c"
           instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))
# 2821 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2821 "deps/zydis/src/Decoder.c"
           "instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))"
# 2821 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2821),0))
# 2821 "deps/zydis/src/Decoder.c"
                                                                                    ;
            context->cd8_scale = lookup[index][instruction->raw.mvex.SSS];
            break;
        }
        case ZYDIS_MVEX_FUNC_SI_32:
        case ZYDIS_MVEX_FUNC_UI_32:
        case ZYDIS_MVEX_FUNC_SI_32_BCST:
        case ZYDIS_MVEX_FUNC_SI_32_BCST_4TO16:
        {
            static const ZyanU8 lookup[3][8] =
            {
                { 64, 4, 16, 0, 16, 16, 32, 32 },
                { 4, 0, 0, 0, 1, 1, 2, 2 },
                { 16, 0, 0, 0, 4, 4, 8, 8 }
            };
            
# 2836 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2836 "deps/zydis/src/Decoder.c"
           instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))
# 2836 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2836 "deps/zydis/src/Decoder.c"
           "instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))"
# 2836 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2836),0))
# 2836 "deps/zydis/src/Decoder.c"
                                                                                    ;
            context->cd8_scale = lookup[index][instruction->raw.mvex.SSS];
            break;
        }
        case ZYDIS_MVEX_FUNC_SF_64:
        case ZYDIS_MVEX_FUNC_UF_64:
        case ZYDIS_MVEX_FUNC_SI_64:
        case ZYDIS_MVEX_FUNC_UI_64:
        {
            static const ZyanU8 lookup[3][3] =
            {
                { 64, 8, 32 },
                { 8, 0, 0 },
                { 32, 0, 0 }
            };
            
# 2851 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2851 "deps/zydis/src/Decoder.c"
           instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))
# 2851 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2851 "deps/zydis/src/Decoder.c"
           "instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))"
# 2851 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2851),0))
# 2851 "deps/zydis/src/Decoder.c"
                                                                                    ;
            context->cd8_scale = lookup[index][instruction->raw.mvex.SSS];
            break;
        }
        case ZYDIS_MVEX_FUNC_DF_32:
        case ZYDIS_MVEX_FUNC_DI_32:
        {
            static const ZyanU8 lookup[2][8] =
            {
                { 64, 0, 0, 32, 16, 16, 32, 32 },
                { 4, 0, 0, 2, 1, 1, 2, 2 }
            };
            
# 2863 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2863 "deps/zydis/src/Decoder.c"
           index < 2
# 2863 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2863 "deps/zydis/src/Decoder.c"
           "index < 2"
# 2863 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2863),0))
# 2863 "deps/zydis/src/Decoder.c"
                                 ;
            
# 2864 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2864 "deps/zydis/src/Decoder.c"
           instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))
# 2864 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2864 "deps/zydis/src/Decoder.c"
           "instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))"
# 2864 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2864),0))
# 2864 "deps/zydis/src/Decoder.c"
                                                                                    ;
            context->cd8_scale = lookup[index][instruction->raw.mvex.SSS];
            break;
        }
        case ZYDIS_MVEX_FUNC_DF_64:
        case ZYDIS_MVEX_FUNC_DI_64:
        {
            static const ZyanU8 lookup[2][1] =
            {
                { 64 },
                { 8 }
            };
            
# 2876 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2876 "deps/zydis/src/Decoder.c"
           index < 2
# 2876 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2876 "deps/zydis/src/Decoder.c"
           "index < 2"
# 2876 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2876),0))
# 2876 "deps/zydis/src/Decoder.c"
                                 ;
            
# 2877 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2877 "deps/zydis/src/Decoder.c"
           instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))
# 2877 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2877 "deps/zydis/src/Decoder.c"
           "instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))"
# 2877 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2877),0))
# 2877 "deps/zydis/src/Decoder.c"
                                                                                    ;
            context->cd8_scale = lookup[index][instruction->raw.mvex.SSS];
            break;
        }
        default:
            { 
# 2882 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 2882 "deps/zydis/src/Decoder.c"
           0
# 2882 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 2882 "deps/zydis/src/Decoder.c"
           "0"
# 2882 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",2882),0))
# 2882 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }


        context->mvex.functionality = def->functionality;
        switch (def->functionality)
        {
        case ZYDIS_MVEX_FUNC_IGNORED:
        case ZYDIS_MVEX_FUNC_INVALID:
        case ZYDIS_MVEX_FUNC_F_32:
        case ZYDIS_MVEX_FUNC_I_32:
        case ZYDIS_MVEX_FUNC_F_64:
        case ZYDIS_MVEX_FUNC_I_64:

            break;
        case ZYDIS_MVEX_FUNC_RC:
            instruction->avx.rounding.mode = ZYDIS_ROUNDING_MODE_RN + (instruction->raw.mvex.SSS & 3);
            ; __attribute__((__fallthrough__));
        case ZYDIS_MVEX_FUNC_SAE:
            if (instruction->raw.mvex.SSS >= 4)
            {
                instruction->avx.has_sae = 1u;
            }
            break;
        case ZYDIS_MVEX_FUNC_SWIZZLE_32:
        case ZYDIS_MVEX_FUNC_SWIZZLE_64:
            instruction->avx.swizzle.mode = ZYDIS_SWIZZLE_MODE_DCBA + instruction->raw.mvex.SSS;
            break;
        case ZYDIS_MVEX_FUNC_SF_32:
        case ZYDIS_MVEX_FUNC_SF_32_BCST:
        case ZYDIS_MVEX_FUNC_SF_32_BCST_4TO16:
            switch (instruction->raw.mvex.SSS)
            {
            case 0:
                break;
            case 1:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_1_TO_16;
                break;
            case 2:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_4_TO_16;
                break;
            case 3:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_FLOAT16;
                break;
            case 4:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_UINT8;
                break;
            case 5:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_SINT8;
                break;
            case 6:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_UINT16;
                break;
            case 7:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_SINT16;
                break;
            default:
                { 
# 2939 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2939 "deps/zydis/src/Decoder.c"
               0
# 2939 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2939 "deps/zydis/src/Decoder.c"
               "0"
# 2939 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2939),0))
# 2939 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }
            break;
        case ZYDIS_MVEX_FUNC_SI_32:
        case ZYDIS_MVEX_FUNC_SI_32_BCST:
        case ZYDIS_MVEX_FUNC_SI_32_BCST_4TO16:
            switch (instruction->raw.mvex.SSS)
            {
            case 0:
                break;
            case 1:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_1_TO_16;
                break;
            case 2:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_4_TO_16;
                break;
            case 4:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_UINT8;
                break;
            case 5:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_SINT8;
                break;
            case 6:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_UINT16;
                break;
            case 7:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_SINT16;
                break;
            default:
                { 
# 2968 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2968 "deps/zydis/src/Decoder.c"
               0
# 2968 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2968 "deps/zydis/src/Decoder.c"
               "0"
# 2968 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2968),0))
# 2968 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }
            break;
        case ZYDIS_MVEX_FUNC_SF_64:
        case ZYDIS_MVEX_FUNC_SI_64:
            switch (instruction->raw.mvex.SSS)
            {
            case 0:
                break;
            case 1:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_1_TO_8;
                break;
            case 2:
                instruction->avx.broadcast.mode = ZYDIS_BROADCAST_MODE_4_TO_8;
                break;
            default:
                { 
# 2984 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 2984 "deps/zydis/src/Decoder.c"
               0
# 2984 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 2984 "deps/zydis/src/Decoder.c"
               "0"
# 2984 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",2984),0))
# 2984 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }
            break;
        case ZYDIS_MVEX_FUNC_UF_32:
        case ZYDIS_MVEX_FUNC_DF_32:
            switch (instruction->raw.mvex.SSS)
            {
            case 0:
                break;
            case 3:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_FLOAT16;
                break;
            case 4:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_UINT8;
                break;
            case 5:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_SINT8;
                break;
            case 6:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_UINT16;
                break;
            case 7:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_SINT16;
                break;
            default:
                { 
# 3009 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 3009 "deps/zydis/src/Decoder.c"
               0
# 3009 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 3009 "deps/zydis/src/Decoder.c"
               "0"
# 3009 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",3009),0))
# 3009 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }
            break;
        case ZYDIS_MVEX_FUNC_UF_64:
        case ZYDIS_MVEX_FUNC_DF_64:
            break;
        case ZYDIS_MVEX_FUNC_UI_32:
        case ZYDIS_MVEX_FUNC_DI_32:
            switch (instruction->raw.mvex.SSS)
            {
            case 0:
                break;
            case 4:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_UINT8;
                break;
            case 5:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_SINT8;
                break;
            case 6:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_UINT16;
                break;
            case 7:
                instruction->avx.conversion.mode = ZYDIS_CONVERSION_MODE_SINT16;
                break;
            default:
                { 
# 3034 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 3034 "deps/zydis/src/Decoder.c"
               0
# 3034 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 3034 "deps/zydis/src/Decoder.c"
               "0"
# 3034 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",3034),0))
# 3034 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }
            break;
        case ZYDIS_MVEX_FUNC_UI_64:
        case ZYDIS_MVEX_FUNC_DI_64:
            break;
        default:
            { 
# 3041 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 3041 "deps/zydis/src/Decoder.c"
           0
# 3041 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 3041 "deps/zydis/src/Decoder.c"
           "0"
# 3041 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",3041),0))
# 3041 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }


        if ((instruction->raw.modrm.mod != 3) && instruction->raw.mvex.E)
        {
            instruction->avx.has_eviction_hint = 1u;
        }


        instruction->avx.mask.mode = ZYDIS_MASK_MODE_MERGING;
        instruction->avx.mask.reg = ZYDIS_REGISTER_K0 + instruction->raw.mvex.kkk;



        break;
    }
    default:

        break;
    }
}
# 3080 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisCollectOptionalPrefixes(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction)
{
    
# 3083 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3083 "deps/zydis/src/Decoder.c"
   state
# 3083 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3083 "deps/zydis/src/Decoder.c"
   "state"
# 3083 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3083),0))
# 3083 "deps/zydis/src/Decoder.c"
                     ;
    
# 3084 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3084 "deps/zydis/src/Decoder.c"
   instruction
# 3084 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3084 "deps/zydis/src/Decoder.c"
   "instruction"
# 3084 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3084),0))
# 3084 "deps/zydis/src/Decoder.c"
                           ;
    
# 3085 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3085 "deps/zydis/src/Decoder.c"
   instruction->raw.prefix_count == 0
# 3085 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3085 "deps/zydis/src/Decoder.c"
   "instruction->raw.prefix_count == 0"
# 3085 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3085),0))
# 3085 "deps/zydis/src/Decoder.c"
                                                  ;

    ZyanU8 rex = 0x00;
    ZyanU8 offset = 0;
    ZyanBool done = 0u;
    do
    {
        ZyanU8 prefix_byte;
        do { const ZyanStatus status_047620348 = (ZydisInputPeek(state, instruction, &prefix_byte)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        switch (prefix_byte)
        {
        case 0xF0:
            state->prefixes.has_lock = 1u;
            state->prefixes.offset_lock = offset;
            break;
        case 0xF2:
            ; __attribute__((__fallthrough__));
        case 0xF3:
            state->prefixes.group1 = prefix_byte;
            state->prefixes.mandatory_candidate = prefix_byte;
            state->prefixes.offset_group1 = offset;
            state->prefixes.offset_mandatory = offset;
            break;
        case 0x2E:
            ; __attribute__((__fallthrough__));
        case 0x36:
            ; __attribute__((__fallthrough__));
        case 0x3E:
            ; __attribute__((__fallthrough__));
        case 0x26:
            if (state->decoder->machine_mode == ZYDIS_MACHINE_MODE_LONG_64)
            {
                if ((prefix_byte == 0x3E) &&
                    (state->prefixes.effective_segment != 0x64) &&
                    (state->prefixes.effective_segment != 0x65))
                {
                    state->prefixes.offset_notrack = offset;
                }
                state->prefixes.group2 = prefix_byte;
                state->prefixes.offset_group2 = offset;
                break;
            }
            ; __attribute__((__fallthrough__));
        case 0x64:
            ; __attribute__((__fallthrough__));
        case 0x65:
            state->prefixes.group2 = prefix_byte;
            state->prefixes.offset_group2 = offset;
            state->prefixes.effective_segment = prefix_byte;
            state->prefixes.offset_segment = offset;
            state->prefixes.offset_notrack = -1;
            break;
        case 0x66:

            state->prefixes.offset_osz_override = offset;
            if (!state->prefixes.mandatory_candidate)
            {
                state->prefixes.mandatory_candidate = 0x66;
                state->prefixes.offset_mandatory = offset;
            }
            instruction->attributes |= (1ULL << 43);
            break;
        case 0x67:

            state->prefixes.offset_asz_override = offset;
            instruction->attributes |= (1ULL << 44);
            break;
        default:
            if ((state->decoder->machine_mode == ZYDIS_MACHINE_MODE_LONG_64) &&
                (prefix_byte & 0xF0) == 0x40)
            {
                rex = prefix_byte;
                instruction->raw.rex.offset = offset;
            } else
            {
                done = 1u;
            }
            break;
        }
        if (!done)
        {

            if (rex && (rex != prefix_byte))
            {
                rex = 0x00;
                instruction->raw.rex.offset = 0;
            }
            instruction->raw.prefixes[instruction->raw.prefix_count++].value = prefix_byte;
            ZydisInputSkip(state, instruction);
            ++offset;
        }
    } while (!done);

    if (instruction->attributes & (1ULL << 43))
    {
        instruction->raw.prefixes[state->prefixes.offset_osz_override].type =
            ZYDIS_PREFIX_TYPE_EFFECTIVE;
    }
    if (instruction->attributes & (1ULL << 44))
    {
        instruction->raw.prefixes[state->prefixes.offset_asz_override].type =
            ZYDIS_PREFIX_TYPE_EFFECTIVE;
    }
    if (rex)
    {
        instruction->raw.prefixes[instruction->raw.rex.offset].type = ZYDIS_PREFIX_TYPE_EFFECTIVE;
        ZydisDecodeREX(state->context, instruction, rex);
    }
    if ((state->decoder->machine_mode != ZYDIS_MACHINE_MODE_LONG_64) &&
        (state->prefixes.group2 == 0x3E))
    {
        state->prefixes.offset_notrack = state->prefixes.offset_group2;
    }

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 3212 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisDecodeOptionalInstructionParts(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, const ZydisInstructionEncodingInfo* info)
{
    
# 3215 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3215 "deps/zydis/src/Decoder.c"
   state
# 3215 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3215 "deps/zydis/src/Decoder.c"
   "state"
# 3215 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3215),0))
# 3215 "deps/zydis/src/Decoder.c"
                     ;
    
# 3216 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3216 "deps/zydis/src/Decoder.c"
   instruction
# 3216 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3216 "deps/zydis/src/Decoder.c"
   "instruction"
# 3216 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3216),0))
# 3216 "deps/zydis/src/Decoder.c"
                           ;
    
# 3217 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3217 "deps/zydis/src/Decoder.c"
   info
# 3217 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3217 "deps/zydis/src/Decoder.c"
   "info"
# 3217 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3217),0))
# 3217 "deps/zydis/src/Decoder.c"
                    ;

    ZydisDecoderContext* context = state->context;

    if (info->flags & 0x01)
    {
        if (!instruction->raw.modrm.offset)
        {
            instruction->raw.modrm.offset = instruction->length;
            ZyanU8 modrm_byte;
            do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &modrm_byte)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
            ZydisDecodeModRM(instruction, modrm_byte);
        }

        if (!(info->flags & 0x10))
        {
            ZyanU8 has_sib = 0;
            ZyanU8 displacement_size = 0;
            switch (instruction->address_width)
            {
            case 16:
                switch (instruction->raw.modrm.mod)
                {
                case 0:
                    if (instruction->raw.modrm.rm == 6)
                    {
                        displacement_size = 16;
                    }
                    break;
                case 1:
                    displacement_size = 8;
                    break;
                case 2:
                    displacement_size = 16;
                    break;
                case 3:
                    break;
                default:
                    { 
# 3255 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 3255 "deps/zydis/src/Decoder.c"
                   0
# 3255 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 3255 "deps/zydis/src/Decoder.c"
                   "0"
# 3255 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",3255),0))
# 3255 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }
                break;
            case 32:
            case 64:
                has_sib =
                    (instruction->raw.modrm.mod != 3) && (instruction->raw.modrm.rm == 4);
                switch (instruction->raw.modrm.mod)
                {
                case 0:
                    if (instruction->raw.modrm.rm == 5)
                    {
                        if (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64)
                        {
                            instruction->attributes |= (1ULL << 7);
                        }
                        displacement_size = 32;
                    }
                    break;
                case 1:
                    displacement_size = 8;
                    break;
                case 2:
                    displacement_size = 32;
                    break;
                case 3:
                    break;
                default:
                    { 
# 3283 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 3283 "deps/zydis/src/Decoder.c"
                   0
# 3283 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 3283 "deps/zydis/src/Decoder.c"
                   "0"
# 3283 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",3283),0))
# 3283 "deps/zydis/src/Decoder.c"
                   ; abort(); };
                }
                break;
            default:
                { 
# 3287 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 3287 "deps/zydis/src/Decoder.c"
               0
# 3287 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 3287 "deps/zydis/src/Decoder.c"
               "0"
# 3287 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",3287),0))
# 3287 "deps/zydis/src/Decoder.c"
               ; abort(); };
            }
            if (has_sib)
            {
                instruction->raw.sib.offset = instruction->length;
                ZyanU8 sib_byte;
                do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &sib_byte)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                ZydisDecodeSIB(instruction, sib_byte);
                if (instruction->raw.sib.base == 5)
                {
                    displacement_size = (instruction->raw.modrm.mod == 1) ? 8 : 32;
                }
            }
            if (displacement_size)
            {
                do { const ZyanStatus status_047620348 = (ZydisReadDisplacement(state, instruction, displacement_size)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
            }
        }

        context->reg_info.is_mod_reg = (instruction->raw.modrm.mod == 3) ||
                                       (info->flags & 0x10);
    }

    if (info->flags & 0x02)
    {
        do { const ZyanStatus status_047620348 = (ZydisReadDisplacement( state, instruction, info->disp.size[context->easz_index])); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)
                                                                      ;
    }

    if (info->flags & 0x04)
    {
        if (info->imm[0].is_relative)
        {
            instruction->attributes |= (1ULL << 7);
        }
        do { const ZyanStatus status_047620348 = (ZydisReadImmediate(state, instruction, 0, info->imm[0].size[context->eosz_index], info->imm[0].is_signed, info->imm[0].is_relative)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)

                                      ;
    }

    if (info->flags & 0x08)
    {
        
# 3329 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 3329 "deps/zydis/src/Decoder.c"
       !(info->flags & 0x02)
# 3329 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 3329 "deps/zydis/src/Decoder.c"
       "!(info->flags & 0x02)"
# 3329 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",3329),0))
# 3329 "deps/zydis/src/Decoder.c"
                                                                  ;
        do { const ZyanStatus status_047620348 = (ZydisReadImmediate(state, instruction, 1, info->imm[1].size[context->eosz_index], info->imm[1].is_signed, info->imm[1].is_relative)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)

                                      ;
    }

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 3347 "deps/zydis/src/Decoder.c"
static void ZydisSetEffectiveOperandWidth(ZydisDecoderContext* context,
    ZydisDecodedInstruction* instruction, const ZydisInstructionDefinition* definition)
{
    
# 3350 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3350 "deps/zydis/src/Decoder.c"
   context
# 3350 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3350 "deps/zydis/src/Decoder.c"
   "context"
# 3350 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3350),0))
# 3350 "deps/zydis/src/Decoder.c"
                       ;
    
# 3351 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3351 "deps/zydis/src/Decoder.c"
   instruction
# 3351 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3351 "deps/zydis/src/Decoder.c"
   "instruction"
# 3351 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3351),0))
# 3351 "deps/zydis/src/Decoder.c"
                           ;
    
# 3352 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3352 "deps/zydis/src/Decoder.c"
   definition
# 3352 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3352 "deps/zydis/src/Decoder.c"
   "definition"
# 3352 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3352),0))
# 3352 "deps/zydis/src/Decoder.c"
                          ;

    static const ZyanU8 operand_size_map[8][8] =
    {

        {
            16,
            32,
            32,
            16,
            32,
            16,
            64,
            64
        },

        {
            16,
            32,
            32,
            16,
            32,
            16,
            64,
            64
        },

        {
            16,
            16,
            32,
            32,
            32,
            32,
            64,
            64
        },

        {
            16,
            32,
            32,
            16,
            32,
            16,
            32,
            32
        },

        {
            16,
            32,
            32,
            16,
            64,
            16,
            64,
            64
        },

        {
            16,
            32,
            32,
            16,
            64,
            64,
            64,
            64
        },

        {
            32,
            32,
            32,
            32,
            32,
            32,
            64,
            64
        },


        {
            32,
            32,
            32,
            32,
            64,
            64,
            64,
            64
        }
    };

    ZyanU8 index = (instruction->attributes & (1ULL << 43)) ? 1 : 0;
    if ((instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_COMPAT_32) ||
        (instruction->machine_mode == ZYDIS_MACHINE_MODE_LEGACY_32))
    {
        index += 2;
    }
    else if (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64)
    {
        index += 4;
        index += (context->vector_unified.W & 0x01) << 1;
    }

    
# 3459 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3459 "deps/zydis/src/Decoder.c"
   definition->operand_size_map < (sizeof(operand_size_map) / sizeof((operand_size_map)[0]))
# 3459 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3459 "deps/zydis/src/Decoder.c"
   "definition->operand_size_map < (sizeof(operand_size_map) / sizeof((operand_size_map)[0]))"
# 3459 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3459),0))
# 3459 "deps/zydis/src/Decoder.c"
                                                                                  ;
    
# 3460 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3460 "deps/zydis/src/Decoder.c"
   index < (sizeof(operand_size_map[definition->operand_size_map]) / sizeof((operand_size_map[definition->operand_size_map])[0]))
# 3460 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3460 "deps/zydis/src/Decoder.c"
   "index < (sizeof(operand_size_map[definition->operand_size_map]) / sizeof((operand_size_map[definition->operand_size_map])[0]))"
# 3460 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3460),0))
# 3460 "deps/zydis/src/Decoder.c"
                                                                                         ;

    instruction->operand_width = operand_size_map[definition->operand_size_map][index];
    context->eosz_index = instruction->operand_width >> 5;


    if (definition->operand_size_map == 1)
    {
        instruction->operand_width = 8;
    }
}
# 3479 "deps/zydis/src/Decoder.c"
static void ZydisSetEffectiveAddressWidth(ZydisDecoderContext* context,
    ZydisDecodedInstruction* instruction, const ZydisInstructionDefinition* definition)
{
    
# 3482 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3482 "deps/zydis/src/Decoder.c"
   context
# 3482 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3482 "deps/zydis/src/Decoder.c"
   "context"
# 3482 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3482),0))
# 3482 "deps/zydis/src/Decoder.c"
                       ;
    
# 3483 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3483 "deps/zydis/src/Decoder.c"
   instruction
# 3483 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3483 "deps/zydis/src/Decoder.c"
   "instruction"
# 3483 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3483),0))
# 3483 "deps/zydis/src/Decoder.c"
                           ;

    static const ZyanU8 address_size_map[3][8] =
    {

        {
            16,
            32,
            32,
            16,
            64,
            32
        },

        {
            16,
            16,
            32,
            32,
            64,
            64
        },


        {
            32,
            32,
            32,
            32,
            64,
            64
        }
    };

    ZyanU8 index = (instruction->attributes & (1ULL << 44)) ? 1 : 0;
    if ((instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_COMPAT_32) ||
        (instruction->machine_mode == ZYDIS_MACHINE_MODE_LEGACY_32))
    {
        index += 2;
    }
    else if (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64)
    {
        index += 4;
    }

    
# 3528 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3528 "deps/zydis/src/Decoder.c"
   definition->address_size_map < (sizeof(address_size_map) / sizeof((address_size_map)[0]))
# 3528 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3528 "deps/zydis/src/Decoder.c"
   "definition->address_size_map < (sizeof(address_size_map) / sizeof((address_size_map)[0]))"
# 3528 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3528),0))
# 3528 "deps/zydis/src/Decoder.c"
                                                                                  ;
    
# 3529 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3529 "deps/zydis/src/Decoder.c"
   index < (sizeof(address_size_map[definition->address_size_map]) / sizeof((address_size_map[definition->address_size_map])[0]))
# 3529 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3529 "deps/zydis/src/Decoder.c"
   "index < (sizeof(address_size_map[definition->address_size_map]) / sizeof((address_size_map[definition->address_size_map])[0]))"
# 3529 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3529),0))
# 3529 "deps/zydis/src/Decoder.c"
                                                                                         ;

    instruction->address_width = address_size_map[definition->address_size_map][index];
    context->easz_index = instruction->address_width >> 5;
}



static ZyanStatus ZydisNodeHandlerXOP(const ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3539 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3539 "deps/zydis/src/Decoder.c"
   instruction
# 3539 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3539 "deps/zydis/src/Decoder.c"
   "instruction"
# 3539 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3539),0))
# 3539 "deps/zydis/src/Decoder.c"
                           ;
    
# 3540 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3540 "deps/zydis/src/Decoder.c"
   index
# 3540 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3540 "deps/zydis/src/Decoder.c"
   "index"
# 3540 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3540),0))
# 3540 "deps/zydis/src/Decoder.c"
                     ;

    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_LEGACY:
        *index = 0;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_XOP:
        
# 3548 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 3548 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 3)
# 3548 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 3548 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 3)"
# 3548 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",3548),0))
# 3548 "deps/zydis/src/Decoder.c"
                                                                  ;
        *index = (instruction->raw.xop.m_mmmm - 0x08) + (instruction->raw.xop.pp * 3) + 1;
        break;
    default:
        { 
# 3552 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 3552 "deps/zydis/src/Decoder.c"
       0
# 3552 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 3552 "deps/zydis/src/Decoder.c"
       "0"
# 3552 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",3552),0))
# 3552 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerVEX(const ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3559 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3559 "deps/zydis/src/Decoder.c"
   instruction
# 3559 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3559 "deps/zydis/src/Decoder.c"
   "instruction"
# 3559 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3559),0))
# 3559 "deps/zydis/src/Decoder.c"
                           ;
    
# 3560 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3560 "deps/zydis/src/Decoder.c"
   index
# 3560 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3560 "deps/zydis/src/Decoder.c"
   "index"
# 3560 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3560),0))
# 3560 "deps/zydis/src/Decoder.c"
                     ;

    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_LEGACY:
        *index = 0;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_VEX:
        
# 3568 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 3568 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 4)
# 3568 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 3568 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 4)"
# 3568 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",3568),0))
# 3568 "deps/zydis/src/Decoder.c"
                                                                  ;
        *index = instruction->raw.vex.m_mmmm + (instruction->raw.vex.pp << 2) + 1;
        break;
    default:
        { 
# 3572 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 3572 "deps/zydis/src/Decoder.c"
       0
# 3572 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 3572 "deps/zydis/src/Decoder.c"
       "0"
# 3572 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",3572),0))
# 3572 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerEMVEX(const ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3579 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3579 "deps/zydis/src/Decoder.c"
   instruction
# 3579 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3579 "deps/zydis/src/Decoder.c"
   "instruction"
# 3579 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3579),0))
# 3579 "deps/zydis/src/Decoder.c"
                           ;
    
# 3580 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3580 "deps/zydis/src/Decoder.c"
   index
# 3580 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3580 "deps/zydis/src/Decoder.c"
   "index"
# 3580 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3580),0))
# 3580 "deps/zydis/src/Decoder.c"
                     ;

    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_LEGACY:
        *index = 0;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_EVEX:
        
# 3588 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 3588 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 5)
# 3588 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 3588 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 5)"
# 3588 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",3588),0))
# 3588 "deps/zydis/src/Decoder.c"
                                                                   ;
        *index = instruction->raw.evex.mmm + (instruction->raw.evex.pp << 3) + 1;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_MVEX:
        
# 3592 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 3592 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 6)
# 3592 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 3592 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 6)"
# 3592 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",3592),0))
# 3592 "deps/zydis/src/Decoder.c"
                                                                   ;
        *index = instruction->raw.mvex.mmmm + (instruction->raw.mvex.pp << 2) + 33;
        break;
    default:
        { 
# 3596 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 3596 "deps/zydis/src/Decoder.c"
       0
# 3596 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 3596 "deps/zydis/src/Decoder.c"
       "0"
# 3596 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",3596),0))
# 3596 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerOpcode(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3604 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3604 "deps/zydis/src/Decoder.c"
   state
# 3604 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3604 "deps/zydis/src/Decoder.c"
   "state"
# 3604 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3604),0))
# 3604 "deps/zydis/src/Decoder.c"
                     ;
    
# 3605 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3605 "deps/zydis/src/Decoder.c"
   instruction
# 3605 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3605 "deps/zydis/src/Decoder.c"
   "instruction"
# 3605 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3605),0))
# 3605 "deps/zydis/src/Decoder.c"
                           ;
    
# 3606 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3606 "deps/zydis/src/Decoder.c"
   index
# 3606 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3606 "deps/zydis/src/Decoder.c"
   "index"
# 3606 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3606),0))
# 3606 "deps/zydis/src/Decoder.c"
                     ;


    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_LEGACY:
        do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &instruction->opcode)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        switch (instruction->opcode_map)
        {
        case ZYDIS_OPCODE_MAP_DEFAULT:
            switch (instruction->opcode)
            {
            case 0x0F:
                instruction->opcode_map = ZYDIS_OPCODE_MAP_0F;
                break;
            case 0xC4:
            case 0xC5:
            case 0x62:
            {
                ZyanU8 next_input;
                do { const ZyanStatus status_047620348 = (ZydisInputPeek(state, instruction, &next_input)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                if (((next_input & 0xF0) >= 0xC0) ||
                    (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64))
                {
                    if (instruction->attributes & (1ULL << 2))
                    {
                        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x06u) & 0xFFFFFu));
                    }
                    if (state->prefixes.has_lock)
                    {
                        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
                    }
                    if (state->prefixes.mandatory_candidate)
                    {
                        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x05u) & 0xFFFFFu));
                    }
                    ZyanU8 prefix_bytes[4] = { 0, 0, 0, 0 };
                    prefix_bytes[0] = instruction->opcode;
                    switch (instruction->opcode)
                    {
                    case 0xC4:
                        instruction->raw.vex.offset = instruction->length - 1;

                        
# 3649 "deps/zydis/src/Decoder.c" 3
                       (void) ((!!(
# 3649 "deps/zydis/src/Decoder.c"
                       !(instruction->attributes & (1ULL << 4))
# 3649 "deps/zydis/src/Decoder.c" 3
                       )) || (_assert(
# 3649 "deps/zydis/src/Decoder.c"
                       "!(instruction->attributes & (1ULL << 4))"
# 3649 "deps/zydis/src/Decoder.c" 3
                       ,"deps/zydis/src/Decoder.c",3649),0))
# 3649 "deps/zydis/src/Decoder.c"
                                                                                     ;
                        do { const ZyanStatus status_047620348 = (ZydisInputNextBytes(state, instruction, &prefix_bytes[1], 2)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                        break;
                    case 0xC5:
                        instruction->raw.vex.offset = instruction->length - 1;

                        
# 3655 "deps/zydis/src/Decoder.c" 3
                       (void) ((!!(
# 3655 "deps/zydis/src/Decoder.c"
                       !(instruction->attributes & (1ULL << 4))
# 3655 "deps/zydis/src/Decoder.c" 3
                       )) || (_assert(
# 3655 "deps/zydis/src/Decoder.c"
                       "!(instruction->attributes & (1ULL << 4))"
# 3655 "deps/zydis/src/Decoder.c" 3
                       ,"deps/zydis/src/Decoder.c",3655),0))
# 3655 "deps/zydis/src/Decoder.c"
                                                                                     ;
                        do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &prefix_bytes[1])); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                        break;
                    case 0x62:


                        
# 3661 "deps/zydis/src/Decoder.c" 3
                       (void) ((!!(
# 3661 "deps/zydis/src/Decoder.c"
                       !(instruction->attributes & (1ULL << 5))
# 3661 "deps/zydis/src/Decoder.c" 3
                       )) || (_assert(
# 3661 "deps/zydis/src/Decoder.c"
                       "!(instruction->attributes & (1ULL << 5))"
# 3661 "deps/zydis/src/Decoder.c" 3
                       ,"deps/zydis/src/Decoder.c",3661),0))
# 3661 "deps/zydis/src/Decoder.c"
                                                                                      ;
                        
# 3662 "deps/zydis/src/Decoder.c" 3
                       (void) ((!!(
# 3662 "deps/zydis/src/Decoder.c"
                       !(instruction->attributes & (1ULL << 6))
# 3662 "deps/zydis/src/Decoder.c" 3
                       )) || (_assert(
# 3662 "deps/zydis/src/Decoder.c"
                       "!(instruction->attributes & (1ULL << 6))"
# 3662 "deps/zydis/src/Decoder.c" 3
                       ,"deps/zydis/src/Decoder.c",3662),0))
# 3662 "deps/zydis/src/Decoder.c"
                                                                                      ;
                        do { const ZyanStatus status_047620348 = (ZydisInputNextBytes(state, instruction, &prefix_bytes[1], 3)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                        break;



                    default:
                        { 
# 3669 "deps/zydis/src/Decoder.c" 3
                       (void) ((!!(
# 3669 "deps/zydis/src/Decoder.c"
                       0
# 3669 "deps/zydis/src/Decoder.c" 3
                       )) || (_assert(
# 3669 "deps/zydis/src/Decoder.c"
                       "0"
# 3669 "deps/zydis/src/Decoder.c" 3
                       ,"deps/zydis/src/Decoder.c",3669),0))
# 3669 "deps/zydis/src/Decoder.c"
                       ; abort(); };
                    }
                    switch (instruction->opcode)
                    {
                    case 0xC4:
                    case 0xC5:

                        instruction->encoding = ZYDIS_INSTRUCTION_ENCODING_VEX;
                        do { const ZyanStatus status_047620348 = (ZydisDecodeVEX(state->context, instruction, prefix_bytes)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                        instruction->opcode_map =
                            ZYDIS_OPCODE_MAP_DEFAULT + instruction->raw.vex.m_mmmm;
                        break;
                    case 0x62:



                        switch ((prefix_bytes[2] >> 2) & 0x01)
                        {
                        case 0:

                            instruction->raw.mvex.offset = instruction->length - 4;




                            if (state->decoder->machine_mode != ZYDIS_MACHINE_MODE_LONG_64)
                            {
                                return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
                            }

                            instruction->encoding = ZYDIS_INSTRUCTION_ENCODING_MVEX;
                            do { const ZyanStatus status_047620348 = (ZydisDecodeMVEX(state->context, instruction, prefix_bytes)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                            instruction->opcode_map =
                                ZYDIS_OPCODE_MAP_DEFAULT + instruction->raw.mvex.mmmm;
                            break;



                        case 1:

                            instruction->raw.evex.offset = instruction->length - 4;

                            instruction->encoding = ZYDIS_INSTRUCTION_ENCODING_EVEX;
                            do { const ZyanStatus status_047620348 = (ZydisDecodeEVEX(state->context, instruction, prefix_bytes)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                            instruction->opcode_map =
                                ZYDIS_OPCODE_MAP_DEFAULT + instruction->raw.evex.mmm;
                            break;



                        default:
                            { 
# 3720 "deps/zydis/src/Decoder.c" 3
                           (void) ((!!(
# 3720 "deps/zydis/src/Decoder.c"
                           0
# 3720 "deps/zydis/src/Decoder.c" 3
                           )) || (_assert(
# 3720 "deps/zydis/src/Decoder.c"
                           "0"
# 3720 "deps/zydis/src/Decoder.c" 3
                           ,"deps/zydis/src/Decoder.c",3720),0))
# 3720 "deps/zydis/src/Decoder.c"
                           ; abort(); };
                        }
                        break;

                    default:
                        { 
# 3725 "deps/zydis/src/Decoder.c" 3
                       (void) ((!!(
# 3725 "deps/zydis/src/Decoder.c"
                       0
# 3725 "deps/zydis/src/Decoder.c" 3
                       )) || (_assert(
# 3725 "deps/zydis/src/Decoder.c"
                       "0"
# 3725 "deps/zydis/src/Decoder.c" 3
                       ,"deps/zydis/src/Decoder.c",3725),0))
# 3725 "deps/zydis/src/Decoder.c"
                       ; abort(); };
                    }
                }
                break;
            }
            case 0x8F:
            {
                ZyanU8 next_input;
                do { const ZyanStatus status_047620348 = (ZydisInputPeek(state, instruction, &next_input)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                if ((next_input & 0x1F) >= 8)
                {
                    if (instruction->attributes & (1ULL << 2))
                    {
                        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x06u) & 0xFFFFFu));
                    }
                    if (state->prefixes.has_lock)
                    {
                        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
                    }
                    if (state->prefixes.mandatory_candidate)
                    {
                        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x05u) & 0xFFFFFu));
                    }
                    instruction->raw.xop.offset = instruction->length - 1;
                    ZyanU8 prefixBytes[3] = { 0x8F, 0x00, 0x00 };

                    do { const ZyanStatus status_047620348 = (ZydisInputNextBytes(state, instruction, &prefixBytes[1], 2)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);

                    instruction->encoding = ZYDIS_INSTRUCTION_ENCODING_XOP;
                    do { const ZyanStatus status_047620348 = (ZydisDecodeXOP(state->context, instruction, prefixBytes)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                    instruction->opcode_map =
                        ZYDIS_OPCODE_MAP_XOP8 + instruction->raw.xop.m_mmmm - 0x08;
                }
                break;
            }
            default:
                break;
            }
            break;
        case ZYDIS_OPCODE_MAP_0F:
            switch (instruction->opcode)
            {
            case 0x0F:
                if (state->prefixes.has_lock)
                {
                    return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
                }
                instruction->encoding = ZYDIS_INSTRUCTION_ENCODING_3DNOW;
                instruction->opcode_map = ZYDIS_OPCODE_MAP_0F0F;
                break;
            case 0x38:
                instruction->opcode_map = ZYDIS_OPCODE_MAP_0F38;
                break;
            case 0x3A:
                instruction->opcode_map = ZYDIS_OPCODE_MAP_0F3A;
                break;
            default:
                break;
            }
            break;
        case ZYDIS_OPCODE_MAP_0F38:
        case ZYDIS_OPCODE_MAP_0F3A:
        case ZYDIS_OPCODE_MAP_XOP8:
        case ZYDIS_OPCODE_MAP_XOP9:
        case ZYDIS_OPCODE_MAP_XOPA:

            break;
        default:
            { 
# 3793 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 3793 "deps/zydis/src/Decoder.c"
           0
# 3793 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 3793 "deps/zydis/src/Decoder.c"
           "0"
# 3793 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",3793),0))
# 3793 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }
        break;
    case ZYDIS_INSTRUCTION_ENCODING_3DNOW:


        *index = 0x0C;
        return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
    default:
        do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &instruction->opcode)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        break;
    }

    *index = instruction->opcode;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerMode(const ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3812 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3812 "deps/zydis/src/Decoder.c"
   instruction
# 3812 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3812 "deps/zydis/src/Decoder.c"
   "instruction"
# 3812 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3812),0))
# 3812 "deps/zydis/src/Decoder.c"
                           ;
    
# 3813 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3813 "deps/zydis/src/Decoder.c"
   index
# 3813 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3813 "deps/zydis/src/Decoder.c"
   "index"
# 3813 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3813),0))
# 3813 "deps/zydis/src/Decoder.c"
                     ;

    switch (instruction->machine_mode)
    {
    case ZYDIS_MACHINE_MODE_LONG_COMPAT_16:
    case ZYDIS_MACHINE_MODE_LEGACY_16:
    case ZYDIS_MACHINE_MODE_REAL_16:
        *index = 0;
        break;
    case ZYDIS_MACHINE_MODE_LONG_COMPAT_32:
    case ZYDIS_MACHINE_MODE_LEGACY_32:
        *index = 1;
        break;
    case ZYDIS_MACHINE_MODE_LONG_64:
        *index = 2;
        break;
    default:
        { 
# 3830 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 3830 "deps/zydis/src/Decoder.c"
       0
# 3830 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 3830 "deps/zydis/src/Decoder.c"
       "0"
# 3830 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",3830),0))
# 3830 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerModeCompact(const ZydisDecodedInstruction* instruction,
    ZyanU16* index)
{
    
# 3838 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3838 "deps/zydis/src/Decoder.c"
   instruction
# 3838 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3838 "deps/zydis/src/Decoder.c"
   "instruction"
# 3838 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3838),0))
# 3838 "deps/zydis/src/Decoder.c"
                           ;
    
# 3839 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3839 "deps/zydis/src/Decoder.c"
   index
# 3839 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3839 "deps/zydis/src/Decoder.c"
   "index"
# 3839 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3839),0))
# 3839 "deps/zydis/src/Decoder.c"
                     ;

    *index = (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64) ? 0 : 1;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerModrmMod(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3848 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3848 "deps/zydis/src/Decoder.c"
   state
# 3848 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3848 "deps/zydis/src/Decoder.c"
   "state"
# 3848 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3848),0))
# 3848 "deps/zydis/src/Decoder.c"
                     ;
    
# 3849 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3849 "deps/zydis/src/Decoder.c"
   instruction
# 3849 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3849 "deps/zydis/src/Decoder.c"
   "instruction"
# 3849 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3849),0))
# 3849 "deps/zydis/src/Decoder.c"
                           ;
    
# 3850 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3850 "deps/zydis/src/Decoder.c"
   index
# 3850 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3850 "deps/zydis/src/Decoder.c"
   "index"
# 3850 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3850),0))
# 3850 "deps/zydis/src/Decoder.c"
                     ;

    if (!instruction->raw.modrm.offset)
    {
        instruction->raw.modrm.offset = instruction->length;
        ZyanU8 modrm_byte;
        do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &modrm_byte)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        ZydisDecodeModRM(instruction, modrm_byte);
    }
    *index = instruction->raw.modrm.mod;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerModrmModCompact(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    do { const ZyanStatus status_047620348 = (ZydisNodeHandlerModrmMod(state, instruction, index)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
    *index = (*index == 0x3) ? 0 : 1;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerModrmReg(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3874 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3874 "deps/zydis/src/Decoder.c"
   state
# 3874 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3874 "deps/zydis/src/Decoder.c"
   "state"
# 3874 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3874),0))
# 3874 "deps/zydis/src/Decoder.c"
                     ;
    
# 3875 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3875 "deps/zydis/src/Decoder.c"
   instruction
# 3875 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3875 "deps/zydis/src/Decoder.c"
   "instruction"
# 3875 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3875),0))
# 3875 "deps/zydis/src/Decoder.c"
                           ;
    
# 3876 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3876 "deps/zydis/src/Decoder.c"
   index
# 3876 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3876 "deps/zydis/src/Decoder.c"
   "index"
# 3876 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3876),0))
# 3876 "deps/zydis/src/Decoder.c"
                     ;

    if (!instruction->raw.modrm.offset)
    {
        instruction->raw.modrm.offset = instruction->length;
        ZyanU8 modrm_byte;
        do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &modrm_byte)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        ZydisDecodeModRM(instruction, modrm_byte);
    }
    *index = instruction->raw.modrm.reg;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerModrmRm(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3892 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3892 "deps/zydis/src/Decoder.c"
   state
# 3892 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3892 "deps/zydis/src/Decoder.c"
   "state"
# 3892 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3892),0))
# 3892 "deps/zydis/src/Decoder.c"
                     ;
    
# 3893 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3893 "deps/zydis/src/Decoder.c"
   instruction
# 3893 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3893 "deps/zydis/src/Decoder.c"
   "instruction"
# 3893 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3893),0))
# 3893 "deps/zydis/src/Decoder.c"
                           ;
    
# 3894 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3894 "deps/zydis/src/Decoder.c"
   index
# 3894 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3894 "deps/zydis/src/Decoder.c"
   "index"
# 3894 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3894),0))
# 3894 "deps/zydis/src/Decoder.c"
                     ;

    if (!instruction->raw.modrm.offset)
    {
        instruction->raw.modrm.offset = instruction->length;
        ZyanU8 modrm_byte;
        do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &modrm_byte)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        ZydisDecodeModRM(instruction, modrm_byte);
    }
    *index = instruction->raw.modrm.rm;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerMandatoryPrefix(const ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3910 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3910 "deps/zydis/src/Decoder.c"
   state
# 3910 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3910 "deps/zydis/src/Decoder.c"
   "state"
# 3910 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3910),0))
# 3910 "deps/zydis/src/Decoder.c"
                     ;
    
# 3911 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3911 "deps/zydis/src/Decoder.c"
   instruction
# 3911 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3911 "deps/zydis/src/Decoder.c"
   "instruction"
# 3911 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3911),0))
# 3911 "deps/zydis/src/Decoder.c"
                           ;
    
# 3912 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3912 "deps/zydis/src/Decoder.c"
   index
# 3912 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3912 "deps/zydis/src/Decoder.c"
   "index"
# 3912 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3912),0))
# 3912 "deps/zydis/src/Decoder.c"
                     ;

    switch (state->prefixes.mandatory_candidate)
    {
    case 0x66:
        instruction->raw.prefixes[state->prefixes.offset_mandatory].type =
            ZYDIS_PREFIX_TYPE_MANDATORY;
        instruction->attributes &= ~(1ULL << 43);
        *index = 2;
        break;
    case 0xF3:
        instruction->raw.prefixes[state->prefixes.offset_mandatory].type =
            ZYDIS_PREFIX_TYPE_MANDATORY;
        *index = 3;
        break;
    case 0xF2:
        instruction->raw.prefixes[state->prefixes.offset_mandatory].type =
            ZYDIS_PREFIX_TYPE_MANDATORY;
        *index = 4;
        break;
    default:
        *index = 1;
        break;
    }


    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerOperandSize(const ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3944 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3944 "deps/zydis/src/Decoder.c"
   state
# 3944 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3944 "deps/zydis/src/Decoder.c"
   "state"
# 3944 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3944),0))
# 3944 "deps/zydis/src/Decoder.c"
                     ;
    
# 3945 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3945 "deps/zydis/src/Decoder.c"
   instruction
# 3945 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3945 "deps/zydis/src/Decoder.c"
   "instruction"
# 3945 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3945),0))
# 3945 "deps/zydis/src/Decoder.c"
                           ;
    
# 3946 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3946 "deps/zydis/src/Decoder.c"
   index
# 3946 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3946 "deps/zydis/src/Decoder.c"
   "index"
# 3946 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3946),0))
# 3946 "deps/zydis/src/Decoder.c"
                     ;

    if ((instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64) &&
        (state->context->vector_unified.W))
    {
        *index = 2;
    } else
    {
        if (instruction->attributes & (1ULL << 43))
        {
            instruction->raw.prefixes[state->prefixes.offset_osz_override].type =
                ZYDIS_PREFIX_TYPE_EFFECTIVE;
        }
        switch (instruction->machine_mode)
        {
        case ZYDIS_MACHINE_MODE_LONG_COMPAT_16:
        case ZYDIS_MACHINE_MODE_LEGACY_16:
        case ZYDIS_MACHINE_MODE_REAL_16:
            *index = (instruction->attributes & (1ULL << 43)) ? 1 : 0;
            break;
        case ZYDIS_MACHINE_MODE_LONG_COMPAT_32:
        case ZYDIS_MACHINE_MODE_LEGACY_32:
        case ZYDIS_MACHINE_MODE_LONG_64:
            *index = (instruction->attributes & (1ULL << 43)) ? 0 : 1;
            break;
        default:
            { 
# 3972 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 3972 "deps/zydis/src/Decoder.c"
           0
# 3972 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 3972 "deps/zydis/src/Decoder.c"
           "0"
# 3972 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",3972),0))
# 3972 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }
    }

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerAddressSize(ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 3981 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3981 "deps/zydis/src/Decoder.c"
   instruction
# 3981 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3981 "deps/zydis/src/Decoder.c"
   "instruction"
# 3981 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3981),0))
# 3981 "deps/zydis/src/Decoder.c"
                           ;
    
# 3982 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 3982 "deps/zydis/src/Decoder.c"
   index
# 3982 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 3982 "deps/zydis/src/Decoder.c"
   "index"
# 3982 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",3982),0))
# 3982 "deps/zydis/src/Decoder.c"
                     ;






    switch (instruction->machine_mode)
    {
    case ZYDIS_MACHINE_MODE_LONG_COMPAT_16:
    case ZYDIS_MACHINE_MODE_LEGACY_16:
    case ZYDIS_MACHINE_MODE_REAL_16:
        *index = (instruction->attributes & (1ULL << 44)) ? 1 : 0;
        break;
    case ZYDIS_MACHINE_MODE_LONG_COMPAT_32:
    case ZYDIS_MACHINE_MODE_LEGACY_32:
        *index = (instruction->attributes & (1ULL << 44)) ? 0 : 1;
        break;
    case ZYDIS_MACHINE_MODE_LONG_64:
        *index = (instruction->attributes & (1ULL << 44)) ? 1 : 2;
        break;
    default:
        { 
# 4004 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4004 "deps/zydis/src/Decoder.c"
       0
# 4004 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4004 "deps/zydis/src/Decoder.c"
       "0"
# 4004 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4004),0))
# 4004 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerVectorLength(const ZydisDecoderContext* context,
    const ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 4013 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4013 "deps/zydis/src/Decoder.c"
   context
# 4013 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4013 "deps/zydis/src/Decoder.c"
   "context"
# 4013 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4013),0))
# 4013 "deps/zydis/src/Decoder.c"
                       ;
    
# 4014 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4014 "deps/zydis/src/Decoder.c"
   instruction
# 4014 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4014 "deps/zydis/src/Decoder.c"
   "instruction"
# 4014 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4014),0))
# 4014 "deps/zydis/src/Decoder.c"
                           ;
    
# 4015 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4015 "deps/zydis/src/Decoder.c"
   index
# 4015 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4015 "deps/zydis/src/Decoder.c"
   "index"
# 4015 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4015),0))
# 4015 "deps/zydis/src/Decoder.c"
                     ;

    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_XOP:
        
# 4020 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4020 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 3)
# 4020 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4020 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 3)"
# 4020 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4020),0))
# 4020 "deps/zydis/src/Decoder.c"
                                                                  ;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_VEX:
        
# 4023 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4023 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 4)
# 4023 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4023 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 4)"
# 4023 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4023),0))
# 4023 "deps/zydis/src/Decoder.c"
                                                                  ;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_EVEX:
        
# 4026 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4026 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 5)
# 4026 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4026 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 5)"
# 4026 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4026),0))
# 4026 "deps/zydis/src/Decoder.c"
                                                                   ;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_MVEX:
        
# 4029 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4029 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 6)
# 4029 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4029 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 6)"
# 4029 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4029),0))
# 4029 "deps/zydis/src/Decoder.c"
                                                                   ;
        break;
    default:
        { 
# 4032 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4032 "deps/zydis/src/Decoder.c"
       0
# 4032 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4032 "deps/zydis/src/Decoder.c"
       "0"
# 4032 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4032),0))
# 4032 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }

    *index = context->vector_unified.LL;
    if (*index == 3)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
    }
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerRexW(const ZydisDecoderContext* context,
    const ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 4046 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4046 "deps/zydis/src/Decoder.c"
   context
# 4046 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4046 "deps/zydis/src/Decoder.c"
   "context"
# 4046 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4046),0))
# 4046 "deps/zydis/src/Decoder.c"
                       ;
    
# 4047 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4047 "deps/zydis/src/Decoder.c"
   instruction
# 4047 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4047 "deps/zydis/src/Decoder.c"
   "instruction"
# 4047 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4047),0))
# 4047 "deps/zydis/src/Decoder.c"
                           ;
    
# 4048 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4048 "deps/zydis/src/Decoder.c"
   index
# 4048 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4048 "deps/zydis/src/Decoder.c"
   "index"
# 4048 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4048),0))
# 4048 "deps/zydis/src/Decoder.c"
                     ;

    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_LEGACY:

        break;
    case ZYDIS_INSTRUCTION_ENCODING_XOP:
        
# 4056 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4056 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 3)
# 4056 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4056 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 3)"
# 4056 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4056),0))
# 4056 "deps/zydis/src/Decoder.c"
                                                                  ;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_VEX:
        
# 4059 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4059 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 4)
# 4059 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4059 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 4)"
# 4059 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4059),0))
# 4059 "deps/zydis/src/Decoder.c"
                                                                  ;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_EVEX:
        
# 4062 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4062 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 5)
# 4062 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4062 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 5)"
# 4062 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4062),0))
# 4062 "deps/zydis/src/Decoder.c"
                                                                   ;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_MVEX:
        
# 4065 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4065 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 6)
# 4065 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4065 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 6)"
# 4065 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4065),0))
# 4065 "deps/zydis/src/Decoder.c"
                                                                   ;
        break;
    default:
        { 
# 4068 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4068 "deps/zydis/src/Decoder.c"
       0
# 4068 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4068 "deps/zydis/src/Decoder.c"
       "0"
# 4068 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4068),0))
# 4068 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
    *index = context->vector_unified.W;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

static ZyanStatus ZydisNodeHandlerRexB(const ZydisDecoderContext* context,
    const ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 4077 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4077 "deps/zydis/src/Decoder.c"
   context
# 4077 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4077 "deps/zydis/src/Decoder.c"
   "context"
# 4077 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4077),0))
# 4077 "deps/zydis/src/Decoder.c"
                       ;
    
# 4078 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4078 "deps/zydis/src/Decoder.c"
   instruction
# 4078 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4078 "deps/zydis/src/Decoder.c"
   "instruction"
# 4078 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4078),0))
# 4078 "deps/zydis/src/Decoder.c"
                           ;
    
# 4079 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4079 "deps/zydis/src/Decoder.c"
   index
# 4079 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4079 "deps/zydis/src/Decoder.c"
   "index"
# 4079 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4079),0))
# 4079 "deps/zydis/src/Decoder.c"
                     ;

    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_LEGACY:

        break;
    case ZYDIS_INSTRUCTION_ENCODING_XOP:
        
# 4087 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4087 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 3)
# 4087 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4087 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 3)"
# 4087 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4087),0))
# 4087 "deps/zydis/src/Decoder.c"
                                                                  ;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_VEX:
        
# 4090 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4090 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 4)
# 4090 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4090 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 4)"
# 4090 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4090),0))
# 4090 "deps/zydis/src/Decoder.c"
                                                                  ;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_EVEX:
        
# 4093 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4093 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 5)
# 4093 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4093 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 5)"
# 4093 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4093),0))
# 4093 "deps/zydis/src/Decoder.c"
                                                                   ;
        break;
    case ZYDIS_INSTRUCTION_ENCODING_MVEX:
        
# 4096 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4096 "deps/zydis/src/Decoder.c"
       instruction->attributes & (1ULL << 6)
# 4096 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4096 "deps/zydis/src/Decoder.c"
       "instruction->attributes & (1ULL << 6)"
# 4096 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4096),0))
# 4096 "deps/zydis/src/Decoder.c"
                                                                   ;
        break;
    default:
        { 
# 4099 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4099 "deps/zydis/src/Decoder.c"
       0
# 4099 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4099 "deps/zydis/src/Decoder.c"
       "0"
# 4099 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4099),0))
# 4099 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }
    *index = context->vector_unified.B;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}


static ZyanStatus ZydisNodeHandlerEvexB(const ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 4108 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4108 "deps/zydis/src/Decoder.c"
   instruction
# 4108 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4108 "deps/zydis/src/Decoder.c"
   "instruction"
# 4108 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4108),0))
# 4108 "deps/zydis/src/Decoder.c"
                           ;
    
# 4109 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4109 "deps/zydis/src/Decoder.c"
   index
# 4109 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4109 "deps/zydis/src/Decoder.c"
   "index"
# 4109 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4109),0))
# 4109 "deps/zydis/src/Decoder.c"
                     ;

    
# 4111 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4111 "deps/zydis/src/Decoder.c"
   instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX
# 4111 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4111 "deps/zydis/src/Decoder.c"
   "instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX"
# 4111 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4111),0))
# 4111 "deps/zydis/src/Decoder.c"
                                                                        ;
    
# 4112 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4112 "deps/zydis/src/Decoder.c"
   instruction->attributes & (1ULL << 5)
# 4112 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4112 "deps/zydis/src/Decoder.c"
   "instruction->attributes & (1ULL << 5)"
# 4112 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4112),0))
# 4112 "deps/zydis/src/Decoder.c"
                                                               ;
    *index = instruction->raw.evex.b;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}



static ZyanStatus ZydisNodeHandlerMvexE(const ZydisDecodedInstruction* instruction, ZyanU16* index)
{
    
# 4121 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4121 "deps/zydis/src/Decoder.c"
   instruction
# 4121 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4121 "deps/zydis/src/Decoder.c"
   "instruction"
# 4121 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4121),0))
# 4121 "deps/zydis/src/Decoder.c"
                           ;
    
# 4122 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4122 "deps/zydis/src/Decoder.c"
   index
# 4122 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4122 "deps/zydis/src/Decoder.c"
   "index"
# 4122 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4122),0))
# 4122 "deps/zydis/src/Decoder.c"
                     ;

    
# 4124 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4124 "deps/zydis/src/Decoder.c"
   instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_MVEX
# 4124 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4124 "deps/zydis/src/Decoder.c"
   "instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_MVEX"
# 4124 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4124),0))
# 4124 "deps/zydis/src/Decoder.c"
                                                                        ;
    
# 4125 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4125 "deps/zydis/src/Decoder.c"
   instruction->attributes & (1ULL << 6)
# 4125 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4125 "deps/zydis/src/Decoder.c"
   "instruction->attributes & (1ULL << 6)"
# 4125 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4125),0))
# 4125 "deps/zydis/src/Decoder.c"
                                                               ;
    *index = instruction->raw.mvex.E;
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 4153 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisPopulateRegisterIds(ZydisDecoderContext* context,
    const ZydisDecodedInstruction* instruction, ZyanU8 def_reg, ZyanU8 def_rm, ZyanU8 def_ndsndd)
{
    
# 4156 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4156 "deps/zydis/src/Decoder.c"
   context
# 4156 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4156 "deps/zydis/src/Decoder.c"
   "context"
# 4156 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4156),0))
# 4156 "deps/zydis/src/Decoder.c"
                       ;
    
# 4157 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4157 "deps/zydis/src/Decoder.c"
   instruction
# 4157 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4157 "deps/zydis/src/Decoder.c"
   "instruction"
# 4157 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4157),0))
# 4157 "deps/zydis/src/Decoder.c"
                           ;

    const ZyanBool is_64_bit = (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64);
    const ZyanBool is_reg = context->reg_info.is_mod_reg;
    const ZyanBool has_sib = !is_reg && (instruction->raw.modrm.rm == 4);
    const ZyanBool has_vsib = has_sib && (def_rm == ZYDIS_MEMOP_TYPE_VSIB);

    ZyanU8 id_reg = instruction->raw.modrm.reg;
    ZyanU8 id_rm = instruction->raw.modrm.rm;
    ZyanU8 id_ndsndd = is_64_bit ? context->vector_unified.vvvv : context->vector_unified.vvvv & 0x07;
    ZyanU8 id_base = has_sib ? instruction->raw.sib.base : instruction->raw.modrm.rm;
    ZyanU8 id_index = instruction->raw.sib.index;

    if (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_64)
    {
        const ZyanBool is_emvex = (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX) ||
                                  (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_MVEX);


        const ZyanU8 vsib_v2 = has_vsib ? context->vector_unified.V2 : 0;

        const ZyanU8 evex_x = is_emvex ? context->vector_unified.X : 0;

        id_reg |= (context->vector_unified.R2 << 4) | (context->vector_unified.R << 3);
        id_rm |= (evex_x << 4) | (context->vector_unified.B << 3);
        id_ndsndd |= (context->vector_unified.V2 << 4) ;
        id_base |= (context->vector_unified.B << 3);
        id_index |= (vsib_v2 << 4) | (context->vector_unified.X << 3);




        static const ZyanU8 mask_reg[ZYDIS_REGKIND_MAX_VALUE + 1] =
        {
                          0,
                          (1 << 5) - 1,
                          (1 << 3) - 1,
                          (1 << 3) - 1,
                          (1 << 5) - 1,
                          (1 << 5) - 1,
                          (1 << 3) - 1,
                          (1 << 3) - 1,
                          (1 << 4) - 1,
                          (1 << 4) - 1,
                          (1 << 5) - 1,
                          (1 << 4) - 1
        };
        id_reg &= mask_reg[def_reg];

        static const ZyanU8 mask_rm[ZYDIS_REGKIND_MAX_VALUE + 1] =
        {
                          0,
                          (1 << 4) - 1,
                          (1 << 3) - 1,
                          (1 << 3) - 1,
                          (1 << 5) - 1,
                          (1 << 4) - 1,
                          (1 << 3) - 1,
                          (1 << 3) - 1,
                          (1 << 4) - 1,
                          (1 << 4) - 1,
                          (1 << 3) - 1,
                          (1 << 4) - 1
        };
        id_rm &= (is_reg ? mask_rm[def_rm] : 0xFF);
# 4241 "deps/zydis/src/Decoder.c"
    }




    if (!def_ndsndd && context->vector_unified.vvvv)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
    }

    if (!def_ndsndd && !has_vsib && context->vector_unified.V2)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
    }

    static const ZyanU8 available_regs[2][ZYDIS_REGKIND_MAX_VALUE + 1] =
    {

        {
                          255,
                            8,
                            8,
                            8,
                            8,
                            8,
                            6,
                            8,
                            8,
                            8,
                            8,
                            4
        },

        {
                          255,
                           16,
                            8,
                            8,
                           32,
                            8,
                            6,
                            8,
                           16,



                            8,
                            8,
                            4
        }
    };

    if ((id_reg >= available_regs[is_64_bit][def_reg]) ||
        (id_ndsndd >= available_regs[is_64_bit][def_ndsndd]) ||
        (is_reg && (id_rm >= available_regs[is_64_bit][def_rm])))
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
    }

    ZyanI8 id_cr = -1;
    if (def_reg == ZYDIS_REGKIND_CONTROL)
    {
        id_cr = id_reg;
    }
    if (is_reg && (def_rm == ZYDIS_REGKIND_CONTROL))
    {
        id_cr = id_rm;
    }
    if (id_cr >= 0)
    {


        static const ZyanU8 lookup[16] =
        {
            1, 0, 1, 1, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0
        };
        
# 4317 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4317 "deps/zydis/src/Decoder.c"
       (ZyanUSize)id_cr < (sizeof(lookup) / sizeof((lookup)[0]))
# 4317 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4317 "deps/zydis/src/Decoder.c"
       "(ZyanUSize)id_cr < (sizeof(lookup) / sizeof((lookup)[0]))"
# 4317 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4317),0))
# 4317 "deps/zydis/src/Decoder.c"
                                                                ;
        if (!lookup[id_cr])
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
        }
    }



    context->reg_info.id_reg = def_reg ? id_reg : -1;
    context->reg_info.id_rm = def_rm && is_reg ? id_rm : -1;
    context->reg_info.id_ndsndd = def_ndsndd ? id_ndsndd : -1;
    context->reg_info.id_base = id_base;
    context->reg_info.id_index = id_index;

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 4346 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisCheckErrorConditions(ZydisDecoderState* state,
    const ZydisDecodedInstruction* instruction, const ZydisInstructionDefinition* definition)
{
    
# 4349 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4349 "deps/zydis/src/Decoder.c"
   state
# 4349 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4349 "deps/zydis/src/Decoder.c"
   "state"
# 4349 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4349),0))
# 4349 "deps/zydis/src/Decoder.c"
                     ;
    
# 4350 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4350 "deps/zydis/src/Decoder.c"
   instruction
# 4350 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4350 "deps/zydis/src/Decoder.c"
   "instruction"
# 4350 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4350),0))
# 4350 "deps/zydis/src/Decoder.c"
                           ;
    
# 4351 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4351 "deps/zydis/src/Decoder.c"
   definition
# 4351 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4351 "deps/zydis/src/Decoder.c"
   "definition"
# 4351 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4351),0))
# 4351 "deps/zydis/src/Decoder.c"
                          ;

    ZyanU8 def_reg = definition->op_reg;
    ZyanU8 def_rm = definition->op_rm;
    ZyanU8 def_ndsndd = ZYDIS_REGKIND_INVALID;
    ZyanBool is_gather = 0u;
    ZyanBool no_source_dest_match = 0u;
    ZyanBool no_source_source_match = 0u;

    ZydisMaskPolicy mask_policy = ZYDIS_MASK_POLICY_INVALID;


    switch (instruction->encoding)
    {
    case ZYDIS_INSTRUCTION_ENCODING_LEGACY:
    {
        const ZydisInstructionDefinitionLEGACY* def =
            (const ZydisInstructionDefinitionLEGACY*)definition;

        if (def->requires_protected_mode &&
            (instruction->machine_mode == ZYDIS_MACHINE_MODE_REAL_16))
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
        }

        if (def->no_compat_mode &&
            ((instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_COMPAT_16) ||
             (instruction->machine_mode == ZYDIS_MACHINE_MODE_LONG_COMPAT_32)))
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
        }

        if (state->prefixes.has_lock && !def->accepts_LOCK)
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
        }
        break;
    }
    case ZYDIS_INSTRUCTION_ENCODING_3DNOW:
    {
        break;
    }
    case ZYDIS_INSTRUCTION_ENCODING_XOP:
    {
        const ZydisInstructionDefinitionXOP* def =
            (const ZydisInstructionDefinitionXOP*)definition;
        def_ndsndd = def->op_ndsndd;
        break;
    }
    case ZYDIS_INSTRUCTION_ENCODING_VEX:
    {
        const ZydisInstructionDefinitionVEX* def =
            (const ZydisInstructionDefinitionVEX*)definition;
        def_ndsndd = def->op_ndsndd;
        is_gather = def->is_gather;
        no_source_source_match = def->no_source_source_match;
        break;
    }
    case ZYDIS_INSTRUCTION_ENCODING_EVEX:
    {

        const ZydisInstructionDefinitionEVEX* def =
            (const ZydisInstructionDefinitionEVEX*)definition;
        def_ndsndd = def->op_ndsndd;
        is_gather = def->is_gather;
        no_source_dest_match = def->no_source_dest_match;
        mask_policy = def->mask_policy;


        if ((instruction->raw.evex.z) && (!def->accepts_zero_mask))
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x0Au) & 0xFFFFFu));
        }



        break;
    }
    case ZYDIS_INSTRUCTION_ENCODING_MVEX:
    {

        const ZydisInstructionDefinitionMVEX* def =
            (const ZydisInstructionDefinitionMVEX*)definition;
        def_ndsndd = def->op_ndsndd;
        is_gather = def->is_gather;
        mask_policy = def->mask_policy;


        static const ZyanU8 lookup[26][8] =
        {

            { 1, 1, 1, 1, 1, 1, 1, 1 },

            { 1, 0, 0, 0, 0, 0, 0, 0 },

            { 1, 1, 1, 1, 1, 1, 1, 1 },

            { 1, 1, 1, 1, 1, 1, 1, 1 },

            { 1, 0, 0, 0, 0, 0, 0, 0 },

            { 1, 0, 0, 0, 0, 0, 0, 0 },

            { 1, 0, 0, 0, 0, 0, 0, 0 },

            { 1, 0, 0, 0, 0, 0, 0, 0 },

            { 1, 1, 1, 1, 1, 1, 1, 1 },

            { 1, 1, 1, 1, 1, 1, 1, 1 },

            { 1, 1, 1, 1, 1, 0, 1, 1 },

            { 1, 1, 1, 0, 0, 0, 0, 0 },

            { 1, 0, 1, 0, 0, 0, 0, 0 },

            { 1, 1, 1, 0, 0, 0, 0, 0 },

            { 1, 1, 1, 0, 1, 1, 1, 1 },

            { 1, 1, 1, 0, 0, 0, 0, 0 },

            { 1, 0, 1, 0, 0, 0, 0, 0 },

            { 1, 1, 1, 0, 0, 0, 0, 0 },

            { 1, 0, 0, 1, 1, 1, 1, 1 },

            { 1, 0, 0, 0, 0, 0, 0, 0 },

            { 1, 0, 0, 0, 1, 1, 1, 1 },

            { 1, 0, 0, 0, 0, 0, 0, 0 },

            { 1, 0, 0, 1, 1, 1, 1, 1 },

            { 1, 0, 0, 0, 0, 0, 0, 0 },

            { 1, 0, 0, 0, 1, 1, 1, 1 },

            { 1, 0, 0, 0, 0, 0, 0, 0 }
        };
        
# 4494 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4494 "deps/zydis/src/Decoder.c"
       def->functionality < (sizeof(lookup) / sizeof((lookup)[0]))
# 4494 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4494 "deps/zydis/src/Decoder.c"
       "def->functionality < (sizeof(lookup) / sizeof((lookup)[0]))"
# 4494 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4494),0))
# 4494 "deps/zydis/src/Decoder.c"
                                                                  ;
        
# 4495 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4495 "deps/zydis/src/Decoder.c"
       instruction->raw.mvex.SSS < 8
# 4495 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4495 "deps/zydis/src/Decoder.c"
       "instruction->raw.mvex.SSS < 8"
# 4495 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4495),0))
# 4495 "deps/zydis/src/Decoder.c"
                                                 ;
        if (!lookup[def->functionality][instruction->raw.mvex.SSS])
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
        }



        break;
    }
    default:
        { 
# 4506 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4506 "deps/zydis/src/Decoder.c"
       0
# 4506 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4506 "deps/zydis/src/Decoder.c"
       "0"
# 4506 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4506),0))
# 4506 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }

    ZydisDecoderContext* context = state->context;
    const ZyanBool is_reg = context->reg_info.is_mod_reg;

    ZyanU8 no_rip_rel = 0u;
    ZyanU8 is_sr_dest_reg = 0u;
    ZyanU8 is_sr_dest_rm = 0u;
    if (def_reg)
    {
        is_sr_dest_reg = (((def_reg) >> ZYDIS_REGKIND_REQUIRED_BITS ) & 0x01);
        def_reg = ((def_reg) & ((1 << ZYDIS_REGKIND_REQUIRED_BITS ) - 1));
    }
    if (def_rm)
    {
        if (is_reg)
        {
            is_sr_dest_rm = (((def_rm) >> ZYDIS_REGKIND_REQUIRED_BITS ) & 0x01);
            def_rm = ((def_rm) & ((1 << ZYDIS_REGKIND_REQUIRED_BITS ) - 1));
        }
        else
        {
            no_rip_rel = (((def_rm) >> ZYDIS_MEMOP_TYPE_REQUIRED_BITS) & 0x01);
            def_rm = ((def_rm) & ((1 << ZYDIS_MEMOP_TYPE_REQUIRED_BITS) - 1));
        }
    }


    if (no_rip_rel)
    {
        const ZyanBool is_rip_rel =
            (state->decoder->machine_mode == ZYDIS_MACHINE_MODE_LONG_64) &&
            (instruction->raw.modrm.mod == 0) && (instruction->raw.modrm.rm == 5);
        if (is_rip_rel)
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
        }
    }


    do { const ZyanStatus status_047620348 = (ZydisPopulateRegisterIds(context, instruction, def_reg, def_rm, def_ndsndd)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);


    if (is_sr_dest_reg && (context->reg_info.id_reg == 1))
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
    }
    if (is_sr_dest_rm && (context->reg_info.id_rm == 1))
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
    }


    if (is_gather)
    {

        
# 4563 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4563 "deps/zydis/src/Decoder.c"
       instruction->raw.modrm.mod != 3
# 4563 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4563 "deps/zydis/src/Decoder.c"
       "instruction->raw.modrm.mod != 3"
# 4563 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4563),0))
# 4563 "deps/zydis/src/Decoder.c"
                                                   ;
        
# 4564 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4564 "deps/zydis/src/Decoder.c"
       instruction->raw.modrm.rm == 4
# 4564 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4564 "deps/zydis/src/Decoder.c"
       "instruction->raw.modrm.rm == 4"
# 4564 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4564),0))
# 4564 "deps/zydis/src/Decoder.c"
                                                   ;

        const ZyanU8 index = context->reg_info.id_index;
        ZyanU8 dest = context->reg_info.id_reg;
        ZyanU8 mask = 0xF0;

        if (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_VEX)
        {
            
# 4572 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 4572 "deps/zydis/src/Decoder.c"
           (def_reg == ZYDIS_REGKIND_VR) && (def_rm == ZYDIS_MEMOP_TYPE_VSIB) && (def_ndsndd == ZYDIS_REGKIND_VR)
# 4572 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 4572 "deps/zydis/src/Decoder.c"
           "(def_reg == ZYDIS_REGKIND_VR) && (def_rm == ZYDIS_MEMOP_TYPE_VSIB) && (def_ndsndd == ZYDIS_REGKIND_VR)"
# 4572 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",4572),0))

                                                         
# 4574 "deps/zydis/src/Decoder.c"
                                                        ;
            mask = context->reg_info.id_ndsndd;
        }

        if ((instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX) ||
            (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_MVEX))
        {
            
# 4581 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 4581 "deps/zydis/src/Decoder.c"
           ((def_reg == ZYDIS_REGKIND_INVALID) || (def_reg == ZYDIS_REGKIND_VR)) && (def_rm == ZYDIS_MEMOP_TYPE_VSIB) && (def_ndsndd == ZYDIS_REGKIND_INVALID)
# 4581 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 4581 "deps/zydis/src/Decoder.c"
           "((def_reg == ZYDIS_REGKIND_INVALID) || (def_reg == ZYDIS_REGKIND_VR)) && (def_rm == ZYDIS_MEMOP_TYPE_VSIB) && (def_ndsndd == ZYDIS_REGKIND_INVALID)"
# 4581 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",4581),0))


                                                               
# 4584 "deps/zydis/src/Decoder.c"
                                                              ;



            if (!def_reg)
            {
                dest = 0xF1;
            }
        }



        if ((dest == index) || (dest == mask) || (index == mask))
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
        }
    }


    if (no_source_dest_match)
    {
        
# 4605 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4605 "deps/zydis/src/Decoder.c"
       (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX) || (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_VEX)
# 4605 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4605 "deps/zydis/src/Decoder.c"
       "(instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX) || (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_VEX)"
# 4605 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4605),0))
                                                                              
# 4606 "deps/zydis/src/Decoder.c"
                                                                             ;

        const ZyanU8 dest = context->reg_info.id_reg;
        const ZyanU8 source1 = context->reg_info.id_ndsndd;
        const ZyanU8 source2 = context->reg_info.id_rm;

        if ((dest == source1) || (is_reg && (dest == source2)))
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
        }
    }



    if (no_source_source_match)
    {
        
# 4622 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4622 "deps/zydis/src/Decoder.c"
       instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_VEX
# 4622 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4622 "deps/zydis/src/Decoder.c"
       "instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_VEX"
# 4622 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4622),0))
# 4622 "deps/zydis/src/Decoder.c"
                                                                           ;
        
# 4623 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4623 "deps/zydis/src/Decoder.c"
       is_reg
# 4623 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4623 "deps/zydis/src/Decoder.c"
       "is_reg"
# 4623 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4623),0))
# 4623 "deps/zydis/src/Decoder.c"
                          ;

        const ZyanU8 dest = context->reg_info.id_reg;
        const ZyanU8 source1 = context->reg_info.id_ndsndd;
        const ZyanU8 source2 = context->reg_info.id_rm;

        if ((dest == source1) || (dest == source2) || (source1 == source2))
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x03u) & 0xFFFFFu));
        }
    }



    switch (mask_policy)
    {
    case ZYDIS_MASK_POLICY_INVALID:
    case ZYDIS_MASK_POLICY_ALLOWED:

        break;
    case ZYDIS_MASK_POLICY_REQUIRED:
        if (!context->vector_unified.mask)
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x0Au) & 0xFFFFFu));
        }
        break;
    case ZYDIS_MASK_POLICY_FORBIDDEN:
        if (context->vector_unified.mask)
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x0Au) & 0xFFFFFu));
        }
        break;
    default:
        { 
# 4656 "deps/zydis/src/Decoder.c" 3
       (void) ((!!(
# 4656 "deps/zydis/src/Decoder.c"
       0
# 4656 "deps/zydis/src/Decoder.c" 3
       )) || (_assert(
# 4656 "deps/zydis/src/Decoder.c"
       "0"
# 4656 "deps/zydis/src/Decoder.c" 3
       ,"deps/zydis/src/Decoder.c",4656),0))
# 4656 "deps/zydis/src/Decoder.c"
       ; abort(); };
    }


    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}
# 4673 "deps/zydis/src/Decoder.c"
static ZyanStatus ZydisDecodeInstruction(ZydisDecoderState* state,
    ZydisDecodedInstruction* instruction)
{
    
# 4676 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4676 "deps/zydis/src/Decoder.c"
   state
# 4676 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4676 "deps/zydis/src/Decoder.c"
   "state"
# 4676 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4676),0))
# 4676 "deps/zydis/src/Decoder.c"
                     ;
    
# 4677 "deps/zydis/src/Decoder.c" 3
   (void) ((!!(
# 4677 "deps/zydis/src/Decoder.c"
   instruction
# 4677 "deps/zydis/src/Decoder.c" 3
   )) || (_assert(
# 4677 "deps/zydis/src/Decoder.c"
   "instruction"
# 4677 "deps/zydis/src/Decoder.c" 3
   ,"deps/zydis/src/Decoder.c",4677),0))
# 4677 "deps/zydis/src/Decoder.c"
                           ;


    const ZydisDecoderTreeNode* node = ZydisDecoderTreeGetRootNode();
    const ZydisDecoderTreeNode* temp = ((void*)0);
    ZydisDecoderTreeNodeType node_type;
    do
    {
        node_type = node->type;
        ZyanU16 index = 0;
        ZyanStatus status = 0;
        switch (node_type)
        {
        case ZYDIS_NODETYPE_INVALID:
            if (temp)
            {
                node = temp;
                temp = ((void*)0);
                node_type = ZYDIS_NODETYPE_FILTER_MANDATORY_PREFIX;
                if (state->prefixes.mandatory_candidate != 0x00)
                {
                    instruction->raw.prefixes[state->prefixes.offset_mandatory].type =
                        ZYDIS_PREFIX_TYPE_IGNORED;
                }
                if (state->prefixes.mandatory_candidate == 0x66)
                {
                    if (state->prefixes.offset_osz_override ==
                        state->prefixes.offset_mandatory)
                    {
                        instruction->raw.prefixes[state->prefixes.offset_mandatory].type =
                            ZYDIS_PREFIX_TYPE_EFFECTIVE;
                    }
                    instruction->attributes |= (1ULL << 43);
                }
                continue;
            }
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
        case ZYDIS_NODETYPE_FILTER_XOP:
            status = ZydisNodeHandlerXOP(instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_VEX:
            status = ZydisNodeHandlerVEX(instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_EMVEX:
            status = ZydisNodeHandlerEMVEX(instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_OPCODE:
            status = ZydisNodeHandlerOpcode(state, instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_MODE:
            status = ZydisNodeHandlerMode(instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_COMPACT:
            status = ZydisNodeHandlerModeCompact(instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_MODRM_MOD:
            status = ZydisNodeHandlerModrmMod(state, instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_MODRM_MOD_COMPACT:
            status = ZydisNodeHandlerModrmModCompact(state, instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_MODRM_REG:
            status = ZydisNodeHandlerModrmReg(state, instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_MODRM_RM:
            status = ZydisNodeHandlerModrmRm(state, instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_PREFIX_GROUP1:
            index = state->prefixes.group1 ? 1 : 0;
            break;
        case ZYDIS_NODETYPE_FILTER_MANDATORY_PREFIX:
            status = ZydisNodeHandlerMandatoryPrefix(state, instruction, &index);
            temp = ZydisDecoderTreeGetChildNode(node, 0);



            break;
        case ZYDIS_NODETYPE_FILTER_OPERAND_SIZE:
            status = ZydisNodeHandlerOperandSize(state, instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_ADDRESS_SIZE:
            status = ZydisNodeHandlerAddressSize(instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_VECTOR_LENGTH:
            status = ZydisNodeHandlerVectorLength(state->context, instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_REX_W:
            status = ZydisNodeHandlerRexW(state->context, instruction, &index);
            break;
        case ZYDIS_NODETYPE_FILTER_REX_B:
            status = ZydisNodeHandlerRexB(state->context, instruction, &index);
            break;

        case ZYDIS_NODETYPE_FILTER_EVEX_B:
            status = ZydisNodeHandlerEvexB(instruction, &index);
            break;


        case ZYDIS_NODETYPE_FILTER_MVEX_E:
            status = ZydisNodeHandlerMvexE(instruction, &index);
            break;

        case ZYDIS_NODETYPE_FILTER_MODE_AMD:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_AMD_BRANCHES));
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_KNC:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_KNC));
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_MPX:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_MPX));
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_CET:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_CET));
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_LZCNT:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_LZCNT));
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_TZCNT:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_TZCNT));
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_WBNOINVD:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_WBNOINVD));
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_CLDEMOTE:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_CLDEMOTE));
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_IPREFETCH:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_IPREFETCH));
            break;
        case ZYDIS_NODETYPE_FILTER_MODE_UD0_COMPAT:
            index = !!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_UD0_COMPAT));
            break;
        default:
            if (node_type & ZYDIS_NODETYPE_DEFINITION_MASK)
            {
                const ZydisInstructionDefinition* definition;
                ZydisGetInstructionDefinition(instruction->encoding, node->value, &definition);
                ZydisSetEffectiveOperandWidth(state->context, instruction, definition);
                ZydisSetEffectiveAddressWidth(state->context, instruction, definition);

                const ZydisInstructionEncodingInfo* info;
                ZydisGetInstructionEncodingInfo(node, &info);
                do { const ZyanStatus status_047620348 = (ZydisDecodeOptionalInstructionParts(state, instruction, info)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                do { const ZyanStatus status_047620348 = (ZydisCheckErrorConditions(state, instruction, definition)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);

                if (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_3DNOW)
                {

                    do { const ZyanStatus status_047620348 = (ZydisInputNext(state, instruction, &instruction->opcode)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
                    node = ZydisDecoderTreeGetRootNode();
                    node = ZydisDecoderTreeGetChildNode(node, 0x0F);
                    node = ZydisDecoderTreeGetChildNode(node, 0x0F);
                    node = ZydisDecoderTreeGetChildNode(node, instruction->opcode);
                    if (node->type == ZYDIS_NODETYPE_INVALID)
                    {
                        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x01u) & 0xFFFFFu));
                    }
                    
# 4834 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 4834 "deps/zydis/src/Decoder.c"
                   node->type == ZYDIS_NODETYPE_FILTER_MODRM_MOD_COMPACT
# 4834 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 4834 "deps/zydis/src/Decoder.c"
                   "node->type == ZYDIS_NODETYPE_FILTER_MODRM_MOD_COMPACT"
# 4834 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",4834),0))
# 4834 "deps/zydis/src/Decoder.c"
                                                                                     ;
                    node = ZydisDecoderTreeGetChildNode(
                        node, (instruction->raw.modrm.mod == 0x3) ? 0 : 1);
                    
# 4837 "deps/zydis/src/Decoder.c" 3
                   (void) ((!!(
# 4837 "deps/zydis/src/Decoder.c"
                   node->type & ZYDIS_NODETYPE_DEFINITION_MASK
# 4837 "deps/zydis/src/Decoder.c" 3
                   )) || (_assert(
# 4837 "deps/zydis/src/Decoder.c"
                   "node->type & ZYDIS_NODETYPE_DEFINITION_MASK"
# 4837 "deps/zydis/src/Decoder.c" 3
                   ,"deps/zydis/src/Decoder.c",4837),0))
# 4837 "deps/zydis/src/Decoder.c"
                                                                           ;
                    ZydisGetInstructionDefinition(instruction->encoding, node->value, &definition);
                }

                instruction->mnemonic = definition->mnemonic;



                instruction->operand_count = definition->operand_count;
                instruction->operand_count_visible = definition->operand_count_visible;
                state->context->definition = definition;

                instruction->meta.category = definition->category;
                instruction->meta.isa_set = definition->isa_set;
                instruction->meta.isa_ext = definition->isa_ext;
                instruction->meta.branch_type = definition->branch_type;
                
# 4853 "deps/zydis/src/Decoder.c" 3
               (void) ((!!(
# 4853 "deps/zydis/src/Decoder.c"
               (instruction->meta.branch_type == ZYDIS_BRANCH_TYPE_NONE) || ((instruction->meta.category == ZYDIS_CATEGORY_CALL) || (instruction->meta.category == ZYDIS_CATEGORY_COND_BR) || (instruction->meta.category == ZYDIS_CATEGORY_UNCOND_BR) || (instruction->meta.category == ZYDIS_CATEGORY_RET))
# 4853 "deps/zydis/src/Decoder.c" 3
               )) || (_assert(
# 4853 "deps/zydis/src/Decoder.c"
               "(instruction->meta.branch_type == ZYDIS_BRANCH_TYPE_NONE) || ((instruction->meta.category == ZYDIS_CATEGORY_CALL) || (instruction->meta.category == ZYDIS_CATEGORY_COND_BR) || (instruction->meta.category == ZYDIS_CATEGORY_UNCOND_BR) || (instruction->meta.category == ZYDIS_CATEGORY_RET))"
# 4853 "deps/zydis/src/Decoder.c" 3
               ,"deps/zydis/src/Decoder.c",4853),0))



                                                                             
# 4857 "deps/zydis/src/Decoder.c"
                                                                            ;
                instruction->meta.exception_class = definition->exception_class;

                if (!(state->decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_MINIMAL)))
                {
                    ZydisSetAttributes(state, instruction, definition);
                    switch (instruction->encoding)
                    {
                    case ZYDIS_INSTRUCTION_ENCODING_XOP:
                    case ZYDIS_INSTRUCTION_ENCODING_VEX:
                    case ZYDIS_INSTRUCTION_ENCODING_EVEX:
                    case ZYDIS_INSTRUCTION_ENCODING_MVEX:
                        ZydisSetAVXInformation(state->context, instruction, definition);
                        break;
                    default:
                        break;
                    }

                    const ZydisDefinitionAccessedFlags* flags;
                    if (ZydisGetAccessedFlags(definition, &flags))
                    {
                        instruction->attributes |= (1ULL << 9);
                    }
                    instruction->cpu_flags = &flags->cpu_flags;
                    instruction->fpu_flags = &flags->fpu_flags;
                }



                return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
            }
            { 
# 4888 "deps/zydis/src/Decoder.c" 3
           (void) ((!!(
# 4888 "deps/zydis/src/Decoder.c"
           0
# 4888 "deps/zydis/src/Decoder.c" 3
           )) || (_assert(
# 4888 "deps/zydis/src/Decoder.c"
           "0"
# 4888 "deps/zydis/src/Decoder.c" 3
           ,"deps/zydis/src/Decoder.c",4888),0))
# 4888 "deps/zydis/src/Decoder.c"
           ; abort(); };
        }
        do { const ZyanStatus status_047620348 = (status); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
        node = ZydisDecoderTreeGetChildNode(node, index);
    } while ((node_type != ZYDIS_NODETYPE_INVALID) && !(node_type & ZYDIS_NODETYPE_DEFINITION_MASK));
    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}







ZyanStatus ZydisDecoderInit(ZydisDecoder* decoder, ZydisMachineMode machine_mode,
    ZydisStackWidth stack_width)
{
    _Static_assert(ZYDIS_DECODER_MODE_MAX_VALUE <= 32, "ZYDIS_DECODER_MODE_MAX_VALUE <= 32");

    static const ZyanU32 decoder_modes =



        (1 << ZYDIS_DECODER_MODE_MPX) |
        (1 << ZYDIS_DECODER_MODE_CET) |
        (1 << ZYDIS_DECODER_MODE_LZCNT) |
        (1 << ZYDIS_DECODER_MODE_TZCNT) |
        (1 << ZYDIS_DECODER_MODE_CLDEMOTE) |
        (1 << ZYDIS_DECODER_MODE_IPREFETCH);

    if (!decoder)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
    }
    switch (machine_mode)
    {
    case ZYDIS_MACHINE_MODE_LONG_64:
        if (stack_width != ZYDIS_STACK_WIDTH_64)
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
        }
        break;
    case ZYDIS_MACHINE_MODE_LONG_COMPAT_32:
    case ZYDIS_MACHINE_MODE_LONG_COMPAT_16:
    case ZYDIS_MACHINE_MODE_LEGACY_32:
    case ZYDIS_MACHINE_MODE_LEGACY_16:
    case ZYDIS_MACHINE_MODE_REAL_16:
        if ((stack_width != ZYDIS_STACK_WIDTH_16) && (stack_width != ZYDIS_STACK_WIDTH_32))
        {
            return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
        }
        break;
    default:
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
    }

    decoder->machine_mode = machine_mode;
    decoder->stack_width = stack_width;
    decoder->decoder_mode = decoder_modes;

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

ZyanStatus ZydisDecoderEnableMode(ZydisDecoder* decoder, ZydisDecoderMode mode, ZyanBool enabled)
{
    if (!decoder || ((ZyanUSize)mode > ZYDIS_DECODER_MODE_MAX_VALUE))
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
    }
# 4965 "deps/zydis/src/Decoder.c"
    if (enabled)
    {
        decoder->decoder_mode |= (1 << mode);
    }
    else
    {
        decoder->decoder_mode &= ~(1 << mode);
    }

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

ZyanStatus ZydisDecoderDecodeFull(const ZydisDecoder* decoder,
    const void* buffer, ZyanUSize length, ZydisDecodedInstruction* instruction,
    ZydisDecodedOperand operands[10])
{
    if (!decoder || !instruction || !buffer || !operands)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
    }
    if (!length)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
    }
    if (decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_MINIMAL))
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x0Du) & 0xFFFFFu));
    }

    ZydisDecoderContext context;
    do { const ZyanStatus status_047620348 = (ZydisDecoderDecodeInstruction(decoder, &context, buffer, length, instruction)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
    do { const ZyanStatus status_047620348 = (ZydisDecoderDecodeOperands(decoder, &context, instruction, operands, instruction->operand_count)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0)
                                    ;
    memset(&operands[instruction->operand_count], 0,
        (10 - instruction->operand_count) * sizeof(operands[0]));

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

ZyanStatus ZydisDecoderDecodeInstruction(const ZydisDecoder* decoder, ZydisDecoderContext* context,
    const void* buffer, ZyanUSize length, ZydisDecodedInstruction* instruction)
{
    if (!decoder || !instruction || !buffer)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
    }

    if (!length)
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x002u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
    }

    ZydisDecoderState state;
    memset(&state, 0, sizeof(state));
    state.decoder = decoder;
    state.buffer = (const ZyanU8*)buffer;
    state.buffer_len = length;
    state.prefixes.offset_notrack = -1;

    ZydisDecoderContext default_context;
    if (!context)
    {

        context = &default_context;
    }
    memset(context, 0, sizeof(*context));
    state.context = context;

    memset(instruction, 0, sizeof(*instruction));
    instruction->machine_mode = decoder->machine_mode;
    instruction->stack_width = 16 << decoder->stack_width;

    do { const ZyanStatus status_047620348 = (ZydisCollectOptionalPrefixes(&state, instruction)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);
    do { const ZyanStatus status_047620348 = (ZydisDecodeInstruction(&state, instruction)); if (!(!((status_047620348) & 0x80000000u))) { return status_047620348; } } while (0);

    instruction->raw.encoding2 = instruction->encoding;

    return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
}

ZyanStatus ZydisDecoderDecodeOperands(const ZydisDecoder* decoder,
    const ZydisDecoderContext* context, const ZydisDecodedInstruction* instruction,
    ZydisDecodedOperand* operands, ZyanU8 operand_count)
{
# 5061 "deps/zydis/src/Decoder.c"
    if (!decoder || !context || !context->definition || !instruction ||
        (operand_count && !operands) || (operand_count > 10))
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x04u) & 0xFFFFFu));
    }

    if (decoder->decoder_mode & (1 << ZYDIS_DECODER_MODE_MINIMAL))
    {
        return (ZyanStatus)((((1u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x0Du) & 0xFFFFFu));
    }

    operand_count = (((operand_count) < (instruction->operand_count)) ? (operand_count) : (instruction->operand_count));
    if (!operand_count)
    {
        return (ZyanStatus)((((0u) & 0x01u) << 31u) | (((0x001u) & 0x7FFu) << 20u) | ((0x00u) & 0xFFFFFu));
    }

    return ZydisDecodeOperands(decoder, context, instruction, operands, operand_count);


}
