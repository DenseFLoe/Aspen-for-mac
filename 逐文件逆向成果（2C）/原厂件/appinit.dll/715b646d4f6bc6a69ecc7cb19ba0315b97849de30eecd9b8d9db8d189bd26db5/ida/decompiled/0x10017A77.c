int __cdecl sub_10017A77(char *Source, void *a2, int *a3)
{
  int v3; // edi
  size_t v4; // eax
  char Str[12804]; // [esp+Ch] [ebp-3354h] BYREF
  _BYTE Src[300]; // [esp+3210h] [ebp-150h] BYREF
  int v8[8]; // [esp+333Ch] [ebp-24h] BYREF
  int v9; // [esp+335Ch] [ebp-4h] BYREF

  v3 = 0;
  v9 = 17;
  if ( Source == nullptr || a3 == nullptr )
    return 11;
  if ( a2 != nullptr )
  {
    if ( *a3 >= 17 )
    {
      memset(Str, 0, 0x3201u);
      strncpy(Str, Source, 0x3200u);
      sub_1001525F(Str);
      sub_100153A5(Str, 35);
      sub_10018FD4(Src);
      v4 = strlen(Str);
      sub_10018D37((int)Src, Str, v4);
      memset(v8, 0, 0x11u);
      sub_10018DC8(Src, v8);
      sub_1001533D((int)v8, 8, a2, (__int16 *)&v9);
    }
    else
    {
      v3 = -939519986;
    }
  }
  *a3 = 17;
  return v3;
}
