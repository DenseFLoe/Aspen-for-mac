# 0 "deps/zydis/src/Register.c"
# 0 "<built-in>"
# 0 "<command-line>"
# 1 "deps/zydis/src/Register.c"
# 27 "deps/zydis/src/Register.c"
# 1 "deps/zydis/include/Zydis/Register.h" 1
# 35 "deps/zydis/include/Zydis/Register.h"
# 1 "deps/zycore-c/include/Zycore/Defines.h" 1
# 294 "deps/zycore-c/include/Zycore/Defines.h"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/assert.h" 1 3
# 15 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/assert.h" 3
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
# 16 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/assert.h" 2 3
# 24 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/assert.h" 3
__attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) __attribute__ ((__noreturn__)) _wassert(const wchar_t *_Message,const wchar_t *_File,unsigned _Line);
void __attribute__((__cdecl__)) __attribute__ ((__noreturn__)) _assert (const char *_Message, const char *_File, unsigned _Line);
# 295 "deps/zycore-c/include/Zycore/Defines.h" 2
# 344 "deps/zycore-c/include/Zycore/Defines.h"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdlib.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_wstdlib.h" 1 3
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



  __attribute__ ((__dllimport__)) extern int *__attribute__((__cdecl__)) _errno(void);

  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _set_errno(int _Value);
  __attribute__ ((__dllimport__)) errno_t __attribute__((__cdecl__)) _get_errno(int *_Value);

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



  void __attribute__((__cdecl__)) perror(const char *_ErrMsg);

       
       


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


  __attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) _wperror(const wchar_t *_ErrMsg);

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
# 29 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/mm_malloc.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/errno.h" 1 3
# 30 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/lib/gcc/x86_64-w64-mingw32/16.2.0/include/mm_malloc.h" 2 3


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
# 345 "deps/zycore-c/include/Zycore/Defines.h" 2
# 36 "deps/zydis/include/Zydis/Register.h" 2
# 1 "deps/zycore-c/include/Zycore/Types.h" 1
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
# 37 "deps/zydis/include/Zydis/Register.h" 2
# 1 "deps/zydis/include/Zydis/Defines.h" 1
# 38 "deps/zydis/include/Zydis/Register.h" 2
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
# 40 "deps/zydis/include/Zydis/Register.h" 2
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
# 28 "deps/zydis/src/Register.c" 2





