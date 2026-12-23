int __cdecl sub_100F4E00(void **a1)
{
  if ( a1 != nullptr )
  {
    if ( *a1 != nullptr )
    {
      if ( *((_DWORD *)*a1 + 8) != 0 && sub_101424A0(a1, 2) == 0 )
        (*((void (__cdecl **)(void **))*a1 + 8))(a1);
      if ( *a1 != nullptr && *((_DWORD *)*a1 + 10) != 0 && a1[3] != nullptr && sub_101424A0(a1, 4) == 0 )
        sub_100F46D0(a1[3], *((_DWORD *)*a1 + 10));
    }
    if ( sub_101424A0(a1, 1024) == 0 )
      sub_100F60F0(a1[4]);
    sub_10142760(a1[1]);
    sub_10141B90(a1, 0x18u);
  }
  return 1;
}
