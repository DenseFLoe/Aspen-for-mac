_DWORD *__cdecl sub_1017BB10(int a1, int a2, int a3, int a4)
{
  _DWORD *result; // eax
  int v5; // ecx
  unsigned int v6; // ebp
  int v7; // edi
  int v8; // esi
  int v9; // edx

  result = (_DWORD *)(a3 + 4);
  v5 = a2;
  v6 = 0;
  v7 = ~a4;
  v8 = a1 + 8;
  do
  {
    *(_DWORD *)(v8 - 8) = a4 & *(result - 1) | v7 & *(_DWORD *)(v5 + 4 * v6);
    v6 += 4;
    v9 = *result & a4 | v7 & *(_DWORD *)((char *)result + a2 - a3);
    result += 4;
    *(_DWORD *)((char *)result + a1 - a3 - 16) = v9;
    v8 += 16;
    *(_DWORD *)(v8 - 16) = a4 & *(result - 3) | v7 & *(_DWORD *)(a2 - a1 + v8 - 16);
    v5 = a2;
    *(_DWORD *)(v8 - 12) = a4 & *(result - 2) | v7 & *(_DWORD *)(a2 + 4 * v6 - 4);
  }
  while ( v6 < 0x10 );
  return result;
}
