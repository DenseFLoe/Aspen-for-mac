int __cdecl sub_10060A93(char *Str1, void *a2, void *a3)
{
  int v3; // esi
  int v4; // esi
  size_t v5; // eax
  _DWORD Src[14]; // [esp+0h] [ebp-6Ch] BYREF
  _DWORD v8[7]; // [esp+38h] [ebp-34h] BYREF
  char Str[20]; // [esp+54h] [ebp-18h] BYREF
  int v10; // [esp+68h] [ebp-4h] BYREF

  v10 = 17;
  if ( Str1 == nullptr || a2 == nullptr )
    return 3501;
  v3 = sub_10017A77(Str1, Str, &v10);
  if ( v3 == 0 )
  {
    memset(v8, 0, sizeof(v8));
    v8[0] = 0;
    if ( strcmp(Str1, "servdat.slm.so") == 0 )
      v4 = 106;
    else
      v4 = sub_1000EB5A((int)&unk_102DD6F0, 0);
    v5 = strlen(Str);
    v3 = sub_1004DA5F(14, 0, 8, v4, Str, v5, (char *)Src);
    if ( v3 == 0 )
    {
      Src[13] = -1;
      v3 = sub_10022351((int)Src, v8);
      if ( v3 == 0 )
      {
        v3 = sub_10060983(Src, v8, a2);
        if ( v3 == 0 && a3 != nullptr )
          memmove(a3, Src, 0x38u);
      }
    }
  }
  sub_10022285((int)Src, v8);
  return v3;
}
