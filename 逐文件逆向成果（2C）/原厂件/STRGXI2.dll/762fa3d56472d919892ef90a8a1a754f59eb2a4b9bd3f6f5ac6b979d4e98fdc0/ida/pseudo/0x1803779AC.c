int __cdecl vsprintf_l(char *const Buffer, const char *const Format, const _locale_t Locale, va_list ArgList)
{
  int v5; // eax
  bool v6; // sf
  int v7; // ebx
  FILE File; // [rsp+20h] [rbp-38h] BYREF

  memset(&File, 0, sizeof(File));
  if ( Format != nullptr && Buffer != nullptr )
  {
    File._cnt = 0x7FFFFFFF;
    File._flag = 66;
    File._base = Buffer;
    File._ptr = Buffer;
    v5 = output_l(&File);
    v6 = --File._cnt < 0;
    v7 = v5;
    if ( v6 )
      flsbuf(0, &File);
    else
      *File._ptr = 0;
    return v7;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
