int __cdecl vprintf_l_0(const char *const Format, const _locale_t Locale, va_list ArgList)
{
  return vscprintf_helper(
           (__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64))output_l,
           (__int64)Format,
           (__int64)Locale,
           (__int64)ArgList);
}
