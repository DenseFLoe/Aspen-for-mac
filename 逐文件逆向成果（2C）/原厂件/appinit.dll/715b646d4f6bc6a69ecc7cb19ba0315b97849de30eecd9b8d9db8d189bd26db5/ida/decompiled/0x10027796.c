int __cdecl sub_10027796(_DWORD *a1)
{
  int v2; // eax
  void *v3; // eax

  if ( dword_10503428 > 1000 )
  {
    *a1 = -1;
    return 32;
  }
  v2 = 0;
  while ( *(&dword_10503430 + v2) != nullptr )
  {
    if ( ++v2 >= 1000 )
      goto LABEL_8;
  }
  *a1 = v2;
LABEL_8:
  v3 = sub_10014645(0x44u);
  *(&dword_10503430 + *a1) = v3;
  if ( v3 == nullptr )
  {
    *a1 = -1;
    return 32;
  }
  if ( sub_1003061D(*(&dword_10503430 + *a1)) != 0 )
    return -2;
  ++dword_10503428;
  return 0;
}
