char *__fastcall sub_180088B90(char *Format, va_list ArgList)
{
  int v4; // eax
  size_t v6; // rdi
  char *v7; // rax
  char *v8; // rbx
  char Source[256]; // [rsp+20h] [rbp-128h] BYREF

  v4 = vsnprintf(Source, 0x100u, Format, ArgList);
  if ( (unsigned __int64)v4 < 0x100 )
    return strdup(Source);
  v6 = v4 + 1;
  v7 = (char *)calloc(1u, v6);
  v8 = v7;
  if ( v7 != nullptr )
    vsnprintf(v7, v6, Format, ArgList);
  return v8;
}
