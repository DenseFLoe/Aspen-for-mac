int __cdecl vsprintf_s_l(
        char *const Buffer,
        const size_t BufferCount,
        const char *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  int result; // eax

  if ( Format == nullptr || Buffer == nullptr || BufferCount == 0 )
  {
    *errno() = 22;
    goto LABEL_9;
  }
  result = vsnprintf_helper(
             (__int64 (__fastcall *)(FILE *, __int64, __int64, __int64))output_s_l,
             Buffer,
             BufferCount,
             (__int64)Format,
             (__int64)Locale,
             (__int64)ArgList);
  if ( result < 0 )
    *Buffer = 0;
  if ( result == -2 )
  {
    *errno() = 34;
LABEL_9:
    invalid_parameter_noinfo();
    return -1;
  }
  return result;
}
