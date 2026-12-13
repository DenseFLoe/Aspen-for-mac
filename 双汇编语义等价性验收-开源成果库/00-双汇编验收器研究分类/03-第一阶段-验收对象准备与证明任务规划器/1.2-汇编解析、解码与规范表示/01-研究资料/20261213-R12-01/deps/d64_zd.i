# 0 "deps/zd.c"
# 0 "<built-in>"
# 0 "<command-line>"
# 1 "deps/zd.c"

# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 1 3
# 9 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/stdio.h" 3
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_stdio_config.h" 1 3
# 10 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_stdio_config.h" 3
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
# 11 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/corecrt_stdio_config.h" 2 3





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
# 3 "deps/zd.c" 2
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





# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/crtdefs.h" 1 3
# 7 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/limits.h" 2 3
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
# 4 "deps/zd.c" 2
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
# 5 "deps/zd.c" 2
# 1 "deps/zydis/include/Zydis/Zydis.h" 1
# 35 "deps/zydis/include/Zydis/Zydis.h"
# 1 "deps/zycore-c/include/Zycore/Defines.h" 1
# 294 "deps/zycore-c/include/Zycore/Defines.h"
# 1 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/assert.h" 1 3
# 24 "C:/Users/Administrator/Desktop/Aspen 逆向/tool/编译工具链/MinGW/x64/m64/x86_64-w64-mingw32/include/assert.h" 3
__attribute__ ((__dllimport__)) void __attribute__((__cdecl__)) __attribute__ ((__noreturn__)) _wassert(const wchar_t *_Message,const wchar_t *_File,unsigned _Line);
void __attribute__((__cdecl__)) __attribute__ ((__noreturn__)) _assert (const char *_Message, const char *_File, unsigned _Line);
# 295 "deps/zycore-c/include/Zycore/Defines.h" 2
# 36 "deps/zydis/include/Zydis/Zydis.h" 2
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
# 37 "deps/zydis/include/Zydis/Zydis.h" 2


# 1 "deps/zydis/include/Zydis/Decoder.h" 1
# 37 "deps/zydis/include/Zydis/Decoder.h"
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
# 40 "deps/zydis/include/Zydis/Zydis.h" 2
# 52 "deps/zydis/include/Zydis/Zydis.h"
# 1 "deps/zydis/include/Zydis/Segment.h" 1
# 68 "deps/zydis/include/Zydis/Segment.h"
typedef enum ZydisInstructionSegment_
{
    ZYDIS_INSTR_SEGMENT_NONE,



    ZYDIS_INSTR_SEGMENT_PREFIXES,



    ZYDIS_INSTR_SEGMENT_REX,



    ZYDIS_INSTR_SEGMENT_XOP,



    ZYDIS_INSTR_SEGMENT_VEX,



    ZYDIS_INSTR_SEGMENT_EVEX,



    ZYDIS_INSTR_SEGMENT_MVEX,



    ZYDIS_INSTR_SEGMENT_OPCODE,



    ZYDIS_INSTR_SEGMENT_MODRM,



    ZYDIS_INSTR_SEGMENT_SIB,



    ZYDIS_INSTR_SEGMENT_DISPLACEMENT,



    ZYDIS_INSTR_SEGMENT_IMMEDIATE,




    ZYDIS_INSTR_SEGMENT_MAX_VALUE = ZYDIS_INSTR_SEGMENT_IMMEDIATE,



    ZYDIS_INSTR_SEGMENT_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_INSTR_SEGMENT_MAX_VALUE) >> (31)) > 0) )
} ZydisInstructionSegment;




typedef struct ZydisInstructionSegments_
{



    ZyanU8 count;
    struct
    {



        ZydisInstructionSegment type;



        ZyanU8 offset;



        ZyanU8 size;
    } segments[9];
} ZydisInstructionSegments;
# 165 "deps/zydis/include/Zydis/Segment.h"
 ZyanStatus ZydisGetInstructionSegments(const ZydisDecodedInstruction* instruction,
        ZydisInstructionSegments* segments);
# 53 "deps/zydis/include/Zydis/Zydis.h" 2
# 64 "deps/zydis/include/Zydis/Zydis.h"
# 1 "deps/zydis/include/Zydis/Utils.h" 1
# 75 "deps/zydis/include/Zydis/Utils.h"
 ZyanStatus ZydisCalcAbsoluteAddress(const ZydisDecodedInstruction* instruction,
    const ZydisDecodedOperand* operand, ZyanU64 runtime_address, ZyanU64* result_address);
# 95 "deps/zydis/include/Zydis/Utils.h"
 ZyanStatus ZydisCalcAbsoluteAddressEx(const ZydisDecodedInstruction* instruction,
    const ZydisDecodedOperand* operand, ZyanU64 runtime_address,
    const ZydisRegisterContext* register_context, ZyanU64* result_address);