# 1 "deps/zydis/src/Generated/EnumRegister.inc" 1
static const ZydisShortString STR_REGISTERS[] =
{
    { "none", sizeof("none") - 1 },

    { "al", sizeof("al") - 1 },
    { "cl", sizeof("cl") - 1 },
    { "dl", sizeof("dl") - 1 },
    { "bl", sizeof("bl") - 1 },
    { "ah", sizeof("ah") - 1 },
    { "ch", sizeof("ch") - 1 },
    { "dh", sizeof("dh") - 1 },
    { "bh", sizeof("bh") - 1 },
    { "spl", sizeof("spl") - 1 },
    { "bpl", sizeof("bpl") - 1 },
    { "sil", sizeof("sil") - 1 },
    { "dil", sizeof("dil") - 1 },
    { "r8b", sizeof("r8b") - 1 },
    { "r9b", sizeof("r9b") - 1 },
    { "r10b", sizeof("r10b") - 1 },
    { "r11b", sizeof("r11b") - 1 },
    { "r12b", sizeof("r12b") - 1 },
    { "r13b", sizeof("r13b") - 1 },
    { "r14b", sizeof("r14b") - 1 },
    { "r15b", sizeof("r15b") - 1 },

    { "ax", sizeof("ax") - 1 },
    { "cx", sizeof("cx") - 1 },
    { "dx", sizeof("dx") - 1 },
    { "bx", sizeof("bx") - 1 },
    { "sp", sizeof("sp") - 1 },
    { "bp", sizeof("bp") - 1 },
    { "si", sizeof("si") - 1 },
    { "di", sizeof("di") - 1 },
    { "r8w", sizeof("r8w") - 1 },
    { "r9w", sizeof("r9w") - 1 },
    { "r10w", sizeof("r10w") - 1 },
    { "r11w", sizeof("r11w") - 1 },
    { "r12w", sizeof("r12w") - 1 },
    { "r13w", sizeof("r13w") - 1 },
    { "r14w", sizeof("r14w") - 1 },
    { "r15w", sizeof("r15w") - 1 },

    { "eax", sizeof("eax") - 1 },
    { "ecx", sizeof("ecx") - 1 },
    { "edx", sizeof("edx") - 1 },
    { "ebx", sizeof("ebx") - 1 },
    { "esp", sizeof("esp") - 1 },
    { "ebp", sizeof("ebp") - 1 },
    { "esi", sizeof("esi") - 1 },
    { "edi", sizeof("edi") - 1 },
    { "r8d", sizeof("r8d") - 1 },
    { "r9d", sizeof("r9d") - 1 },
    { "r10d", sizeof("r10d") - 1 },
    { "r11d", sizeof("r11d") - 1 },
    { "r12d", sizeof("r12d") - 1 },
    { "r13d", sizeof("r13d") - 1 },
    { "r14d", sizeof("r14d") - 1 },
    { "r15d", sizeof("r15d") - 1 },

    { "rax", sizeof("rax") - 1 },
    { "rcx", sizeof("rcx") - 1 },
    { "rdx", sizeof("rdx") - 1 },
    { "rbx", sizeof("rbx") - 1 },
    { "rsp", sizeof("rsp") - 1 },
    { "rbp", sizeof("rbp") - 1 },
    { "rsi", sizeof("rsi") - 1 },
    { "rdi", sizeof("rdi") - 1 },
    { "r8", sizeof("r8") - 1 },
    { "r9", sizeof("r9") - 1 },
    { "r10", sizeof("r10") - 1 },
    { "r11", sizeof("r11") - 1 },
    { "r12", sizeof("r12") - 1 },
    { "r13", sizeof("r13") - 1 },
    { "r14", sizeof("r14") - 1 },
    { "r15", sizeof("r15") - 1 },

    { "st0", sizeof("st0") - 1 },
    { "st1", sizeof("st1") - 1 },
    { "st2", sizeof("st2") - 1 },
    { "st3", sizeof("st3") - 1 },
    { "st4", sizeof("st4") - 1 },
    { "st5", sizeof("st5") - 1 },
    { "st6", sizeof("st6") - 1 },
    { "st7", sizeof("st7") - 1 },
    { "x87control", sizeof("x87control") - 1 },
    { "x87status", sizeof("x87status") - 1 },
    { "x87tag", sizeof("x87tag") - 1 },

    { "mm0", sizeof("mm0") - 1 },
    { "mm1", sizeof("mm1") - 1 },
    { "mm2", sizeof("mm2") - 1 },
    { "mm3", sizeof("mm3") - 1 },
    { "mm4", sizeof("mm4") - 1 },
    { "mm5", sizeof("mm5") - 1 },
    { "mm6", sizeof("mm6") - 1 },
    { "mm7", sizeof("mm7") - 1 },

    { "xmm0", sizeof("xmm0") - 1 },
    { "xmm1", sizeof("xmm1") - 1 },
    { "xmm2", sizeof("xmm2") - 1 },
    { "xmm3", sizeof("xmm3") - 1 },
    { "xmm4", sizeof("xmm4") - 1 },
    { "xmm5", sizeof("xmm5") - 1 },
    { "xmm6", sizeof("xmm6") - 1 },
    { "xmm7", sizeof("xmm7") - 1 },
    { "xmm8", sizeof("xmm8") - 1 },
    { "xmm9", sizeof("xmm9") - 1 },
    { "xmm10", sizeof("xmm10") - 1 },
    { "xmm11", sizeof("xmm11") - 1 },
    { "xmm12", sizeof("xmm12") - 1 },
    { "xmm13", sizeof("xmm13") - 1 },
    { "xmm14", sizeof("xmm14") - 1 },
    { "xmm15", sizeof("xmm15") - 1 },
    { "xmm16", sizeof("xmm16") - 1 },
    { "xmm17", sizeof("xmm17") - 1 },
    { "xmm18", sizeof("xmm18") - 1 },
    { "xmm19", sizeof("xmm19") - 1 },
    { "xmm20", sizeof("xmm20") - 1 },
    { "xmm21", sizeof("xmm21") - 1 },
    { "xmm22", sizeof("xmm22") - 1 },
    { "xmm23", sizeof("xmm23") - 1 },
    { "xmm24", sizeof("xmm24") - 1 },
    { "xmm25", sizeof("xmm25") - 1 },
    { "xmm26", sizeof("xmm26") - 1 },
    { "xmm27", sizeof("xmm27") - 1 },
    { "xmm28", sizeof("xmm28") - 1 },
    { "xmm29", sizeof("xmm29") - 1 },
    { "xmm30", sizeof("xmm30") - 1 },
    { "xmm31", sizeof("xmm31") - 1 },

    { "ymm0", sizeof("ymm0") - 1 },
    { "ymm1", sizeof("ymm1") - 1 },
    { "ymm2", sizeof("ymm2") - 1 },
    { "ymm3", sizeof("ymm3") - 1 },
    { "ymm4", sizeof("ymm4") - 1 },
    { "ymm5", sizeof("ymm5") - 1 },
    { "ymm6", sizeof("ymm6") - 1 },
    { "ymm7", sizeof("ymm7") - 1 },
    { "ymm8", sizeof("ymm8") - 1 },
    { "ymm9", sizeof("ymm9") - 1 },
    { "ymm10", sizeof("ymm10") - 1 },
    { "ymm11", sizeof("ymm11") - 1 },
    { "ymm12", sizeof("ymm12") - 1 },
    { "ymm13", sizeof("ymm13") - 1 },
    { "ymm14", sizeof("ymm14") - 1 },
    { "ymm15", sizeof("ymm15") - 1 },
    { "ymm16", sizeof("ymm16") - 1 },
    { "ymm17", sizeof("ymm17") - 1 },
    { "ymm18", sizeof("ymm18") - 1 },
    { "ymm19", sizeof("ymm19") - 1 },
    { "ymm20", sizeof("ymm20") - 1 },
    { "ymm21", sizeof("ymm21") - 1 },
    { "ymm22", sizeof("ymm22") - 1 },
    { "ymm23", sizeof("ymm23") - 1 },
    { "ymm24", sizeof("ymm24") - 1 },
    { "ymm25", sizeof("ymm25") - 1 },
    { "ymm26", sizeof("ymm26") - 1 },
    { "ymm27", sizeof("ymm27") - 1 },
    { "ymm28", sizeof("ymm28") - 1 },
    { "ymm29", sizeof("ymm29") - 1 },
    { "ymm30", sizeof("ymm30") - 1 },
    { "ymm31", sizeof("ymm31") - 1 },

    { "zmm0", sizeof("zmm0") - 1 },
    { "zmm1", sizeof("zmm1") - 1 },
    { "zmm2", sizeof("zmm2") - 1 },
    { "zmm3", sizeof("zmm3") - 1 },
    { "zmm4", sizeof("zmm4") - 1 },
    { "zmm5", sizeof("zmm5") - 1 },
    { "zmm6", sizeof("zmm6") - 1 },
    { "zmm7", sizeof("zmm7") - 1 },
    { "zmm8", sizeof("zmm8") - 1 },
    { "zmm9", sizeof("zmm9") - 1 },
    { "zmm10", sizeof("zmm10") - 1 },
    { "zmm11", sizeof("zmm11") - 1 },
    { "zmm12", sizeof("zmm12") - 1 },
    { "zmm13", sizeof("zmm13") - 1 },
    { "zmm14", sizeof("zmm14") - 1 },
    { "zmm15", sizeof("zmm15") - 1 },
    { "zmm16", sizeof("zmm16") - 1 },
    { "zmm17", sizeof("zmm17") - 1 },
    { "zmm18", sizeof("zmm18") - 1 },
    { "zmm19", sizeof("zmm19") - 1 },
    { "zmm20", sizeof("zmm20") - 1 },
    { "zmm21", sizeof("zmm21") - 1 },
    { "zmm22", sizeof("zmm22") - 1 },
    { "zmm23", sizeof("zmm23") - 1 },
    { "zmm24", sizeof("zmm24") - 1 },
    { "zmm25", sizeof("zmm25") - 1 },
    { "zmm26", sizeof("zmm26") - 1 },
    { "zmm27", sizeof("zmm27") - 1 },
    { "zmm28", sizeof("zmm28") - 1 },
    { "zmm29", sizeof("zmm29") - 1 },
    { "zmm30", sizeof("zmm30") - 1 },
    { "zmm31", sizeof("zmm31") - 1 },

    { "tmm0", sizeof("tmm0") - 1 },
    { "tmm1", sizeof("tmm1") - 1 },
    { "tmm2", sizeof("tmm2") - 1 },
    { "tmm3", sizeof("tmm3") - 1 },
    { "tmm4", sizeof("tmm4") - 1 },
    { "tmm5", sizeof("tmm5") - 1 },
    { "tmm6", sizeof("tmm6") - 1 },
    { "tmm7", sizeof("tmm7") - 1 },

    { "flags", sizeof("flags") - 1 },
    { "eflags", sizeof("eflags") - 1 },
    { "rflags", sizeof("rflags") - 1 },

    { "ip", sizeof("ip") - 1 },
    { "eip", sizeof("eip") - 1 },
    { "rip", sizeof("rip") - 1 },

    { "es", sizeof("es") - 1 },
    { "cs", sizeof("cs") - 1 },
    { "ss", sizeof("ss") - 1 },
    { "ds", sizeof("ds") - 1 },
    { "fs", sizeof("fs") - 1 },
    { "gs", sizeof("gs") - 1 },

    { "gdtr", sizeof("gdtr") - 1 },
    { "ldtr", sizeof("ldtr") - 1 },
    { "idtr", sizeof("idtr") - 1 },
    { "tr", sizeof("tr") - 1 },

    { "tr0", sizeof("tr0") - 1 },
    { "tr1", sizeof("tr1") - 1 },
    { "tr2", sizeof("tr2") - 1 },
    { "tr3", sizeof("tr3") - 1 },
    { "tr4", sizeof("tr4") - 1 },
    { "tr5", sizeof("tr5") - 1 },
    { "tr6", sizeof("tr6") - 1 },
    { "tr7", sizeof("tr7") - 1 },

    { "cr0", sizeof("cr0") - 1 },
    { "cr1", sizeof("cr1") - 1 },
    { "cr2", sizeof("cr2") - 1 },
    { "cr3", sizeof("cr3") - 1 },
    { "cr4", sizeof("cr4") - 1 },
    { "cr5", sizeof("cr5") - 1 },
    { "cr6", sizeof("cr6") - 1 },
    { "cr7", sizeof("cr7") - 1 },
    { "cr8", sizeof("cr8") - 1 },
    { "cr9", sizeof("cr9") - 1 },
    { "cr10", sizeof("cr10") - 1 },
    { "cr11", sizeof("cr11") - 1 },
    { "cr12", sizeof("cr12") - 1 },
    { "cr13", sizeof("cr13") - 1 },
    { "cr14", sizeof("cr14") - 1 },
    { "cr15", sizeof("cr15") - 1 },

    { "dr0", sizeof("dr0") - 1 },
    { "dr1", sizeof("dr1") - 1 },
    { "dr2", sizeof("dr2") - 1 },
    { "dr3", sizeof("dr3") - 1 },
    { "dr4", sizeof("dr4") - 1 },
    { "dr5", sizeof("dr5") - 1 },
    { "dr6", sizeof("dr6") - 1 },
    { "dr7", sizeof("dr7") - 1 },
    { "dr8", sizeof("dr8") - 1 },
    { "dr9", sizeof("dr9") - 1 },
    { "dr10", sizeof("dr10") - 1 },
    { "dr11", sizeof("dr11") - 1 },
    { "dr12", sizeof("dr12") - 1 },
    { "dr13", sizeof("dr13") - 1 },
    { "dr14", sizeof("dr14") - 1 },
    { "dr15", sizeof("dr15") - 1 },

    { "k0", sizeof("k0") - 1 },
    { "k1", sizeof("k1") - 1 },
    { "k2", sizeof("k2") - 1 },
    { "k3", sizeof("k3") - 1 },
    { "k4", sizeof("k4") - 1 },
    { "k5", sizeof("k5") - 1 },
    { "k6", sizeof("k6") - 1 },
    { "k7", sizeof("k7") - 1 },

    { "bnd0", sizeof("bnd0") - 1 },
    { "bnd1", sizeof("bnd1") - 1 },
    { "bnd2", sizeof("bnd2") - 1 },
    { "bnd3", sizeof("bnd3") - 1 },
    { "bndcfg", sizeof("bndcfg") - 1 },
    { "bndstatus", sizeof("bndstatus") - 1 },

    { "mxcsr", sizeof("mxcsr") - 1 },
    { "pkru", sizeof("pkru") - 1 },
    { "xcr0", sizeof("xcr0") - 1 },
    { "uif", sizeof("uif") - 1 }
};
# 34 "deps/zydis/src/Register.c" 2
# 42 "deps/zydis/src/Register.c"
typedef struct ZydisRegisterLookupItem
{



    ZydisRegisterClass class;



    ZyanI8 id;



    ZydisRegisterWidth width;



    ZydisRegisterWidth width64;
} ZydisRegisterLookupItem;

