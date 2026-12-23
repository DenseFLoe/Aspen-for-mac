int __cdecl sub_10060C8E(char *Str1, int a2, void *a3, int a4)
{
  int v4; // esi
  int v5; // esi
  size_t v6; // eax
  char Src[52]; // [esp+4h] [ebp-6Ch] BYREF
  int v9; // [esp+38h] [ebp-38h]
  _DWORD v10[7]; // [esp+3Ch] [ebp-34h] BYREF
  char Str[20]; // [esp+58h] [ebp-18h] BYREF
  int v12; // [esp+6Ch] [ebp-4h] BYREF

  v12 = 17;
  if ( Str1 != nullptr && a2 != 0 )
  {
    v4 = sub_10017A77(Str1, Str, &v12);
    if ( v4 != 0 )
      goto LABEL_15;
    v5 = strcmp(Str1, "servdat.slm.so") == 0 ? 106 : sub_1000EB5A((int)&unk_102DD6F0, 0);
    memset(v10, 0, sizeof(v10));
    v10[0] = 0;
    v6 = strlen(Str);
    v4 = sub_1004DA5F(14, 0, 8, v5, Str, v6, Src);
    if ( v4 != 0 )
      goto LABEL_15;
    v9 = -1;
    v4 = sub_10022351((int)Src, v10);
    if ( v4 != 0 )
      goto LABEL_15;
    v4 = sub_10060B97((int)Src, v10, a4, a2);
    if ( v4 == 3532 )
    {
      v4 = sub_100222B2((int)Src, 0, 1, 0, 0, v10, 6, nullptr, 1);
      if ( v4 != 0 )
      {
LABEL_15:
        sub_10022285((int)Src, v10);
        return v4;
      }
      v4 = sub_10060B97((int)Src, v10, a4, a2);
    }
    if ( v4 == 0 && a3 != nullptr )
      memmove(a3, Src, 0x38u);
    goto LABEL_15;
  }
  return 3501;
}
