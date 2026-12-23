int __cdecl sub_101D60C0(int a1, int a2, char a3)
{
  int i; // esi
  int v4; // esi
  int v6; // esi
  char v7; // al
  char v8; // al

  if ( (a3 & 2) != 0 )
  {
    for ( i = a2; i >= 0; --i )
    {
      if ( *(char *)(a1 + i) > 32 )
        break;
    }
    v4 = i + 1;
    *(_WORD *)(a1 + v4) = 10;
    return v4 + 1;
  }
  else
  {
    v6 = 0;
    if ( (a3 & 4) != 0 )
    {
      if ( a2 > 0 )
      {
        while ( sub_10154C50(*(char *)(v6 + a1), 0x400u) )
        {
          v7 = *(_BYTE *)(v6 + a1);
          if ( v7 == 10 || v7 == 13 )
            break;
          if ( ++v6 >= a2 )
          {
            *(_WORD *)(a1 + v6) = 10;
            return v6 + 1;
          }
        }
      }
    }
    else if ( a2 > 0 )
    {
      do
      {
        v8 = *(_BYTE *)(v6 + a1);
        if ( v8 == 10 || v8 == 13 )
          break;
        if ( sub_10154C50(v8, 0x40u) )
          *(_BYTE *)(v6 + a1) = 32;
        ++v6;
      }
      while ( v6 < a2 );
    }
    *(_WORD *)(a1 + v6) = 10;
    return v6 + 1;
  }
}
