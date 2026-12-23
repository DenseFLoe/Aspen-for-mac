int __cdecl sub_10167490(void **a1)
{
  int (__cdecl *v1)(void **); // eax
  int result; // eax
  void *v3; // ecx

  if ( a1 == nullptr )
    return 1;
  if ( *a1 == nullptr )
  {
LABEL_8:
    sub_100F4610(a1[24]);
    sub_10142760(a1[1]);
    memset(a1, 0, 0x8Cu);
    return 1;
  }
  v1 = *((int (__cdecl **)(void **))*a1 + 7);
  if ( v1 == nullptr || (result = v1(a1)) != 0 )
  {
    v3 = a1[24];
    if ( v3 != nullptr && *((_DWORD *)*a1 + 8) != 0 )
      sub_10141B90(v3, *((_DWORD *)*a1 + 8));
    goto LABEL_8;
  }
  return result;
}
