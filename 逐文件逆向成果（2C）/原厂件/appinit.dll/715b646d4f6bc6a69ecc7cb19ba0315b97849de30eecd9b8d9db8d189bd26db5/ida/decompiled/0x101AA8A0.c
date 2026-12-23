int __cdecl sub_101AA8A0(int (__cdecl *a1)(int, const wchar_t *, int), int a2, int a3)
{
  int v3; // esi

  v3 = 0;
  if ( a3 <= 0 )
    return 1;
  while ( a1(a2, asc_102DD8D4, 1) != 0 )
  {
    if ( ++v3 >= a3 )
      return 1;
  }
  return 0;
}
