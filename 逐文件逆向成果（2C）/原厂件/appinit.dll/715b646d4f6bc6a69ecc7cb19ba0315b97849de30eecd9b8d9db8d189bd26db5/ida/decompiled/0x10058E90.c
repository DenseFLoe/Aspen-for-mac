int __cdecl sub_10058E90(int a1, char *Str)
{
  char *v3; // ebp
  _BYTE *v4; // ebp
  int v5; // ebx
  int i; // ecx
  size_t v7; // eax
  int v8; // esi
  size_t v9; // eax
  int v10; // [esp+8h] [ebp-11D8h] BYREF
  _BYTE v11[16]; // [esp+Ch] [ebp-11D4h] BYREF
  int v12[4]; // [esp+1Ch] [ebp-11C4h] BYREF
  _BYTE v13[16]; // [esp+2Ch] [ebp-11B4h] BYREF
  _BYTE Src[16]; // [esp+3Ch] [ebp-11A4h] BYREF
  int v15[1125]; // [esp+4Ch] [ebp-1194h] BYREF

  if ( Str == nullptr )
    return 30;
  v3 = strrchr(Str, 32);
  if ( v3 == nullptr )
    return 20;
  v4 = v3 + 1;
  v10 = 4500;
  if ( sub_10067AF4(v4, (int)v15, (int)&v10) == 0 && v10 > 16 )
  {
    memmove(v11, &Src[v10], 0x10u);
    v5 = 0;
    for ( i = 0; i < 8; ++i )
      v11[i] ^= v11[i + 8];
    *v4 = 0;
    v7 = strlen(Str);
    if ( sub_100304F2(Str, v7, (int)Src, 16) == 0 && sub_10067618(v11, 16, v12, 16) == 0 )
    {
      v8 = sub_100676EA((int)v15, v10 - 16, Src, (int)v12, v4, 22 * (v10 / 16) + 1);
      v4[v10 - 16] = 0;
      sub_1006785E(v12, 0x10u);
      if ( v8 == 0 )
      {
        v9 = strlen(Str);
        if ( sub_100304F2(Str, v9, (int)v13, 16) == 0 )
        {
          while ( v11[v5] == v13[v5] )
          {
            if ( ++v5 >= 8 )
              return 0;
          }
        }
      }
    }
  }
  return 20;
}
