int __cdecl sub_101576A0(void ***a1, _BYTE *a2, int a3, int a4, int a5, int a6)
{
  void **v6; // eax
  void **v8; // [esp-4h] [ebp-8h]

  if ( *a1 == nullptr )
  {
    v6 = (void **)sub_10153640();
    *a1 = v6;
    if ( v6 == nullptr )
      return 0;
  }
  if ( sub_10152FD0(a2, a3, *a1) == nullptr )
  {
    if ( *a1 != nullptr )
    {
      v8 = *a1;
      if ( (*(_BYTE *)(a6 + 20) & 1) != 0 )
      {
        sub_101531D0(v8);
        *a1 = nullptr;
        return 0;
      }
      sub_10153470(v8);
      *a1 = nullptr;
    }
    return 0;
  }
  return 1;
}