# 1 "deps/zydis/src/Generated/RegisterLookup.inc" 1
static const ZydisRegisterLookupItem REG_LOOKUP[] =
{
                     { ZYDIS_REGCLASS_INVALID, -1, 0, 0 },
                     { ZYDIS_REGCLASS_GPR8, 0, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 1, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 2, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 3, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 4, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 5, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 6, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 7, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 8, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 9, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 10, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 11, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 12, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 13, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 14, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 15, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 16, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 17, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 18, 8, 8 },
                     { ZYDIS_REGCLASS_GPR8, 19, 8, 8 },
                     { ZYDIS_REGCLASS_GPR16, 0, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 1, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 2, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 3, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 4, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 5, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 6, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 7, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 8, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 9, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 10, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 11, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 12, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 13, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 14, 16, 16 },
                     { ZYDIS_REGCLASS_GPR16, 15, 16, 16 },
                     { ZYDIS_REGCLASS_GPR32, 0, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 1, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 2, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 3, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 4, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 5, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 6, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 7, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 8, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 9, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 10, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 11, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 12, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 13, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 14, 32, 32 },
                     { ZYDIS_REGCLASS_GPR32, 15, 32, 32 },
                     { ZYDIS_REGCLASS_GPR64, 0, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 1, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 2, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 3, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 4, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 5, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 6, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 7, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 8, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 9, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 10, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 11, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 12, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 13, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 14, 0, 64 },
                     { ZYDIS_REGCLASS_GPR64, 15, 0, 64 },
                     { ZYDIS_REGCLASS_X87, 0, 80, 80 },
                     { ZYDIS_REGCLASS_X87, 1, 80, 80 },
                     { ZYDIS_REGCLASS_X87, 2, 80, 80 },
                     { ZYDIS_REGCLASS_X87, 3, 80, 80 },
                     { ZYDIS_REGCLASS_X87, 4, 80, 80 },
                     { ZYDIS_REGCLASS_X87, 5, 80, 80 },
                     { ZYDIS_REGCLASS_X87, 6, 80, 80 },
                     { ZYDIS_REGCLASS_X87, 7, 80, 80 },
                     { ZYDIS_REGCLASS_INVALID, -1, 16, 16 },
                     { ZYDIS_REGCLASS_INVALID, -1, 16, 16 },
                     { ZYDIS_REGCLASS_INVALID, -1, 16, 16 },
                     { ZYDIS_REGCLASS_MMX, 0, 64, 64 },
                     { ZYDIS_REGCLASS_MMX, 1, 64, 64 },
                     { ZYDIS_REGCLASS_MMX, 2, 64, 64 },
                     { ZYDIS_REGCLASS_MMX, 3, 64, 64 },
                     { ZYDIS_REGCLASS_MMX, 4, 64, 64 },
                     { ZYDIS_REGCLASS_MMX, 5, 64, 64 },
                     { ZYDIS_REGCLASS_MMX, 6, 64, 64 },
                     { ZYDIS_REGCLASS_MMX, 7, 64, 64 },
                     { ZYDIS_REGCLASS_XMM, 0, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 1, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 2, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 3, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 4, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 5, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 6, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 7, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 8, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 9, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 10, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 11, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 12, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 13, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 14, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 15, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 16, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 17, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 18, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 19, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 20, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 21, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 22, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 23, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 24, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 25, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 26, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 27, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 28, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 29, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 30, 128, 128 },
                     { ZYDIS_REGCLASS_XMM, 31, 128, 128 },
                     { ZYDIS_REGCLASS_YMM, 0, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 1, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 2, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 3, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 4, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 5, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 6, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 7, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 8, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 9, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 10, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 11, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 12, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 13, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 14, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 15, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 16, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 17, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 18, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 19, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 20, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 21, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 22, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 23, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 24, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 25, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 26, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 27, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 28, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 29, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 30, 256, 256 },
                     { ZYDIS_REGCLASS_YMM, 31, 256, 256 },
                     { ZYDIS_REGCLASS_ZMM, 0, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 1, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 2, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 3, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 4, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 5, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 6, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 7, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 8, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 9, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 10, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 11, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 12, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 13, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 14, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 15, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 16, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 17, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 18, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 19, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 20, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 21, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 22, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 23, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 24, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 25, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 26, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 27, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 28, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 29, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 30, 512, 512 },
                     { ZYDIS_REGCLASS_ZMM, 31, 512, 512 },
                     { ZYDIS_REGCLASS_TMM, 0, 8192, 8192 },
                     { ZYDIS_REGCLASS_TMM, 1, 8192, 8192 },
                     { ZYDIS_REGCLASS_TMM, 2, 8192, 8192 },
                     { ZYDIS_REGCLASS_TMM, 3, 8192, 8192 },
                     { ZYDIS_REGCLASS_TMM, 4, 8192, 8192 },
                     { ZYDIS_REGCLASS_TMM, 5, 8192, 8192 },
                     { ZYDIS_REGCLASS_TMM, 6, 8192, 8192 },
                     { ZYDIS_REGCLASS_TMM, 7, 8192, 8192 },
                     { ZYDIS_REGCLASS_FLAGS, -1, 16, 16 },
                     { ZYDIS_REGCLASS_FLAGS, -1, 32, 32 },
                     { ZYDIS_REGCLASS_FLAGS, -1, 0, 64 },
                     { ZYDIS_REGCLASS_IP, -1, 16, 16 },
                     { ZYDIS_REGCLASS_IP, -1, 32, 32 },
                     { ZYDIS_REGCLASS_IP, -1, 0, 64 },
                     { ZYDIS_REGCLASS_SEGMENT, 0, 16, 16 },
                     { ZYDIS_REGCLASS_SEGMENT, 1, 16, 16 },
                     { ZYDIS_REGCLASS_SEGMENT, 2, 16, 16 },
                     { ZYDIS_REGCLASS_SEGMENT, 3, 16, 16 },
                     { ZYDIS_REGCLASS_SEGMENT, 4, 16, 16 },
                     { ZYDIS_REGCLASS_SEGMENT, 5, 16, 16 },
                     { ZYDIS_REGCLASS_TABLE, -1, 0, 0 },
                     { ZYDIS_REGCLASS_TABLE, -1, 0, 0 },
                     { ZYDIS_REGCLASS_TABLE, -1, 0, 0 },
                     { ZYDIS_REGCLASS_TABLE, -1, 0, 0 },
                     { ZYDIS_REGCLASS_TEST, 0, 32, 32 },
                     { ZYDIS_REGCLASS_TEST, 1, 32, 32 },
                     { ZYDIS_REGCLASS_TEST, 2, 32, 32 },
                     { ZYDIS_REGCLASS_TEST, 3, 32, 32 },
                     { ZYDIS_REGCLASS_TEST, 4, 32, 32 },
                     { ZYDIS_REGCLASS_TEST, 5, 32, 32 },
                     { ZYDIS_REGCLASS_TEST, 6, 32, 32 },
                     { ZYDIS_REGCLASS_TEST, 7, 32, 32 },
                     { ZYDIS_REGCLASS_CONTROL, 0, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 1, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 2, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 3, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 4, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 5, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 6, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 7, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 8, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 9, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 10, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 11, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 12, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 13, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 14, 32, 64 },
                     { ZYDIS_REGCLASS_CONTROL, 15, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 0, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 1, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 2, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 3, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 4, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 5, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 6, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 7, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 8, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 9, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 10, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 11, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 12, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 13, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 14, 32, 64 },
                     { ZYDIS_REGCLASS_DEBUG, 15, 32, 64 },
                     { ZYDIS_REGCLASS_MASK, 0, 64, 64 },
                     { ZYDIS_REGCLASS_MASK, 1, 64, 64 },
                     { ZYDIS_REGCLASS_MASK, 2, 64, 64 },
                     { ZYDIS_REGCLASS_MASK, 3, 64, 64 },
                     { ZYDIS_REGCLASS_MASK, 4, 64, 64 },
                     { ZYDIS_REGCLASS_MASK, 5, 64, 64 },
                     { ZYDIS_REGCLASS_MASK, 6, 64, 64 },
                     { ZYDIS_REGCLASS_MASK, 7, 64, 64 },
                     { ZYDIS_REGCLASS_BOUND, 0, 128, 128 },
                     { ZYDIS_REGCLASS_BOUND, 1, 128, 128 },
                     { ZYDIS_REGCLASS_BOUND, 2, 128, 128 },
                     { ZYDIS_REGCLASS_BOUND, 3, 128, 128 },
                     { ZYDIS_REGCLASS_INVALID, -1, 64, 64 },
                     { ZYDIS_REGCLASS_INVALID, -1, 64, 64 },
                     { ZYDIS_REGCLASS_INVALID, -1, 32, 32 },
                     { ZYDIS_REGCLASS_INVALID, -1, 32, 32 },
                     { ZYDIS_REGCLASS_INVALID, -1, 64, 64 },
                     { ZYDIS_REGCLASS_INVALID, -1, 1, 1 }
};
# 63 "deps/zydis/src/Register.c" 2




