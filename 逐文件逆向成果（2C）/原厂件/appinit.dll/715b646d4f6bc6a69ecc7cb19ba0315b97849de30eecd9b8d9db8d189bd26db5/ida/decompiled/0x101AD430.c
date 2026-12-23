int __cdecl sub_101AD430(_DWORD *a1, _DWORD *a2, _DWORD *a3, unsigned int a4, char *a5, int *a6, _DWORD *a7)
{
  int v7; // ebx
  _DWORD *v9; // eax
  _DWORD *v10; // edi

  v7 = 0;
  if ( a4 > 1 || sub_101535C0(a1[2]) || sub_101535C0(a1[3]) )
    return sub_101911D0(a1, a2, a3, a4, a5, a6, a7);
  if ( a3 != nullptr )
  {
    if ( a4 == 0 )
      return sub_10190C00((int)a1, a2, (int)a3, nullptr, a7);
  }
  else if ( a4 == 1 )
  {
    return sub_10190C00((int)a1, a2, *a6, *(_DWORD **)a5, a7);
  }
  v9 = sub_101655F0(a1);
  v10 = v9;
  if ( v9 != nullptr )
  {
    if ( sub_10190C00((int)a1, v9, (int)a3, nullptr, a7) != 0
      && sub_10190C00((int)a1, a2, *a6, *(_DWORD **)a5, a7) != 0
      && sub_10165060(a1, a2, v10, a2, (int)a7) != 0 )
    {
      v7 = 1;
    }
    sub_101652F0(v10);
    return v7;
  }
  else
  {
    sub_100F7360(16, 289, 65, (int)"crypto\\ec\\ec2_smpl.c", 876);
    return 0;
  }
}
