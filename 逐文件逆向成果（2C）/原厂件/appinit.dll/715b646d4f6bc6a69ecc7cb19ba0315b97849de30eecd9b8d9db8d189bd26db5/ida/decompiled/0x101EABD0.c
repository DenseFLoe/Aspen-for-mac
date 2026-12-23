int __cdecl sub_101EABD0(int a1, int **a2, _DWORD *a3, int a4)
{
  int v4; // eax
  const char *v5; // eax

  sub_10148E40((int)a3, (int)"%*sPath Length Constraint: ", a4, Default);
  if ( *a2 != nullptr )
    sub_101902F0((int)a3, *a2);
  else
    sub_10148E40((int)a3, (int)"infinite");
  sub_101488F0(a3, (int)"\n");
  sub_10148E40((int)a3, (int)"%*sPolicy Language: ", a4, Default);
  sub_1015B310((int)a3, *a2[1]);
  sub_101488F0(a3, (int)"\n");
  v4 = a2[1][1];
  if ( v4 != 0 )
  {
    v5 = *(const char **)(v4 + 8);
    if ( v5 != nullptr )
      sub_10148E40((int)a3, (int)"%*sPolicy Text: %s\n", a4, Default, v5);
  }
  return 1;
}
