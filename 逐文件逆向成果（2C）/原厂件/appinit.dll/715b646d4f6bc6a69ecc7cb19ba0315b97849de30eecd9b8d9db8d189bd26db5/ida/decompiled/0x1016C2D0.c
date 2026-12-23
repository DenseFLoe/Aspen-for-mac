int __cdecl sub_1016C2D0(int a1, int a2, int a3, int *a4)
{
  int v4; // eax
  int v5; // esi
  int v6; // eax
  int v7; // edi
  int v8; // esi
  int v9; // esi
  int v10; // eax

  v4 = sub_1001A940(a1);
  v5 = sub_1016C260(v4);
  v6 = sub_101425F0(a2);
  v7 = v6;
  if ( v5 == 0 || v6 < 0 )
    return 0;
  v8 = 2 * sub_1015D940(0, v5 + 1, 2);
  v9 = sub_1015D940(0, v7, 4) + v8;
  v10 = sub_1015D940(0, a3, 4);
  *a4 = sub_1015D940(1, v9 + v10, 16);
  return 1;
}
