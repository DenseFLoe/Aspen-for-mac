int __cdecl _vfwprintf_l(FILE *const Stream, const wchar_t *const Format, const _locale_t Locale, va_list ArgList)
{
  unsigned __int64 *v4; // eax

  v4 = (unsigned __int64 *)sub_1021FE90();
  return __stdio_common_vfwprintf(*v4, Stream, Format, Locale, ArgList);
}
