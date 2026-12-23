int __cdecl sub_1015D6E0(int a1, const char *Src, signed int Size)
{
  signed int v3; // esi
  void *v5; // ebp
  void *v6; // eax

  v3 = Size;
  if ( Size < 0 )
  {
    if ( Src == nullptr )
      return 0;
    v3 = strlen(Src);
  }
  if ( *(_DWORD *)a1 > v3 && *(_DWORD *)(a1 + 8) != 0
    || (v5 = *(void **)(a1 + 8),
        v6 = sub_100F4630(v5, v3 + 1, (int)"crypto\\asn1\\asn1_lib.c", 284),
        *(_DWORD *)(a1 + 8) = v6,
        v6 != nullptr) )
  {
    *(_DWORD *)a1 = v3;
    if ( Src != nullptr )
    {
      memmove(*(void **)(a1 + 8), Src, v3);
      *(_BYTE *)(v3 + *(_DWORD *)(a1 + 8)) = 0;
    }
    return 1;
  }
  else
  {
    sub_100F7360(13, 186, 65, (int)"crypto\\asn1\\asn1_lib.c", 286);
    *(_DWORD *)(a1 + 8) = v5;
    return 0;
  }
}
