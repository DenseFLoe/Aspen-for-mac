int __cdecl sub_101534E0(_DWORD *a1)
{
  int v1; // eax

  v1 = a1[1];
  if ( v1 > 1 )
    return -1;
  if ( v1 == 1 )
    return *(_DWORD *)*a1;
  return 0;
}
