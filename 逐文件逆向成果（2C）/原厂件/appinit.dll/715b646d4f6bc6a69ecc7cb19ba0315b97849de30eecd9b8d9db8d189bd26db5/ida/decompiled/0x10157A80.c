int __cdecl sub_10157A80(int **a1, char a2, int a3, int a4)
{
  int v4; // edx
  int v5; // ecx
  int v6; // eax

  v4 = 0;
  v5 = **a1;
  v6 = *(_DWORD *)(a4 + 20);
  if ( (v6 & 1) != 0 && v5 == 0 )
    return -1;
  if ( (v6 & 2) != 0 && v5 < 0 )
  {
    v5 = -v5;
    v4 = 1;
  }
  return sub_1018A400(a2, v5, 0, v4);
}
