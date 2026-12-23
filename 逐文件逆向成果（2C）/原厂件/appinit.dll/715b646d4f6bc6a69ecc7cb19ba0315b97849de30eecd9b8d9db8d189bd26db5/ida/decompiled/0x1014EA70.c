int __cdecl sub_1014EA70(int a1, void *a2, _DWORD *a3, void *a4, size_t Size)
{
  void **v5; // ecx

  v5 = *(void ***)(*(_DWORD *)(sub_10035C10(a1) + 8) + 24);
  if ( a2 == nullptr )
  {
    *a3 = 64;
    return 1;
  }
  if ( *a3 < 0x40u )
  {
    sub_100F7360(16, 276, 100, (int)"crypto\\ec\\ecx_meth.c", 749);
    return 0;
  }
  if ( sub_1016DF10(a2, a4, Size, v5, v5[15]) == 0 )
    return 0;
  *a3 = 64;
  return 1;
}