# 65 "deps/zydis/include/Zydis/Zydis.h" 2
# 132 "deps/zydis/include/Zydis/Zydis.h"
typedef enum ZydisFeature_
{
    ZYDIS_FEATURE_DECODER,
    ZYDIS_FEATURE_ENCODER,
    ZYDIS_FEATURE_FORMATTER,
    ZYDIS_FEATURE_AVX512,
    ZYDIS_FEATURE_KNC,
    ZYDIS_FEATURE_SEGMENT,




    ZYDIS_FEATURE_MAX_VALUE = ZYDIS_FEATURE_SEGMENT,



    ZYDIS_FEATURE_REQUIRED_BITS = ( (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (0)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (1)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (2)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (3)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (4)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (5)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (6)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (7)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (8)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (9)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (10)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (11)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (12)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (13)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (14)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (15)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (16)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (17)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (18)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (19)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (20)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (21)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (22)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (23)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (24)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (25)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (26)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (27)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (28)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (29)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (30)) > 0) + (((unsigned long)(ZYDIS_FEATURE_MAX_VALUE) >> (31)) > 0) )
} ZydisFeature;
# 163 "deps/zydis/include/Zydis/Zydis.h"
 ZyanU64 ZydisGetVersion(void);
# 173 "deps/zydis/include/Zydis/Zydis.h"
 ZyanStatus ZydisIsFeatureEnabled(ZydisFeature feature);
# 6 "deps/zd.c" 2

int main(void) {
 char hex[31]; int b;
 while(scanf("%d %30s",&b,hex)==2) {
  unsigned char bytes[15]; size_t len=strlen(hex)/2;
  if ((b!=64 && b!=32)||!len||strlen(hex)!=len*2||strspn(hex,"0123456789abcdef")!=2*len)return 2;
  for (size_t j=0;j<len;j++){char v[]={hex[j*2],hex[j*2+1],0};bytes[j]=(unsigned char)strtol(v,
# 12 "deps/zd.c" 3
                                                                                              ((void *)0)
# 12 "deps/zd.c"
                                                                                                  ,16);}
  ZydisDecoder d;
  if(!(!((ZydisDecoderInit(&d,b==64?ZYDIS_MACHINE_MODE_LONG_64:ZYDIS_MACHINE_MODE_LEGACY_32,b==64?ZYDIS_STACK_WIDTH_64:ZYDIS_STACK_WIDTH_32)) & 0x80000000u)))return 3;
  ZydisDecodedInstruction i; ZydisDecodedOperand ops[10];
  ZyanStatus rc=ZydisDecoderDecodeFull(&d,bytes,len,&i,ops);
  if (!(!((rc) & 0x80000000u))){printf("{\"error\":\"%08x\"}\n",(unsigned)rc);continue;}
  printf("{\"m\":\"%s\",\"n\":%u,\"ow\":%u,\"aw\":%u,\"enc\":%u,\"map\":%u,\"opcode\":%u,\"attr\":\"%llx\",\"visible\":%u,",ZydisMnemonicGetString(i.mnemonic),i.length,i.operand_width,i.address_width,i.encoding,i.opcode_map,i.opcode,(unsigned long long)i.attributes,i.operand_count_visible);
  if (i.cpu_flags)printf("\"flags\":[%u,%u,%u,%u,%u],",i.cpu_flags->tested,i.cpu_flags->modified,i.cpu_flags->set_0,i.cpu_flags->set_1,i.cpu_flags->undefined);
  else printf("\"flags\":null,");
  printf("\"prefix\":[");
  for(unsigned j=0;j<i.raw.prefix_count;j++)printf("%s[%u,%u]",j?",":"",i.raw.prefixes[j].value,i.raw.prefixes[j].type);
  printf("],\"fields\":{\"disp\":[%u,%u],\"imm\":[%u,%u],\"imm2\":[%u,%u],\"modrm\":%d,\"sib\":%d},\"ops\":[",i.raw.disp.offset,i.raw.disp.size,i.raw.imm[0].offset,i.raw.imm[0].size,i.raw.imm[1].offset,i.raw.imm[1].size,(i.attributes&(1ULL << 0))?i.raw.modrm.offset:-1,(i.attributes&(1ULL << 1))?i.raw.sib.offset:-1);
  for(unsigned j=0;j<i.operand_count;j++){
   ZydisDecodedOperand *o=ops+j;
   printf("%s{\"vis\":%u,\"action\":%u,\"enc\":%u,\"bits\":%u,\"elem\":%u,",j?",":"",o->visibility,o->actions,o->encoding,o->size,o->element_size);
   switch(o->type){
   case ZYDIS_OPERAND_TYPE_REGISTER:printf("\"reg\":\"%s\"",ZydisRegisterGetString(o->reg.value));break;
   case ZYDIS_OPERAND_TYPE_MEMORY:printf("\"mem\":[\"%s\",\"%s\",\"%s\",%u,%lld,%u]",ZydisRegisterGetString(o->mem.segment),ZydisRegisterGetString(o->mem.base),ZydisRegisterGetString(o->mem.index),o->mem.scale,(long long)o->mem.disp.value,o->mem.type);break;
   case ZYDIS_OPERAND_TYPE_IMMEDIATE:printf("\"imm\":\"%llx\",\"signed\":%u,\"relative\":%u",(unsigned long long)o->imm.value.u,o->imm.is_signed,o->imm.is_relative);break;
   case ZYDIS_OPERAND_TYPE_POINTER:printf("\"ptr\":[%u,%u]",o->ptr.segment,o->ptr.offset);break;
   default:printf("\"unknown\":true");break;
   }
   printf("}");
  }
  puts("]}");
 }
 return ferror(
# 38 "deps/zd.c" 3
              (__acrt_iob_func(0))
# 38 "deps/zd.c"
                   )||ferror(
# 38 "deps/zd.c" 3
                             (__acrt_iob_func(1))
# 38 "deps/zd.c"
                                   );
}
