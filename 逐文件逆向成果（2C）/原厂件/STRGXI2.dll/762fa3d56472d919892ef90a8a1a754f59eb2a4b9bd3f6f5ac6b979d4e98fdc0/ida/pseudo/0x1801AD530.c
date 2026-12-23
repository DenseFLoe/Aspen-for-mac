__int64 __fastcall sub_1801AD530(__int64 a1, _BYTE *a2, int a3)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 i; // r15
  unsigned __int16 v9; // ax
  char v10; // cl
  char v11; // dl
  char v13; // [rsp+50h] [rbp+8h] BYREF
  char v14; // [rsp+51h] [rbp+9h]
  char v15; // [rsp+52h] [rbp+Ah]
  char v16; // [rsp+53h] [rbp+Bh]

  if ( a1 == 0 || a2 == nullptr || a3 < 1 )
    return 0xFFFFFFFFLL;
  v5 = a3;
  memset(a2, 0, a3);
  v6 = -1;
  do
    ++v6;
  while ( *(_WORD *)(a1 + 2 * v6) != 0 );
  v7 = 0;
  for ( i = (int)v6; v7 < i; ++v7 )
  {
    v9 = *(_WORD *)(a1 + 2 * v7);
    if ( v9 > 0x7Fu )
    {
      if ( v9 > 0x7FFu )
      {
        v11 = *(_WORD *)(a1 + 2 * v7);
        v9 >>= 6;
        v16 = 0;
        v15 = v11 & 0x3F | 0x80;
        v10 = (v9 >> 6) | 0xE0;
      }
      else
      {
        v15 = 0;
        v10 = (v9 >> 6) & 0x1F | 0xC0;
      }
      v13 = v10;
      v14 = v9 & 0x3F | 0x80;
      sub_18019E4B0(a2, &v13, v5);
    }
    else
    {
      v14 = 0;
      v13 = v9 & 0x7F;
      sub_18019E4B0(a2, &v13, v5);
    }
  }
  return 0;
}
