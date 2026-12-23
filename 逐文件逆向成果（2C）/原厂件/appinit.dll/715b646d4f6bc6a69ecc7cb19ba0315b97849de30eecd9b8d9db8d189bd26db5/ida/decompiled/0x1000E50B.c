int __cdecl sub_1000E50B(unsigned int a1)
{
  int result; // eax
  int v2; // esi

  result = sub_10014664(1);
  if ( result == 0 )
  {
    sub_100149D8(2, off_103ECE60, 92, "( %d )", a1);
    if ( a1 < 2 )
    {
      sub_1000DC44(a1);
      v2 = 0;
    }
    else
    {
      v2 = 11;
    }
    if ( dword_104F6D8C != 0 )
      v2 = -939519993;
    sub_10014704(1);
    return v2;
  }
  return result;
}
