int __cdecl sub_1015D590(int a1, int a2)
{
  int result; // eax

  if ( a2 == 0 )
    return 0;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  result = sub_1015D6E0(a1, *(void **)(a2 + 8), *(_DWORD *)a2);
  if ( result != 0 )
  {
    *(_DWORD *)(a1 + 12) &= 0x80u;
    *(_DWORD *)(a1 + 12) |= *(_DWORD *)(a2 + 12) & 0xFFFFFF7F;
    return 1;
  }
  return result;
}
