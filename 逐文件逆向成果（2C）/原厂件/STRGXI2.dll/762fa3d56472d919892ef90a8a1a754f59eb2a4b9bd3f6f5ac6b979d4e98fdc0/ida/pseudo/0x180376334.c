int snprintf(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  int v3; // ebx
  int result; // eax
  int v6; // ebx
  FILE File; // [rsp+20h] [rbp-38h] BYREF

  memset(&File, 0, sizeof(File));
  v3 = BufferCount;
  if ( Format != nullptr && (BufferCount == 0 || Buffer != nullptr) )
  {
    File._flag = 66;
    if ( BufferCount > 0x7FFFFFFF )
      v3 = 0x7FFFFFFF;
    File._base = Buffer;
    File._cnt = v3;
    File._ptr = Buffer;
    result = output_l(&File);
    v6 = result;
    if ( Buffer != nullptr )
    {
      if ( --File._cnt < 0 )
        flsbuf(0, &File);
      else
        *File._ptr = 0;
      return v6;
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
