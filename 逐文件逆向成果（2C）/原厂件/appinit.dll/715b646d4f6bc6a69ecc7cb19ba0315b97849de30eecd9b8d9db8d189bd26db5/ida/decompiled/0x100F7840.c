int __cdecl sub_100F7840(_DWORD *a1)
{
  _DWORD *i; // esi

  sub_10148030(dword_1053CAD4);
  for ( i = a1; *i != 0; i += 2 )
    sub_101547B0(dword_1053CAC4, i);
  sub_101480B0(dword_1053CAD4);
  return 1;
}
