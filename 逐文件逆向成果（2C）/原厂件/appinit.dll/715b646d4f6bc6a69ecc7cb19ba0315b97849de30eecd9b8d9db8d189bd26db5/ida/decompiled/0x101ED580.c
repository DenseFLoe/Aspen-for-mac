int __cdecl sub_101ED580(int a1)
{
  if ( *(_DWORD *)a1 == 0 && *(_BYTE *)(a1 + 40) == 4 )
  {
    if ( *(_BYTE *)(a1 + 41) == 1 )
      return 668;
    if ( *(_BYTE *)(a1 + 41) == 3 )
      return 794;
  }
  return 0;
}
