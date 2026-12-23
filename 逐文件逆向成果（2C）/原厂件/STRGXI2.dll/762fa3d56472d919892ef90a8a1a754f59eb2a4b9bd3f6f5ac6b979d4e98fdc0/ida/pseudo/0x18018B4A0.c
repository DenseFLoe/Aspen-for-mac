__int64 sub_18018B4A0(FILE *Stream, const char *a2, ...)
{
  FILE *v3; // rbx
  FILE *v5; // rdi
  const CHAR *v6; // rax
  const char *v7; // rdx
  HANDLE hObject[3]; // [rsp+20h] [rbp-38h] BYREF
  va_list ArgList; // [rsp+70h] [rbp+18h] BYREF

  va_start(ArgList, a2);
  v3 = nullptr;
  hObject[0] = nullptr;
  if ( (unsigned int)sub_18018EEE0(hObject, aVfrontendmsgLo_1, 0) != 0 )
    return 4294967294LL;
  v5 = (FILE *)sub_18018EE10();
  v6 = (const CHAR *)sub_18018E750();
  if ( v6 != nullptr )
    v3 = sub_1801493D0(v6, aA_15);
  v7 = a2;
  if ( a2 != nullptr && *a2 != 0 )
  {
    if ( Stream != nullptr )
    {
      if ( vfprintf(Stream, a2, ArgList) >= 0 )
        goto LABEL_17;
      v7 = a2;
    }
    if ( v5 != nullptr )
    {
      if ( vfprintf(v5, v7, ArgList) >= 0 )
        goto LABEL_17;
      v7 = a2;
    }
    if ( v3 == nullptr )
    {
LABEL_16:
      vsprintf(byte_180551280, v7, ArgList);
      MessageBoxA(nullptr, byte_180551280, aInformation_4, 0x2040u);
      goto LABEL_17;
    }
    if ( vfprintf(v3, v7, ArgList) < 0 )
    {
      v7 = a2;
      goto LABEL_16;
    }
  }
LABEL_17:
  if ( v3 != nullptr )
    fclose(v3);
  sub_18018F030(hObject[0]);
  return 0;
}
