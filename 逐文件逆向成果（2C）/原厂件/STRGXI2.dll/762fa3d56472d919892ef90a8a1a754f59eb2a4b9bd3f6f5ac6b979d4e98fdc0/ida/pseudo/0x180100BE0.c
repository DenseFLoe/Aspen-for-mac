__int64 __fastcall sub_180100BE0(unsigned int *a1, int *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r10d
  int v4; // ebp
  int v5; // esi
  int v6; // edi
  int v7; // edx
  int v8; // ebx
  int v9; // r11d
  __int64 result; // rax

  v2 = *a1;
  v3 = a1[1];
  v4 = a2[1];
  v5 = a2[3];
  v6 = a2[2];
  v7 = *a2;
  v8 = 32;
  v9 = -957401312;
  do
  {
    v3 -= (v9 + v2) ^ (v6 + 16 * v2) ^ (v5 + (v2 >> 5));
    result = v9 + v3;
    v9 += 1640531527;
    v2 -= result ^ (v4 + (v3 >> 5)) ^ (v7 + 16 * v3);
    --v8;
  }
  while ( v8 != 0 );
  *a1 = v2;
  a1[1] = v3;
  return result;
}
