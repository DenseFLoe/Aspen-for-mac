int __cdecl sub_10161EC0(_DWORD *a1, int *a2, int a3, int a4)
{
  int v4; // eax
  char v5; // di
  int v6; // esi
  int v8; // eax

  if ( sub_10142F80(*a2) == 912 )
  {
    v4 = sub_101633C0(a2);
    v5 = v4;
    v6 = sub_10163530(a1, 0, v4, a4);
    sub_100F7CA0(v5);
    if ( v6 == 0 )
      return 0;
    v8 = a3;
    if ( a3 != 0 )
      return sub_1018EEE0(a1, v8, a4);
  }
  else
  {
    v8 = a3;
    if ( a3 != 0 )
      return sub_1018EEE0(a1, v8, a4);
    if ( sub_101488F0(a1, (int)"\n") <= 0 )
      return 0;
  }
  return 1;
}
