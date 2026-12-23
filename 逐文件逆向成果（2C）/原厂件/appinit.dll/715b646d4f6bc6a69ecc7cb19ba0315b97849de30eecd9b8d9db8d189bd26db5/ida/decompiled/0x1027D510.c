int sub_1027D510()
{
  wchar_t **v0; // eax
  wchar_t *v1; // ecx
  int v2; // edx
  unsigned __int16 v3; // si
  __int16 v4; // ax
  unsigned __int16 v5; // si
  wchar_t *v6; // edi
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // si
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // si
  unsigned __int16 v11; // di
  wchar_t *v12; // esi
  int i; // edi
  char *v15; // [esp+0h] [ebp-60h]
  char *v16; // [esp+4h] [ebp-5Ch]
  char *Block; // [esp+8h] [ebp-58h]
  unsigned __int16 Destination; // [esp+Ch] [ebp-54h]
  __int128 v19; // [esp+10h] [ebp-50h] BYREF
  _DWORD v20[6]; // [esp+20h] [ebp-40h] BYREF
  _DWORD v21[5]; // [esp+38h] [ebp-28h] BYREF
  _DWORD v22[3]; // [esp+4Ch] [ebp-14h] BYREF
  __int16 v23; // [esp+58h] [ebp-8h]

  v21[0] = -1773746972;
  v21[1] = 558297070;
  v0 = (wchar_t **)&v19;
  v21[2] = -1907952780;
  v1 = &word_104D4170;
  v21[3] = -1102647437;
  v2 = 4;
  v21[4] = -13157780;
  v22[0] = -463674377;
  v22[1] = 541519854;
  v22[2] = 155644788;
  v23 = 11203;
  v20[0] = -2109540380;
  v20[1] = 558297070;
  v20[2] = 742812788;
  v20[3] = 541485432;
  v20[4] = -1102683028;
  v20[5] = -16255903;
  v19 = 0;
  do
  {
    *v0++ = v1;
    v1 += 257;
    --v2;
  }
  while ( v2 != 0 );
  Block = sub_1027C230((int)v21, nullptr, nullptr, 0);
  v16 = sub_1027C230((int)v22, nullptr, nullptr, 0);
  v15 = sub_1027C230((int)v20, nullptr, nullptr, 0);
  v3 = 0;
  while ( 1 )
  {
    v4 = sub_1028F270(dword_104D4150[4 * v3], dword_104D4154[4 * v3], &v19, 256, 4, 15);
    if ( v4 != 0 )
      break;
    if ( ++v3 >= 2u )
      goto LABEL_31;
  }
  word_104D497C = v4;
  v5 = 0;
  do
  {
    v6 = &word_104D4170 + 257 * v5;
    if ( sub_1027AAF0(Block, v6) || sub_1027AAF0(v16, v6) || sub_1027AAF0(v15, v6) )
    {
      memset(v6, 0, 0x100u);
      v7 = v5 + 1;
      v9 = word_104D497C;
    }
    else
    {
      v8 = v5 + 1;
      v7 = v8;
      v9 = word_104D497C;
      Destination = v8;
      if ( v8 < (unsigned __int16)word_104D497C )
      {
        do
        {
          if ( sub_1027AFE0(v6) != 0 && sub_1027A540(v6, &word_104D4170 + 257 * v8) )
            memset(&word_104D4170 + 257 * v8, 0, 0x100u);
          v9 = word_104D497C;
          ++v8;
        }
        while ( v8 < (unsigned __int16)word_104D497C );
        v7 = Destination;
      }
    }
    v5 = v7;
  }
  while ( v7 < v9 );
  v10 = 1;
  v11 = 0;
  if ( v9 > 1u )
  {
    do
    {
      if ( sub_1027AFE0(&word_104D4170 + 257 * v11) == 0 )
      {
        if ( sub_1027AFE0(&word_104D4170 + 257 * v10) != 0 )
        {
          sub_1027ACC0(&word_104D4170 + 257 * v11, 0x100u, &word_104D4170 + 257 * v10);
          memset(&word_104D4170 + 257 * v10, 0, 0x100u);
        }
        ++v11;
      }
      ++v10;
    }
    while ( v10 < (unsigned __int16)word_104D497C );
  }
  v12 = &word_104D4170;
  word_104D497C = 0;
  for ( i = 4; i != 0; --i )
  {
    if ( sub_1027AFE0(v12) != 0 )
      ++word_104D497C;
    v12 += 257;
  }
  dword_104D4980 = 1;
LABEL_31:
  sub_1027BC80(Block);
  sub_1027BC80(v16);
  return sub_1027BC80(v15);
}
