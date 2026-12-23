unsigned int *__cdecl sub_1001836A(unsigned int *a1, unsigned int *a2, int *a3)
{
  unsigned int v3; // edx
  unsigned int v4; // esi
  int v6; // ebp
  int v7; // ecx
  int v8; // eax
  int v9; // edi
  int i; // ebx
  int v12; // [esp+10h] [ebp-4h]
  int v13; // [esp+20h] [ebp+Ch]

  v3 = *a1;
  v4 = a1[1];
  v6 = *a3;
  v13 = a3[1];
  v7 = a3[2];
  v8 = a3[3];
  v9 = -957401312;
  v12 = v8;
  for ( i = 32; i != 0; --i )
  {
    v4 -= (v9 + v3) ^ (v7 + 16 * v3) ^ (v8 + (v3 >> 5));
    v8 = v12;
    v3 -= (v9 + v4) ^ (v6 + 16 * v4) ^ (v13 + (v4 >> 5));
    v9 += 1640531527;
  }
  a2[1] = v4;
  *a2 = v3;
  return a2;
}
