_DWORD *__cdecl sub_1017BBC0(int a1, int a2, int a3)
{
  _DWORD *result; // eax
  _DWORD *v4; // esi
  int v5; // edi
  int i; // ebp
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx

  result = (_DWORD *)(a1 + 4);
  v4 = (_DWORD *)(a2 + 12);
  v5 = a2 - a1;
  for ( i = 4; i != 0; --i )
  {
    v7 = *(result - 1);
    v8 = a3 & (v7 ^ *(v4 - 3));
    *(result - 1) = v8 ^ v7;
    *(v4 - 3) ^= v8;
    v9 = a3 & (*result ^ *(_DWORD *)((char *)result + v5));
    *result ^= v9;
    *(_DWORD *)((char *)result + v5) ^= v9;
    v10 = result[1];
    v11 = a3 & (v10 ^ *(v4 - 1));
    result[1] = v11 ^ v10;
    *(v4 - 1) ^= v11;
    v12 = result[2];
    v13 = a3 & (v12 ^ *v4);
    result[2] = v13 ^ v12;
    *v4 ^= v13;
    result += 4;
    v4 += 4;
  }
  return result;
}
