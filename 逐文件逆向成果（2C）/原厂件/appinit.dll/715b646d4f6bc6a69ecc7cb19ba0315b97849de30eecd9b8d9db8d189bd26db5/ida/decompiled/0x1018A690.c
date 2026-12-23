int __cdecl sub_1018A690(_DWORD *a1, void **a2, _DWORD *a3, int a4)
{
  int v4; // esi
  int v5; // esi

  if ( a3 == nullptr )
    return 0;
  if ( *a3 == 0 )
    return 0;
  v4 = *(_DWORD *)(a4 + 16);
  if ( v4 == 0 )
    return 0;
  if ( (*(_BYTE *)(v4 + 4) & 2) == 0 )
    return 0;
  v5 = *a3 + *(_DWORD *)(v4 + 20);
  if ( v5 == 0 || *(_DWORD *)(v5 + 8) != 0 )
    return 0;
  if ( a2 != nullptr )
  {
    memmove(*a2, *(const void **)v5, *(_DWORD *)(v5 + 4));
    *a2 = (char *)*a2 + *(_DWORD *)(v5 + 4);
  }
  if ( a1 != nullptr )
    *a1 = *(_DWORD *)(v5 + 4);
  return 1;
}
