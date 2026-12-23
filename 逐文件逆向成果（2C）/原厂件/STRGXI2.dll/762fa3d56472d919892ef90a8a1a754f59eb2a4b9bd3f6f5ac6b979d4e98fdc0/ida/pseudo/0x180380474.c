int __cdecl vsnprintf_c(char *const Buffer, const size_t BufferCount, const char *const Format, va_list ArgList)
{
  int result; // eax

  result = vsnprintf_helper((unsigned int)output_l, (_DWORD)Buffer, BufferCount, (_DWORD)Format, 0, (__int64)ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