typedef struct ZydisRegisterClassLookupItem_
{



    ZydisRegister lo;



    ZydisRegister hi;



    ZydisRegisterWidth width;



    ZydisRegisterWidth width64;
} ZydisRegisterClassLookupItem;

# 1 "deps/zydis/src/Generated/RegisterClassLookup.inc" 1
static const ZydisRegisterClassLookupItem REG_CLASS_LOOKUP[] =
{
                  { ZYDIS_REGISTER_NONE, ZYDIS_REGISTER_NONE, 0, 0 },
                  { ZYDIS_REGISTER_AL, ZYDIS_REGISTER_R15B, 8, 8 },
                  { ZYDIS_REGISTER_AX, ZYDIS_REGISTER_R15W, 16, 16 },
                  { ZYDIS_REGISTER_EAX, ZYDIS_REGISTER_R15D, 32, 32 },
                  { ZYDIS_REGISTER_RAX, ZYDIS_REGISTER_R15, 0, 64 },
                  { ZYDIS_REGISTER_ST0, ZYDIS_REGISTER_ST7, 80, 80 },
                  { ZYDIS_REGISTER_MM0, ZYDIS_REGISTER_MM7, 64, 64 },
                  { ZYDIS_REGISTER_XMM0, ZYDIS_REGISTER_XMM31, 128, 128 },
                  { ZYDIS_REGISTER_YMM0, ZYDIS_REGISTER_YMM31, 256, 256 },
                  { ZYDIS_REGISTER_ZMM0, ZYDIS_REGISTER_ZMM31, 512, 512 },
                  { ZYDIS_REGISTER_TMM0, ZYDIS_REGISTER_TMM7, 8192, 8192 },
                  { ZYDIS_REGISTER_NONE, ZYDIS_REGISTER_NONE, 0, 0 },
                  { ZYDIS_REGISTER_NONE, ZYDIS_REGISTER_NONE, 0, 0 },
                  { ZYDIS_REGISTER_ES, ZYDIS_REGISTER_GS, 16, 16 },
                  { ZYDIS_REGISTER_NONE, ZYDIS_REGISTER_NONE, 0, 0 },
                  { ZYDIS_REGISTER_TR0, ZYDIS_REGISTER_TR7, 32, 32 },
                  { ZYDIS_REGISTER_CR0, ZYDIS_REGISTER_CR15, 32, 64 },
                  { ZYDIS_REGISTER_DR0, ZYDIS_REGISTER_DR15, 32, 64 },
                  { ZYDIS_REGISTER_K0, ZYDIS_REGISTER_K7, 64, 64 },
                  { ZYDIS_REGISTER_BND0, ZYDIS_REGISTER_BND3, 128, 128 }
};
# 88 "deps/zydis/src/Register.c" 2
# 97 "deps/zydis/src/Register.c"
ZydisRegister ZydisRegisterEncode(ZydisRegisterClass register_class, ZyanU8 id)
{
    if ((register_class == ZYDIS_REGCLASS_INVALID) ||
        (register_class == ZYDIS_REGCLASS_FLAGS) ||
        (register_class == ZYDIS_REGCLASS_IP))
    {
        return ZYDIS_REGISTER_NONE;
    }

    if ((ZyanUSize)register_class >= (sizeof(REG_CLASS_LOOKUP) / sizeof((REG_CLASS_LOOKUP)[0])))
    {
        return ZYDIS_REGISTER_NONE;
    }

    const ZydisRegisterClassLookupItem* item = &REG_CLASS_LOOKUP[register_class];
    if (id <= (item->hi - item->lo))
    {
        return item->lo + id;
    }

    return ZYDIS_REGISTER_NONE;
}

