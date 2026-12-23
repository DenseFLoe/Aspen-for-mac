__int64 __fastcall sub_180100E70(unsigned int *a1, int *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r10d
  int v4; // ebp
  int v5; // esi
  int v6; // r11d
  int v7; // edi
  int v8; // edx
  int i; // ebx
  __int64 result; // rax

  v2 = *a1;
  v3 = a1[1];
  v4 = a2[2];
  v5 = *a2;
  v6 = 0;
  v7 = a2[1];
  v8 = a2[3];
  for ( i = 32; i != 0; --i )
  {
    v6 -= 1640531527;
    v2 += (v6 + v3) ^ (v7 + (v3 >> 5)) ^ (v5 + 16 * v3);
    result = v6 + v2;
    v3 += result ^ (v4 + 16 * v2) ^ (v8 + (v2 >> 5));
  }
  *a1 = v2;
  a1[1] = v3;
  return result;
}
