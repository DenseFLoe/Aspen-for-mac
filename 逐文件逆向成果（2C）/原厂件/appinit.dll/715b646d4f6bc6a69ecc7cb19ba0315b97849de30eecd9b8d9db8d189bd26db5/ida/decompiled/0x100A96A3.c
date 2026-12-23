int __cdecl sub_100A96A3(int *a1, int *a2)
{
  int v2; // eax
  int v3; // edi
  int v4; // ebx
  _DWORD *v5; // esi
  unsigned int v6; // edx
  _BYTE *v7; // ecx
  char v8; // al
  int result; // eax
  int v10; // [esp+Ch] [ebp-10h]
  unsigned __int8 v11; // [esp+18h] [ebp-4h]
  int v12; // [esp+28h] [ebp+Ch]

  v2 = *a2;
  *a1 = *a2;
  v3 = a2[1];
  a1[1] = v3;
  v4 = a2[2];
  v5 = a1 + 2;
  v10 = v2;
  a1[2] = v4;
  v6 = a2[3];
  a1[3] = v6;
  v12 = v4;
  v11 = v6;
  v7 = &unk_1040A708;
  do
  {
    v5 += 4;
    v8 = *v7 ^ byte_1040A108[BYTE1(v6)];
    v7 += 4;
    LOBYTE(v10) = v8 ^ v10;
    BYTE1(v10) ^= byte_1040A108[BYTE2(v6)];
    BYTE2(v10) ^= byte_1040A108[HIBYTE(v6)];
    HIBYTE(v10) ^= byte_1040A108[v11];
    result = v10;
    v3 ^= v10;
    v6 ^= v3 ^ v12;
    v12 ^= v3;
    v11 = v6;
    *(v5 - 2) = v10;
    *(v5 - 1) = v3;
    *v5 = v12;
    v5[1] = v6;
  }
  while ( (int)v7 < (int)byte_1040A730 );
  return result;
}
