int __cdecl sub_10067BE2(char *Str, char *a2, int a3, int a4, unsigned int a5)
{
  size_t v5; // esi
  char v6; // cl
  char *v7; // esi
  char *v8; // edi
  int v9; // eax
  int v10; // ecx
  int v12; // [esp+10h] [ebp-4h]
  char *Stra; // [esp+18h] [ebp+4h]

  v12 = 0;
  if ( Str != nullptr && a2 != nullptr && a4 != 0 && a5 >= strlen(Str) + 1 )
  {
    v5 = strlen(Str);
    if ( strlen(a2) >= v5 )
    {
      if ( *Str == 0 )
      {
LABEL_13:
        *(_BYTE *)(v12 + a4) = 0;
        return 0;
      }
      v6 = *Str;
      v7 = (char *)a4;
      v8 = &Str[-a4];
      while ( 1 )
      {
        Stra = (char *)sub_10022D07(v6);
        v9 = sub_10022D07(a2[(_DWORD)v7 - a4]);
        v10 = v9;
        if ( (int)Stra < 0 || v9 < 0 )
          break;
        if ( a3 == 1 )
          v10 = 34 - v9;
        ++v12;
        *v7++ = sub_10067A85((int)&Stra[v10] % 34);
        v6 = v7[(_DWORD)v8];
        if ( v6 == 0 )
          goto LABEL_13;
      }
    }
  }
  return -2;
}
