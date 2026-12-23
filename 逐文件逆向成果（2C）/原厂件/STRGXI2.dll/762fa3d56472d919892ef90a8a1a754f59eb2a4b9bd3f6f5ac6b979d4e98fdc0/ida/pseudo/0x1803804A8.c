int __cdecl vsnprintf_c_l(
        char *const Buffer,
        const size_t BufferCount,
        const char *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  int result; // eax

  result = vsnprintf_helper(
             (unsigned int)output_l,
             (_DWORD)Buffer,
             BufferCount,
             (_DWORD)Format,
             (__int64)Locale,
             (__int64)ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
