int (__cdecl *__cdecl sub_101AC0A0(int *a1))(int *a1, int *a2, int a3, int a4)
{
  int v2; // eax
  int v3; // ecx

  if ( sub_10153910(&off_103AFF1C, a1) == 0 )
    return sub_101AB210;
  if ( sub_10153910(&off_103B028C, a1) == 0 )
    return sub_101AB460;
  if ( sub_10153910(&off_103B0324, a1) == 0 )
    return sub_101AB730;
  if ( sub_10153910(&off_103B0338, a1) == 0 )
    return sub_101ABAF0;
  v2 = sub_10153910(&off_103B034C, a1);
  v3 = 0;
  if ( v2 == 0 )
    return (int (__cdecl *)(int *, int *, int, int))sub_101ABF00;
  return (int (__cdecl *)(int *, int *, int, int))v3;
}
