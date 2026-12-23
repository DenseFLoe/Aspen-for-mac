int __cdecl sub_1018A700(_DWORD *a1, void *Src, size_t Size, int a4)
{
  int v4; // esi
  int v5; // esi
  void *v6; // eax

  if ( a1 == nullptr )
    return 1;
  if ( *a1 == 0 )
    return 1;
  v4 = *(_DWORD *)(a4 + 16);
  if ( v4 == 0 )
    return 1;
  if ( (*(_BYTE *)(v4 + 4) & 2) == 0 )
    return 1;
  v5 = *a1 + *(_DWORD *)(v4 + 20);
  if ( v5 == 0 )
    return 1;
  sub_100F4610(*(void **)v5);
  v6 = sub_100F45E0(Size);
  *(_DWORD *)v5 = v6;
  if ( v6 != nullptr )
  {
    memmove(v6, Src, Size);
    *(_DWORD *)(v5 + 4) = Size;
    *(_DWORD *)(v5 + 8) = 0;
    return 1;
  }
  else
  {
    sub_100F7360(13, 115, 65, (int)"crypto\\asn1\\tasn_utl.c", 148);
    return 0;
  }
}
