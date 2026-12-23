int __cdecl vsnprintf_l(
        char *const Buffer,
        const size_t BufferCount,
        const char *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  int v5; // ebx
  int result; // eax
  int v8; // ebx
  FILE File; // [rsp+20h] [rbp-38h] BYREF

  memset(&File, 0, sizeof(File));
  v5 = BufferCount;
  if ( Format != nullptr && (BufferCount == 0 || Buffer != nullptr) )
  {
    if ( BufferCount > 0x7FFFFFFF )
      v5 = 0x7FFFFFFF;
    File._flag = 66;
    File._base = Buffer;
    File._cnt = v5;
    File._ptr = Buffer;
    result = output_l(&File);
    v8 = result;
    if ( Buffer != nullptr )
    {
      if ( --File._cnt < 0 )
        flsbuf(0, &File);
      else
        *File._ptr = 0;
      return v8;
    }
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  return result;
}
