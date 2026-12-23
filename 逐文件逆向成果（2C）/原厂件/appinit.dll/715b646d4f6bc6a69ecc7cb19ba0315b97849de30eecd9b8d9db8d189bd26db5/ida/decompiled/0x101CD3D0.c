int __cdecl sub_101CD3D0(_DWORD *a1, _DWORD *a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int result; // eax
  int v10; // ecx

  sub_101CD340(a1);
  v2 = a2[1];
  *a1 ^= *a2;
  a1[1] ^= v2;
  v3 = a2[3];
  a1[2] ^= a2[2];
  a1[3] ^= v3;
  v4 = a2[5];
  a1[4] ^= a2[4];
  a1[5] ^= v4;
  v5 = a2[7];
  a1[6] ^= a2[6];
  a1[7] ^= v5;
  v6 = a2[9];
  a1[8] ^= a2[8];
  a1[9] ^= v6;
  v7 = a2[11];
  a1[10] ^= a2[10];
  a1[11] ^= v7;
  v8 = a2[13];
  a1[12] ^= a2[12];
  a1[13] ^= v8;
  result = a2[14];
  v10 = a2[15];
  a1[14] ^= result;
  a1[15] ^= v10;
  return result;
}
