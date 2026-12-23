int __cdecl sub_10063E17(int a1, _DWORD *a2, int a3)
{
  _DWORD *v3; // esi

  v3 = a2;
  if ( a2 == nullptr )
    return 1;
  sub_100635E9(a3, &a2);
  *v3 = &a2[21600 * a1];
  return 0;
}
