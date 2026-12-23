void __cdecl sub_1018A5F0(_DWORD *a1, int a2)
{
  int v2; // esi
  int v3; // esi

  if ( a1 != nullptr && *a1 != 0 )
  {
    v2 = *(_DWORD *)(a2 + 16);
    if ( v2 != 0 && (*(_BYTE *)(v2 + 4) & 2) != 0 )
    {
      v3 = *a1 + *(_DWORD *)(v2 + 20);
      if ( v3 != 0 )
      {
        sub_100F4610(*(void **)v3);
        *(_DWORD *)v3 = 0;
        *(_DWORD *)(v3 + 4) = 0;
        *(_DWORD *)(v3 + 8) = 1;
      }
    }
  }
}
