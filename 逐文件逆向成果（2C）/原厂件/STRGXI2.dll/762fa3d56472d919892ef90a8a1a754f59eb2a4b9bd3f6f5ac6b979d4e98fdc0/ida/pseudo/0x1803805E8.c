int __cdecl vsnprintf_s_l(
        char *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const char *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  int result; // eax
  int v11; // edi
  int v12; // r14d

  if ( Format == nullptr )
    goto LABEL_19;
  if ( MaxCount != 0 )
  {
    if ( Buffer == nullptr )
    {
LABEL_19:
      *errno() = 22;
      goto LABEL_20;
    }
  }
  else if ( Buffer == nullptr )
  {
    if ( BufferCount == 0 )
      return 0;
    goto LABEL_19;
  }
  if ( BufferCount == 0 )
    goto LABEL_19;
  if ( BufferCount > MaxCount )
  {
    v11 = *errno();
    result = vsnprintf_helper(
               (__int64 (__fastcall *)(FILE *, __int64, __int64, __int64))output_s_l,
               Buffer,
               MaxCount + 1,
               (__int64)Format,
               (__int64)Locale,
               (__int64)ArgList);
    if ( result == -2 )
    {
      if ( *errno() == 34 )
        *errno() = v11;
      return -1;
    }
    goto LABEL_16;
  }
  v12 = *errno();
  result = vsnprintf_helper(
             (__int64 (__fastcall *)(FILE *, __int64, __int64, __int64))output_s_l,
             Buffer,
             BufferCount,
             (__int64)Format,
             (__int64)Locale,
             (__int64)ArgList);
  Buffer[BufferCount - 1] = 0;
  if ( result != -2 )
  {
LABEL_16:
    if ( result >= 0 )
      return result;
    goto LABEL_17;
  }
  if ( MaxCount == -1 )
  {
    if ( *errno() == 34 )
      *errno() = v12;
    return -1;
  }
LABEL_17:
  *Buffer = 0;
  if ( result == -2 )
  {
    *errno() = 34;
LABEL_20:
    invalid_parameter_noinfo();
  }
  return -1;
}
