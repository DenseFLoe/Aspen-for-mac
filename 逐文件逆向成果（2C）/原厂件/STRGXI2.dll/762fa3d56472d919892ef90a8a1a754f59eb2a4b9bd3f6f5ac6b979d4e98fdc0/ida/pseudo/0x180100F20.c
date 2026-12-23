__int64 __fastcall sub_180100F20(unsigned int *a1, _DWORD *a2, __int16 a3)
{
  __int64 v5; // rdi
  unsigned int v6; // edx
  unsigned int v7; // r8d
  int v8; // r11d
  int i; // ebx
  __int64 result; // rax

  if ( a3 > 0 )
  {
    v5 = (unsigned __int16)(((unsigned __int16)(a3 - 1) >> 3) + 1);
    do
    {
      v6 = *a1;
      v7 = a1[1];
      v8 = 0;
      for ( i = 32; i != 0; --i )
      {
        v8 -= 1640531527;
        v6 += (v8 + v7) ^ (a2[1] + (v7 >> 5)) ^ (*a2 + 16 * v7);
        result = v8 + v6;
        v7 += result ^ (a2[2] + 16 * v6) ^ (a2[3] + (v6 >> 5));
      }
      *a1 = v6;
      a1[1] = v7;
      a1 += 2;
      --v5;
    }
    while ( v5 != 0 );
  }
  return result;
}
