void __cdecl sub_1023A290(int a1, unsigned int a2)
{
  int v2; // esi

  v2 = 0;
  if ( a2 != 0 )
  {
    while ( iswctype(*(_WORD *)(a1 + 2 * v2), 0x157u) != 0 )
    {
      if ( ++v2 >= a2 )
        return;
    }
    *(_WORD *)(a1 + 2 * v2) = 0;
  }
}