ZyanI8 ZydisRegisterGetId(ZydisRegister reg)
{
    if ((ZyanUSize)reg >= (sizeof(REG_LOOKUP) / sizeof((REG_LOOKUP)[0])))
    {
        return -1;
    }

    return REG_LOOKUP[reg].id;
}

ZydisRegisterClass ZydisRegisterGetClass(ZydisRegister reg)
{
    if ((ZyanUSize)reg >= (sizeof(REG_LOOKUP) / sizeof((REG_LOOKUP)[0])))
    {
        return ZYDIS_REGCLASS_INVALID;
    }

    return REG_LOOKUP[reg].class;
}

ZydisRegisterWidth ZydisRegisterGetWidth(ZydisMachineMode mode, ZydisRegister reg)
{
    if ((ZyanUSize)reg >= (sizeof(REG_LOOKUP) / sizeof((REG_LOOKUP)[0])))
    {
        return 0;
    }

    return (mode == ZYDIS_MACHINE_MODE_LONG_64)
        ? REG_LOOKUP[reg].width64
        : REG_LOOKUP[reg].width;
}

ZydisRegister ZydisRegisterGetLargestEnclosing(ZydisMachineMode mode, ZydisRegister reg)
{
    if ((ZyanUSize)reg >= (sizeof(REG_LOOKUP) / sizeof((REG_LOOKUP)[0])))
    {
        return ZYDIS_REGISTER_NONE;
    }

    if (mode > ZYDIS_MACHINE_MODE_MAX_VALUE)
    {
        return ZYDIS_REGISTER_NONE;
    }

    const ZydisRegisterClass reg_class = REG_LOOKUP[reg].class;

    if ((reg_class == ZYDIS_REGCLASS_INVALID) ||
        ((reg_class == ZYDIS_REGCLASS_GPR64) && (mode != ZYDIS_MACHINE_MODE_LONG_64)))
    {
        return ZYDIS_REGISTER_NONE;
    }

    static const ZydisRegister STATIC_MAPPING[ZYDIS_REGCLASS_MAX_VALUE + 1][3] =
    {

        [ZYDIS_REGCLASS_FLAGS] = { ZYDIS_REGISTER_FLAGS, ZYDIS_REGISTER_EFLAGS, ZYDIS_REGISTER_RFLAGS },
        [ZYDIS_REGCLASS_IP ] = { ZYDIS_REGISTER_IP , ZYDIS_REGISTER_EIP , ZYDIS_REGISTER_RIP },
    };
    
# 178 "deps/zydis/src/Register.c" 3
   (void) ((!!(
# 178 "deps/zydis/src/Register.c"
   reg_class < (sizeof(STATIC_MAPPING) / sizeof((STATIC_MAPPING)[0]))
# 178 "deps/zydis/src/Register.c" 3
   )) || (_assert(
# 178 "deps/zydis/src/Register.c"
   "reg_class < (sizeof(STATIC_MAPPING) / sizeof((STATIC_MAPPING)[0]))"
# 178 "deps/zydis/src/Register.c" 3
   ,"deps/zydis/src/Register.c",178),0))
# 178 "deps/zydis/src/Register.c"
                                                             ;

    ZyanU8 mode_bits;
    switch (mode)
    {
    case ZYDIS_MACHINE_MODE_LONG_64:
        mode_bits = 2;
        break;
    case ZYDIS_MACHINE_MODE_LONG_COMPAT_32:
    case ZYDIS_MACHINE_MODE_LEGACY_32:
        mode_bits = 1;
        break;
    case ZYDIS_MACHINE_MODE_LONG_COMPAT_16:
    case ZYDIS_MACHINE_MODE_LEGACY_16:
    case ZYDIS_MACHINE_MODE_REAL_16:
        mode_bits = 0;
        break;
    default:
        { 
# 196 "deps/zydis/src/Register.c" 3
       (void) ((!!(
# 196 "deps/zydis/src/Register.c"
       0
# 196 "deps/zydis/src/Register.c" 3
       )) || (_assert(
# 196 "deps/zydis/src/Register.c"
       "0"
# 196 "deps/zydis/src/Register.c" 3
       ,"deps/zydis/src/Register.c",196),0))
# 196 "deps/zydis/src/Register.c"
       ; abort(); };
    }

    const ZydisRegister static_reg = STATIC_MAPPING[reg_class][mode_bits];
    if (static_reg != ZYDIS_REGISTER_NONE)
    {
        return static_reg;
    }

    static const ZyanU8 GPR8_MAPPING[20] =
    {
                    0,
                    1,
                    2,
                    3,
                    0,
                    1,
                    2,
                    3,
                    4,
                    5,
                    6,
                    7,
                    8,
                    9,
                   10,
                   11,
                   12,
                   13,
                   14,
                   15
    };

    ZyanU8 reg_id = REG_LOOKUP[reg].id;
    switch (reg_class)
    {
    case ZYDIS_REGCLASS_GPR8:
        reg_id = GPR8_MAPPING[reg_id];
        ; __attribute__((__fallthrough__));
    case ZYDIS_REGCLASS_GPR16:
    case ZYDIS_REGCLASS_GPR32:
    case ZYDIS_REGCLASS_GPR64:
        switch (mode_bits)
        {
        case 2:
            return REG_CLASS_LOOKUP[ZYDIS_REGCLASS_GPR64].lo + reg_id;
        case 1:
            return REG_CLASS_LOOKUP[ZYDIS_REGCLASS_GPR32].lo + reg_id;
        case 0:
            return REG_CLASS_LOOKUP[ZYDIS_REGCLASS_GPR16].lo + reg_id;
        default:
            { 
# 247 "deps/zydis/src/Register.c" 3
           (void) ((!!(
# 247 "deps/zydis/src/Register.c"
           0
# 247 "deps/zydis/src/Register.c" 3
           )) || (_assert(
# 247 "deps/zydis/src/Register.c"
           "0"
# 247 "deps/zydis/src/Register.c" 3
           ,"deps/zydis/src/Register.c",247),0))
# 247 "deps/zydis/src/Register.c"
           ; abort(); };
        }
    case ZYDIS_REGCLASS_XMM:
    case ZYDIS_REGCLASS_YMM:
    case ZYDIS_REGCLASS_ZMM:



        return REG_CLASS_LOOKUP[ZYDIS_REGCLASS_ZMM].lo + reg_id;

    default:
        return ZYDIS_REGISTER_NONE;
    }
}

const char* ZydisRegisterGetString(ZydisRegister reg)
{
    if ((ZyanUSize)reg >= (sizeof(STR_REGISTERS) / sizeof((STR_REGISTERS)[0])))
    {
        return ((void*)0);
    }

    return STR_REGISTERS[reg].data;
}

const ZydisShortString* ZydisRegisterGetStringWrapped(ZydisRegister reg)
{
    if ((ZyanUSize)reg >= (sizeof(STR_REGISTERS) / sizeof((STR_REGISTERS)[0])))
    {
        return ((void*)0);
    }

    return &STR_REGISTERS[reg];
}





ZydisRegisterWidth ZydisRegisterClassGetWidth(ZydisMachineMode mode,
    ZydisRegisterClass register_class)
{
    if ((ZyanUSize)register_class >= (sizeof(REG_CLASS_LOOKUP) / sizeof((REG_CLASS_LOOKUP)[0])))
    {
        return 0;
    }

    return (mode == ZYDIS_MACHINE_MODE_LONG_64)
        ? REG_CLASS_LOOKUP[register_class].width64
        : REG_CLASS_LOOKUP[register_class].width;
}
