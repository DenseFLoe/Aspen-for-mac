void sub_10281D80()
{
  wchar_t **v0; // eax
  wchar_t *v1; // ecx
  int i; // edx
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
  int j; // edi
  char *v14; // [esp+0h] [ebp-60h]
  char *v15; // [esp+4h] [ebp-5Ch]
  char *Block; // [esp+8h] [ebp-58h]
  unsigned __int16 Destination; // [esp+Ch] [ebp-54h]
  _BYTE v18[16]; // [esp+10h] [ebp-50h] BYREF
  _DWORD v19[6]; // [esp+20h] [ebp-40h] BYREF
  _DWORD v20[5]; // [esp+38h] [ebp-28h] BYREF
  _DWORD v21[3]; // [esp+4Ch] [ebp-14h] BYREF
  __int16 v22; // [esp+58h] [ebp-8h]

  v20[0] = -1773746972;
  v20[1] = 558297070;
  v20[2] = -1907952780;
  v20[3] = -1102647437;
  v20[4] = -13157780;
  v21[0] = -463674377;
  v21[1] = 541519854;
  v21[2] = 155644788;
  v22 = 11203;
  v19[0] = -2109540380;
  v19[1] = 558297070;
  v19[2] = 742812788;
  v19[3] = 541485432;
  v19[4] = -1102683028;
  v19[5] = -16255903;
  if ( (unsigned __int16)word_104DE28C < 4u )
  {
    v0 = (wchar_t **)v18;
    v1 = &word_104DDA80;
    for ( i = 4; i != 0; --i )
    {
      *v0++ = v1;
      v1 += 257;
    }
    Block = sub_1027C230((int)v20, nullptr, nullptr, 0);
    v15 = sub_1027C230((int)v21, nullptr, nullptr, 0);
    v14 = sub_1027C230((int)v19, nullptr, nullptr, 0);
    v3 = 0;
    while ( 1 )
    {
      v4 = sub_1028F270(dword_104DDA60[4 * v3], dword_104DDA64[4 * v3], v18, 256, 4, 15);
      if ( v4 != 0 )
        break;
      if ( ++v3 >= 2u )
        goto LABEL_32;
    }
    word_104DE28C = v4;
    v5 = 0;
    do
    {
      v6 = &word_104DDA80 + 257 * v5;
      if ( sub_1027AAF0(Block, v6) || sub_1027AAF0(v15, v6) || sub_1027AAF0(v14, v6) )
      {
        memset(v6, 0, 0x100u);
        v7 = v5 + 1;
        v9 = word_104DE28C;
      }
      else
      {
        v8 = v5 + 1;
        v7 = v8;
        v9 = word_104DE28C;
        Destination = v8;
        if ( v8 < (unsigned __int16)word_104DE28C )
        {
          do
          {
            if ( sub_1027AFE0(v6) != 0 && sub_1027A540(v6, &word_104DDA80 + 257 * v8) )
              memset(&word_104DDA80 + 257 * v8, 0, 0x100u);
            v9 = word_104DE28C;
            ++v8;
          }
          while ( v8 < (unsigned __int16)word_104DE28C );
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
        if ( sub_1027AFE0(&word_104DDA80 + 257 * v11) == 0 )
        {
          if ( sub_1027AFE0(&word_104DDA80 + 257 * v10) != 0 )
          {
            sub_1027ACC0(&word_104DDA80 + 257 * v11, 0x100u, &word_104DDA80 + 257 * v10);
            memset(&word_104DDA80 + 257 * v10, 0, 0x100u);
          }
          ++v11;
        }
        ++v10;
      }
      while ( v10 < (unsigned __int16)word_104DE28C );
    }
    v12 = &word_104DDA80;
    word_104DE28C = 0;
    for ( j = 4; j != 0; --j )
    {
      if ( sub_1027AFE0(v12) != 0 )
        ++word_104DE28C;
      v12 += 257;
    }
    dword_104DE290 = 1;
LABEL_32:
    sub_1027BC80(Block);
    sub_1027BC80(v15);
    sub_1027BC80(v14);
  }
}
