int sprintf(char *const Buffer, const char *const Format, ...)
{
  int v3; // eax
  bool v4; // sf
  int v5; // ebx
  FILE File; // [rsp+20h] [rbp-30h] BYREF

  memset(&File, 0, sizeof(File));
  if ( Format != nullptr && Buffer != nullptr )
  {
    File._cnt = 0x7FFFFFFF;
    File._flag = 66;
    File._base = Buffer;
    File._ptr = Buffer;
    v3 = output_l(&File);
    v4 = --File._cnt < 0;
    v5 = v3;
    if ( v4 )
      flsbuf(0, &File);
    else
      *File._ptr = 0;
    return v5;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
