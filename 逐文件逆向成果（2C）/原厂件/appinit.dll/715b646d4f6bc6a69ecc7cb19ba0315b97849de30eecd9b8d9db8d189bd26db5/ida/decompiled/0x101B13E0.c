int __cdecl sub_101B13E0(_DWORD *a1, const char *a2, _DWORD *a3, int a4)
{
  int v4; // ebx
  int *v5; // esi

  v4 = 1;
  sub_10148E40((int)a1, (int)"%*s%s:\n%*s", a4, Default, a2, a4 + 2, Default);
  if ( "Unused" == nullptr )
    goto LABEL_11;
  v5 = (int *)off_103B098C;
  do
  {
    if ( sub_1018AB50(a3, *(v5 - 1)) )
    {
      if ( v4 != 0 )
        v4 = 0;
      else
        sub_101488F0(a1, (int)", ");
      sub_101488F0(a1, *v5);
    }
    v5 += 3;
  }
  while ( *v5 != 0 );
  if ( v4 != 0 )
  {
LABEL_11:
    sub_101488F0(a1, (int)"<EMPTY>\n");
    return 1;
  }
  else
  {
    sub_101488F0(a1, (int)"\n");
    return 1;
  }
}
