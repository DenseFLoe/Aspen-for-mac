int __cdecl sub_1004CBFC(int a1)
{
  _DWORD *v1; // eax
  void *v3; // eax

  sub_100149D8(2, off_10405D88[0], 261, "Entered");
  if ( *(&dword_1054F360 + a1) == nullptr )
  {
    v1 = sub_1004B7F0(a1);
    *(&dword_1054F360 + a1) = v1;
    if ( v1 == nullptr )
      return -2;
  }
  if ( *(_DWORD *)*(&dword_1054F360 + a1) == 0 )
    *(_DWORD *)*(&dword_1054F360 + a1) = sub_10014645(0x6801u);
  v3 = *(void **)*(&dword_1054F360 + a1);
  if ( v3 == nullptr )
    return -2;
  memset(v3, 0, 0x6801u);
  sub_1004CD7C(*(_DWORD *)*(&dword_1054F360 + a1), a1);
  return 0;
}
