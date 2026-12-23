int __cdecl sub_100787F4(int a1, char *Str1, char *Source, char *a4, char *Str, char *Destination)
{
  int v7; // esi
  BOOL v8; // ebx
  BOOL v9; // edi
  char *v10; // edi
  char *v11; // eax
  char *v12; // edi
  char *v13; // eax
  char *v14; // ebx
  WCHAR WideCharStr[32]; // [esp+4h] [ebp-8Ch] BYREF
  char v16[64]; // [esp+44h] [ebp-4Ch] BYREF
  char Buffer[12]; // [esp+84h] [ebp-Ch] BYREF

  if ( strcmp(Str1, "LM7.0") != 0 && strcmp(Str1, "LM8.3") != 0 )
  {
    strncpy(Destination, "DIFF_LIB_VER", 0x1D4Bu);
    Destination[7499] = 0;
    return 2;
  }
  strncpy(v16, Source, 0x3Fu);
  v16[63] = 0;
  v7 = 1;
  v8 = strcmp(v16, "011") == 0;
  v9 = strcmp(a4, "oil") == 0;
  if ( sub_10013977(Str, WideCharStr, 64) == -1 )
  {
    v10 = Destination;
    strncpy(Destination, "INVALID_FILE_NAME", 0x1D4Bu);
    v7 = 2;
LABEL_10:
    v10[7499] = 0;
    return v7;
  }
  if ( v8 )
  {
    if ( v9 )
      goto LABEL_8;
LABEL_16:
    v13 = sub_10023853("###", 3);
    v14 = v13;
    if ( v13 != nullptr )
      strncpy(Destination, v13, 0x1D4Bu);
    else
      strncpy(Destination, "internal error", 0x1D4Bu);
    Destination[7499] = 0;
    sub_100149D8(4, off_10408AF4[0], 1103, (const char *)0xB);
    if ( v14 != nullptr )
      free(v14);
    return v7;
  }
  if ( v9 )
  {
    if ( a1 < 0 )
      goto LABEL_16;
  }
  else if ( a1 < 0 )
  {
    goto LABEL_16;
  }
LABEL_8:
  sprintf_s(Buffer, 0xBu, "%d", a1);
  Buffer[11] = 0;
  v11 = sub_10023853("!!!", 4);
  v12 = v11;
  if ( v11 == nullptr )
  {
    v10 = Destination;
    strncpy(Destination, "internal error", 0x1D4Bu);
    goto LABEL_10;
  }
  strncpy(Destination, v11, 0x1D4Bu);
  Destination[7499] = 0;
  free(v12);
  return 0;
}
