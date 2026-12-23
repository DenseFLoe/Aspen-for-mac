int __cdecl sub_10010FC1(int a1)
{
  int v2; // esi
  char *v3; // eax
  int v4; // eax

  if ( a1 == 0 )
    return 11;
  if ( sub_10014664(1) != 0 )
    return 133;
  sub_100149D8(2, off_103ECEB4[0], 319, "( void )");
  if ( sub_1000D1BE() != 0 )
  {
    v3 = (char *)sub_1000D290();
    if ( v3 != nullptr )
    {
      v4 = sub_10011050(a1, v3);
      v2 = v4;
      if ( v4 != 0 )
        v2 = sub_1001E2E2(v4);
    }
    else
    {
      v2 = 4;
    }
  }
  else
  {
    v2 = 131;
  }
  if ( dword_104F6D8C != 0 )
    v2 = -939519993;
  sub_10014704(1);
  return v2;
}
