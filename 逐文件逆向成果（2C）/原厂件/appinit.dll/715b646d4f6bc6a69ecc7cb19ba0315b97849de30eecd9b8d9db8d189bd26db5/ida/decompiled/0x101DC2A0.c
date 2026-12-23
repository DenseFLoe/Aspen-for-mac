int __cdecl sub_101DC2A0(int a1, int a2, int a3, void *Src, void *a5)
{
  int v5; // esi
  int v6; // eax
  int *v7; // edi
  int v8; // esi
  size_t v9; // ecx
  char v10; // si

  v5 = a2;
  v6 = sub_101DCFD0(a1, a2, a3);
  v7 = (int *)v6;
  v8 = v5 - 1;
  if ( v8 != 0 )
  {
    if ( v8 == 1 )
      v9 = 16;
    else
      v9 = 0;
  }
  else
  {
    v9 = 4;
  }
  if ( v6 != 0 && sub_101DCE00((int)&a2, Src, a5, v9) != 0 )
  {
    v10 = a2;
    if ( sub_10147C10(v7, a2) != 0 )
      return 1;
    sub_101582E0(v10, (int)&unk_103B8F48);
  }
  return 0;
}
