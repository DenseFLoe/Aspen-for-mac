int __cdecl sub_100909E8(int a1, char *Str, void *a3)
{
  char *v4; // esi
  char *v5; // esi
  size_t v6; // eax
  int v7; // ebx
  int i; // ecx
  size_t v9; // eax
  int v10; // eax
  size_t v11; // [esp+Ch] [ebp-11DCh] BYREF
  size_t Size; // [esp+10h] [ebp-11D8h] BYREF
  int v13[4]; // [esp+14h] [ebp-11D4h] BYREF
  int v14[4]; // [esp+24h] [ebp-11C4h] BYREF
  _BYTE v15[16]; // [esp+34h] [ebp-11B4h] BYREF
  _BYTE Src[16]; // [esp+44h] [ebp-11A4h] BYREF
  char v17[4500]; // [esp+54h] [ebp-1194h] BYREF

  Size = 17;
  if ( Str == nullptr )
    return 30;
  v4 = strrchr(Str, 32);
  if ( v4 != nullptr )
  {
    v5 = v4 + 1;
    v11 = 4500;
    if ( sub_10067AF4(v5, (int)v17, &v11) == 0 )
    {
      v6 = v11;
      if ( (int)v11 > 16 )
      {
        v7 = 0;
        if ( a3 != nullptr )
        {
          memset(a3, 0, Size);
          sub_1005BA05(v17, v11, a3, (int *)&Size);
          v6 = v11;
        }
        memmove(v13, &Src[v6], 0x10u);
        for ( i = 0; i < 8; ++i )
          *((_BYTE *)v13 + i) ^= *((_BYTE *)&v13[2] + i);
        *v5 = 0;
        v9 = strlen(Str);
        if ( sub_1001901B(Str, v9, Src, 16) == 0 && sub_1006794E((int)v13, 16, v14, 16) == 0 )
        {
          v10 = sub_100676EA((int)v17, v11 - 16, Src, (int)v14, v5, 22 * ((int)v11 / 16) + 1);
          v5[v11 - 16] = 0;
          if ( v10 != 0 )
          {
            sub_1006785E(v14, 16);
          }
          else if ( sub_1006785E(v14, 16) == 0 && sub_100677FA(Str, v15, 16) == 0 )
          {
            while ( *((_BYTE *)v13 + v7) == v15[v7] )
            {
              if ( ++v7 >= 8 )
                return 0;
            }
          }
        }
      }
    }
  }
  return 20;
}
