_DWORD *__cdecl sub_1017BC40(int a1, int a2, int a3)
{
  _DWORD *result; // eax
  unsigned int v4; // edi
  int v5; // esi
  int v6; // ecx
  int v7; // ecx

  result = (_DWORD *)(a3 + 4);
  v4 = 0;
  v5 = a1 + 8;
  do
  {
    v6 = *(_DWORD *)(a2 + 4 * v4) - *(result - 1);
    v4 += 4;
    *(_DWORD *)(v5 - 8) = v6;
    v7 = *(_DWORD *)((char *)result + a2 - a3) - *result;
    result += 4;
    *(_DWORD *)((char *)result + a1 - a3 - 16) = v7;
    v5 += 16;
    *(_DWORD *)(v5 - 16) = *(_DWORD *)(a2 - a1 + v5 - 16) - *(result - 3);
    *(_DWORD *)(v5 - 12) = *(_DWORD *)(a2 + 4 * v4 - 4) - *(result - 2);
  }
  while ( v4 < 0x10 );
  return result;
}
