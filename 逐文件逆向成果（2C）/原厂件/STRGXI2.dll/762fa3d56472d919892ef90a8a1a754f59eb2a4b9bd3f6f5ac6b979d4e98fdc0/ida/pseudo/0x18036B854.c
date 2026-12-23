// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1129(unsigned __int16 *a1)
{
  unsigned __int16 v2; // ax
  __int16 v3; // si
  unsigned __int16 v4; // r9
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // r10
  unsigned __int16 v10; // r11
  unsigned __int16 v11; // di
  __int16 v12; // cx
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // r11
  unsigned __int16 v15; // r10
  unsigned __int16 v16; // bx
  unsigned __int16 v17; // cx

  v2 = a1[3] & 0xF;
  v3 = a1[3] & 0x8000;
  v4 = 1;
  a1[3] = v2;
  if ( v2 == 0 )
  {
    if ( a1[2] == 0 && a1[1] == 0 && *a1 == 0 )
      goto LABEL_17;
    v5 = a1[2];
    v6 = a1[1];
    do
    {
      v7 = v5;
      v4 -= 16;
      v5 = v6;
      v6 = *a1;
      *a1 = 0;
    }
    while ( v7 == 0 );
    a1[3] = v7;
    a1[2] = v5;
    a1[1] = v6;
  }
  v8 = a1[3];
  if ( v8 < 0x10u )
  {
    v9 = a1[2];
    v10 = a1[1];
    do
    {
      --v4;
      v11 = (v9 >> 15) | (2 * v8);
      v12 = *a1 >> 15;
      v9 = (2 * v9) | (v10 >> 15);
      *a1 *= 2;
      v10 = (2 * v10) | v12;
      v8 = v11;
    }
    while ( v11 < 0x10u );
    a1[3] = v11;
    a1[2] = v9;
    a1[1] = v10;
  }
  v13 = a1[3];
  if ( v13 >= 0x20u )
  {
    v14 = a1[2];
    v15 = a1[1];
    v16 = *a1;
    do
    {
      ++v4;
      v17 = v13;
      v13 >>= 1;
      v16 = (v16 >> 1) | (v15 << 15);
      v15 = (v14 << 15) | (v15 >> 1);
      v14 = (v14 >> 1) | (v17 << 15);
    }
    while ( v13 >= 0x20u );
    a1[3] = v13;
    a1[2] = v14;
    a1[1] = v15;
    *a1 = v16;
  }
  a1[3] &= 0xFu;
LABEL_17:
  a1[3] |= v3;
  return v4;
}
