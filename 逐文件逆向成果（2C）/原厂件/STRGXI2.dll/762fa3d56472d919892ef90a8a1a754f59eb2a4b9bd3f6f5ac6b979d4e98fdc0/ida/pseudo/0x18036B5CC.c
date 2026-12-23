// Microsoft VisualC v7/14 64bit runtime
__int64 __fastcall unknown_libname_1128(unsigned __int16 *a1)
{
  unsigned __int16 v2; // ax
  __int16 v3; // r11
  unsigned __int16 v4; // r10
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // r9
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // r8
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // cx

  v2 = a1[1] & 0x7F;
  v3 = a1[1] & 0x8000;
  v4 = 1;
  a1[1] = v2;
  if ( v2 == 0 )
  {
    if ( *a1 == 0 )
      goto LABEL_12;
    v5 = *a1;
    v4 = 0xFFF1u;
    *a1 = 0;
    a1[1] = v5;
  }
  v6 = a1[1];
  if ( v6 < 0x80u )
  {
    do
    {
      v7 = *a1;
      --v4;
      *a1 *= 2;
      v8 = (2 * v6) | (v7 >> 15);
      v6 = v8;
    }
    while ( v8 < 0x80u );
    a1[1] = v8;
  }
  v9 = a1[1];
  if ( v9 >= 0x100u )
  {
    v10 = *a1;
    do
    {
      v11 = v9;
      v9 >>= 1;
      ++v4;
      v10 = (v10 >> 1) | (v11 << 15);
    }
    while ( v9 >= 0x100u );
    a1[1] = v9;
    *a1 = v10;
  }
  a1[1] &= 0x7Fu;
LABEL_12:
  a1[1] |= v3;
  return v4;
}
