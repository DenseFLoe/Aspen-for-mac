int __cdecl sub_101E7D90(_DWORD *a1, int a2, int *a3)
{
  int v3; // eax

  *a3 = 0;
  if ( *a1 != 0 )
  {
    v3 = sub_101E81F0(a1, a2, a1 + 2, *a1);
    if ( v3 < 0 )
      return -1;
    *a1 = 0;
    *a3 = v3;
  }
  return 1;
}
