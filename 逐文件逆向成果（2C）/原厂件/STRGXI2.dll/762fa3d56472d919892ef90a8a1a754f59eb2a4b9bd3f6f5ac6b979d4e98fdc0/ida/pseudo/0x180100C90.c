__int64 __fastcall sub_180100C90(unsigned int *a1, _DWORD *a2, __int16 a3)
{
  __int64 v5; // rdi
  unsigned int v6; // edx
  unsigned int v7; // r8d
  int v8; // ebx
  int v9; // r11d
  __int64 result; // rax

  if ( a3 > 0 )
  {
    v5 = (unsigned __int16)(((unsigned __int16)(a3 - 1) >> 3) + 1);
    do
    {
      v6 = *a1;
      v7 = a1[1];
      v8 = 32;
      v9 = -957401312;
      do
      {
        v7 -= (v9 + v6) ^ (a2[2] + 16 * v6) ^ (a2[3] + (v6 >> 5));
        result = v9 + v7;
        v9 += 1640531527;
        v6 -= result ^ (a2[1] + (v7 >> 5)) ^ (*a2 + 16 * v7);
        --v8;
      }
      while ( v8 != 0 );
      *a1 = v6;
      a1[1] = v7;
      a1 += 2;
      --v5;
    }
    while ( v5 != 0 );
  }
  return result;
}
