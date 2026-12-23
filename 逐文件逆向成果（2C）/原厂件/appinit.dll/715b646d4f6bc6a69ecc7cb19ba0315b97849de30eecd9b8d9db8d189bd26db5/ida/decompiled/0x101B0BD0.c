int __cdecl sub_101B0BD0(int a1, int a2, _DWORD *a3, int a4)
{
  int *v4; // edi
  int i; // ebx
  _DWORD *v6; // edi
  int v7; // eax

  v4 = (int *)a2;
  for ( i = 0; i < sub_10147B80(a2); ++i )
  {
    sub_101488F0(a3, (int)"\n");
    v6 = (_DWORD *)sub_10147D40(v4, i);
    if ( *v6 != 0 )
      sub_101B12D0(a3, *v6, a4);
    v7 = v6[1];
    if ( v7 != 0 )
      sub_101B13E0(a3, "Reasons", v7, a4);
    if ( v6[2] != 0 )
    {
      sub_10148E40((int)a3, (int)"%*sCRL Issuer:\n", a4, Default);
      sub_101B1370(a3, v6[2], a4);
    }
    v4 = (int *)a2;
  }
  return 1;
}
