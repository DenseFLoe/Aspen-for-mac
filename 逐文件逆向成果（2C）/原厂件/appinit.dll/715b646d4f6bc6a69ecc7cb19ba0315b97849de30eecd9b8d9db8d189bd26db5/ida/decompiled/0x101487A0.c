_DWORD *__cdecl sub_101487A0(int a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  struct _RTL_CRITICAL_SECTION *v4; // eax
  int (__cdecl *v5)(_DWORD *); // eax

  v1 = sub_100F4840(0x50u);
  v2 = v1;
  if ( v1 == nullptr )
  {
    sub_100F7360(32, 108, 65, (int)"crypto\\bio\\bio_lib.c", 76);
    return nullptr;
  }
  *v1 = a1;
  v1[5] = 1;
  v1[12] = 1;
  if ( sub_10155140(12, v1, v1 + 18) == 0 )
    goto LABEL_6;
  v4 = sub_10147FF0();
  v2[19] = v4;
  if ( v4 == nullptr )
  {
    sub_100F7360(32, 108, 65, (int)"crypto\\bio\\bio_lib.c", 89);
    sub_10154E60(12, v2, v2 + 18);
LABEL_6:
    sub_100F4610(v2);
    return nullptr;
  }
  v5 = *(int (__cdecl **)(_DWORD *))(a1 + 36);
  if ( v5 != nullptr && v5(v2) == 0 )
  {
    sub_100F7360(32, 108, 70, (int)"crypto\\bio\\bio_lib.c", 95);
    sub_10154E60(12, v2, v2 + 18);
    sub_10147FC0((LPCRITICAL_SECTION)v2[19]);
    goto LABEL_6;
  }
  if ( *(_DWORD *)(a1 + 36) == 0 )
    v2[4] = 1;
  return v2;
}
