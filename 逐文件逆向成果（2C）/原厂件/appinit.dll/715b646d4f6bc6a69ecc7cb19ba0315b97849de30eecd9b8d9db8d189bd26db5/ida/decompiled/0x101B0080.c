_DWORD *__cdecl sub_101B0080(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // esi
  int v5; // ebx
  int v6; // esi
  int v7; // edi

  v4 = (146097 * (4 * (a1 + 68569) / 146097) + 3) / -4 + a1 + 68569;
  v5 = 4000 * (v4 + 1) / 1461001;
  v6 = 31 - 1461 * v5 / 4 + v4;
  v7 = 80 * v6 / 2447;
  *a4 = v6 - 2447 * v7 / 80;
  *a3 = v7 - 12 * (v7 / 11) + 2;
  *a2 = v7 / 11 + v5 + 100 * (4 * (a1 + 68569) / 146097 - 49);
  return a2;
}
