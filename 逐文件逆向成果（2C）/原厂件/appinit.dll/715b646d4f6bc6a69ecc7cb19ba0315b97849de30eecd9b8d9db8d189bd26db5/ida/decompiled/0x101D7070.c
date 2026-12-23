int __cdecl sub_101D7070(int a1, int a2)
{
  int v2; // edx

  v2 = *(_DWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 16) & 2) != 0 )
  {
    (*(void (__cdecl **)(int, _DWORD))(*(_DWORD *)a1 + 28))(a1, *(_DWORD *)(a1 + 8));
    v2 = 0;
  }
  *(_DWORD *)(a1 + 16) &= ~2u;
  *(_DWORD *)(a1 + 8) = a2;
  return v2;
}
