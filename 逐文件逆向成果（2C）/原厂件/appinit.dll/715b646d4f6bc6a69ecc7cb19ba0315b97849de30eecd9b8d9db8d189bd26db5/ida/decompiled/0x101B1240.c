int __cdecl sub_101B1240(int a1, _BYTE *a2)
{
  void *v2; // eax
  void *v3; // esi
  int v5; // ebp

  if ( *a2 == 64 )
    v2 = (void *)sub_101E38A0(a1);
  else
    v2 = (void *)sub_101DEBC0(a2);
  v3 = v2;
  if ( v2 != nullptr )
  {
    v5 = sub_101E36A0(0, a1, v2);
    if ( *a2 == 64 )
      sub_101E38E0(a1, v3);
    else
      sub_10147BB0(v3, (void (__cdecl *)(_DWORD))sub_101DE840);
    return v5;
  }
  else
  {
    sub_100F7360(34, 156, 150, (int)"crypto\\x509v3\\v3_crld.c", 55);
    return 0;
  }
}
