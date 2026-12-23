int __cdecl sub_101D8440(_DWORD *a1, int a2)
{
  _DWORD *v2; // esi
  _DWORD *v3; // eax
  _QWORD *v5; // ecx
  _QWORD *v6; // eax

  v2 = sub_100F4840(8u);
  if ( v2 == nullptr )
    return 0;
  v3 = sub_1018AA60(a2);
  *v2 = v3;
  if ( v3 == nullptr )
  {
    sub_100F4610(v2);
    return 0;
  }
  v5 = sub_100F4840(0x10u);
  v2[1] = v5;
  if ( v5 != nullptr )
  {
    v6 = (_QWORD *)*v2;
    *v5 = *(_QWORD *)*v2;
    v5[1] = v6[1];
    a1[9] = v2;
    a1[5] = 1;
    a1[4] = 1;
    a1[8] = -1;
    return 1;
  }
  else
  {
    sub_1018A800((_DWORD *)*v2);
    sub_100F4610(v2);
    return 0;
  }
}
