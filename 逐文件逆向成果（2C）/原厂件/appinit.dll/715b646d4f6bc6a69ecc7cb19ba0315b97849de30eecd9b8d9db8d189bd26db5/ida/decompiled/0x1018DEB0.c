int __cdecl sub_1018DEB0(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // ebp
  void **v4; // eax
  void **v5; // ebx
  int v6; // eax
  int *v7; // edi
  int v8; // ecx

  v3 = 0;
  *a3 = 0;
  v4 = (void **)sub_10163ED0();
  v5 = v4;
  if ( v4 != nullptr )
  {
    sub_10163F60(v4);
    v6 = sub_10163E60(v5);
    v7 = (int *)v6;
    if ( v6 == 0 || sub_101538B0(v6, 1) == 0 )
      goto LABEL_15;
    if ( sub_10153220(a2, v7) <= 0 )
      *a3 |= 1u;
    if ( sub_10153360((int)v7, *(_DWORD *)(a1 + 8)) == 0 || sub_1015C6F0(v7, 1u) == 0 )
      goto LABEL_15;
    if ( sub_10153220(a2, v7) >= 0 )
      *a3 |= 2u;
    v8 = *(_DWORD *)(a1 + 36);
    if ( v8 != 0 )
    {
      if ( sub_10185C40((int)v7, (int)a2, v8, *(_DWORD *)(a1 + 8), (int)v5) == 0 )
      {
LABEL_15:
        sub_10163DE0(v5);
        sub_10163E20(v5);
        return v3;
      }
      if ( !sub_10153570((int)v7) )
        *a3 |= 4u;
    }
    v3 = 1;
    goto LABEL_15;
  }
  return v3;
}
