int __cdecl sub_100821D4(int *a1, char *Str2)
{
  int v2; // esi
  BOOL i; // eax
  int v4; // eax

  if ( a1 != nullptr )
  {
    v2 = *a1;
    for ( i = sub_100224D0(*a1); !i; i = sub_100224D0(v2) )
    {
      v4 = sub_10022532(v2);
      if ( v4 != 0 && strcmp((const char *)(v4 + 64), Str2) == 0 )
        return 1;
      v2 = sub_100225FE(v2);
    }
  }
  return 0;
}
