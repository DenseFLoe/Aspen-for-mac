__int64 __fastcall sub_18002E920(unsigned int *a1, unsigned int *a2, int *a3)
{
  int v3; // ebx
  int v4; // edi
  int v5; // esi
  int v6; // ebp
  unsigned int v7; // r9d
  unsigned int v8; // r10d
  int v9; // r8d
  int v10; // r11d
  __int64 result; // rax

  v3 = *a3;
  v4 = a3[1];
  v5 = a3[2];
  v6 = a3[3];
  v7 = *a1;
  v8 = a1[1];
  v9 = 32;
  v10 = -957401312;
  do
  {
    v8 -= (v10 + v7) ^ (v5 + 16 * v7) ^ (v6 + (v7 >> 5));
    result = v10 + v8;
    v10 += 1640531527;
    v7 -= result ^ (v3 + 16 * v8) ^ (v4 + (v8 >> 5));
    --v9;
  }
  while ( v9 != 0 );
  *a2 = v7;
  a2[1] = v8;
  return result;
}
