__int64 sub_18001D3F0(FILE *Stream, const char *a2, ...)
{
  FILE *v3; // rbx
  const char *v5; // rdx
  HANDLE hObject[5]; // [rsp+20h] [rbp-28h] BYREF
  va_list ArgList; // [rsp+60h] [rbp+18h] BYREF

  va_start(ArgList, a2);
  v3 = nullptr;
  hObject[0] = nullptr;
  if ( (unsigned int)sub_18002C7D0(hObject, aVfrontendmsgLo, 0) != 0 )
    return 4294967294LL;
  if ( MultiByteStr[0] != 0 )
    v3 = (FILE *)sub_180031CA0(MultiByteStr, aA_0);
  v5 = a2;
  if ( a2 != nullptr && *a2 != 0 )
  {
    if ( Stream != nullptr )
    {
      if ( vfprintf(Stream, a2, ArgList) >= 0 )
        goto LABEL_17;
      v5 = a2;
    }
    if ( qword_1804EFB48 != nullptr )
    {
      if ( vfprintf(qword_1804EFB48, v5, ArgList) >= 0 )
        goto LABEL_17;
      v5 = a2;
    }
    if ( v3 == nullptr )
    {
LABEL_16:
      vsprintf(Text, v5, ArgList);
      MessageBoxA(nullptr, Text, Caption, 0x2040u);
      goto LABEL_17;
    }
    if ( vfprintf(v3, v5, ArgList) < 0 )
    {
      v5 = a2;
      goto LABEL_16;
    }
  }
LABEL_17:
  if ( v3 != nullptr )
    fclose(v3);
  sub_18002C920(hObject[0]);
  return 0;
}
