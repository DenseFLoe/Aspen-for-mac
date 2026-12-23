__int64 __fastcall sub_1800954F0(unsigned int *a1, _DWORD *a2, __int16 a3)
{
  __int64 v3; // r15
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  int v6; // r10d
  int i; // r11d
  __int64 result; // rax

  if ( a3 > 0 )
  {
    v3 = (unsigned __int16)(((unsigned __int16)(a3 - 1) >> 3) + 1);
    do
    {
      v4 = *a1;
      v5 = a1[1];
      v6 = 0;
      for ( i = 32; i != 0; --i )
      {
        v6 -= 1640531527;
        v4 += (v6 + v5) ^ (a2[1] + (v5 >> 5)) ^ (*a2 + 16 * v5);
        result = v6 + v4;
        v5 += result ^ (a2[2] + 16 * v4) ^ (a2[3] + (v4 >> 5));
      }
      *a1 = v4;
      a1[1] = v5;
      a1 += 2;
      --v3;
    }
    while ( v3 != 0 );
  }
  return result;
}
