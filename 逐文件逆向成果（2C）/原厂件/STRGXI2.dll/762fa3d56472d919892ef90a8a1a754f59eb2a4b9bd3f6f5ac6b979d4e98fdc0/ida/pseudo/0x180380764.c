int __cdecl vsprintf_p_l(
        char *const Buffer,
        const size_t BufferCount,
        const char *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  int result; // eax

  result = vsnprintf_helper(
             (__int64 (__fastcall *)(FILE *, __int64, __int64, __int64))output_p_l,
             Buffer,
             BufferCount,
             (__int64)Format,
             (__int64)Locale,
             (__int64)ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
