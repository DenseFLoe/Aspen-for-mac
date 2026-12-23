void __cdecl sub_1023A250(int a1, unsigned int a2)
{
  int v2; // esi

  v2 = 0;
  if ( a2 != 0 )
  {
    while ( isprint(*(char *)(v2 + a1)) != 0 )
    {
      if ( ++v2 >= a2 )
        return;
    }
    *(_BYTE *)(v2 + a1) = 0;
  }
}
