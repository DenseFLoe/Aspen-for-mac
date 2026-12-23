int __cdecl vfprintf_s(FILE *const Stream, const char *const Format, va_list ArgList)
{
  return vfprintf_helper(
           (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))output_s_l,
           (__int64)Stream,
           (__int64)Format,
           0,
           (__int64)ArgList);
}
