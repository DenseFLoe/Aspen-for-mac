__int64 __fastcall sub_18018FF70(int a1)
{
  unsigned int *v1; // rbx
  __int64 v2; // rdi
  unsigned __int16 v3; // r10
  unsigned __int16 v4; // r9
  __int16 v5; // r8
  __int64 i; // r11
  unsigned __int16 v7; // ax
  __int64 result; // rax
  unsigned int v9; // [rsp+18h] [rbp+10h] BYREF

  v9 = 0;
  v1 = &v9;
  v2 = 2;
  v3 = 12549 * (HIWORD(a1) + 1);
  v4 = 16358 * (a1 + 1);
  do
  {
    v5 = *(_WORD *)v1;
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
    *(_WORD *)v1 = v5;
    v1 = (unsigned int *)((char *)v1 + 2);
    --v2;
  }
  while ( v2 != 0 );
  result = 3924926431LL;
  if ( v9 != 0 )
    return v9;
  return result;
}
