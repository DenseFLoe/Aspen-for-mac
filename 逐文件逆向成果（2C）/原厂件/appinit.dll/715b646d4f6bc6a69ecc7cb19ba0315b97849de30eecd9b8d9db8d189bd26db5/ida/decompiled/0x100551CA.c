int __cdecl sub_100551CA(_DWORD *a1)
{
  int v2; // eax
  void *v3; // eax

  *a1 = -1;
  if ( dword_1051D514 >= 100 )
    return 818;
  v2 = 0;
  while ( *(&dword_1051D518 + v2) != nullptr )
  {
    if ( ++v2 >= 100 )
      goto LABEL_8;
  }
  *a1 = v2;
LABEL_8:
  v3 = sub_10014645(0x94u);
  *(&dword_1051D518 + *a1) = v3;
  if ( v3 == nullptr )
  {
    *a1 = -1;
    return 818;
  }
  if ( *a1 != -1 )
    sub_1003061D(*(&dword_1051D518 + *a1));
  ++dword_1051D514;
  return 0;
}
