__int64 __fastcall sub_1801900A0(int a1)
{
  __int16 *v1; // rbx
  __int64 v2; // rdi
  unsigned __int16 v3; // r10
  unsigned __int16 v4; // r9
  __int16 v5; // r8
  __int64 i; // r11
  unsigned __int16 v7; // ax
  __int64 result; // rax
  int v9; // [rsp+18h] [rbp+10h] BYREF

  v9 = 0;
  v1 = (__int16 *)&v9;
  v2 = 2;
  v3 = 12113 * (HIWORD(a1) + 1);
  v4 = 18959 * (a1 + 1);
  do
  {
    v5 = *v1;
    for ( i = 8; i != 0; --i )
    {
      LOBYTE(v7) = v4;
      v3 = (v3 >> 1) | (((unsigned __int16)(32 * v3) ^ (v3 ^ (unsigned __int16)(4 * (v3 ^ (2 * v3)))) & 0xFFE0) << 10);
      if ( (v3 & 1) == 0 )
      {
        v7 = (v4 >> 1) | (4 * ((v4 << 13) ^ (v4 ^ (v4 >> 1) ^ (4 * v4)) & 0xE000));
        v4 = v7;
      }
      v5 = ((v3 & 1) == 0) | (unsigned __int16)(2 * ((2 * v5) | ((v3 & 1) == 0) ^ v7 & 1));
    }
    *v1++ = v5;
    --v2;
  }
  while ( v2 != 0 );
  result = 4294966813LL;
  if ( (HIWORD(v9) | ((unsigned __int16)v9 << 16)) != 0 )
    return HIWORD(v9) | ((unsigned __int16)v9 << 16);
  return result;
}
