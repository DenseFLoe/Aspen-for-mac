int __cdecl sub_1000D01E(int a1, char *Source)
{
  int result; // eax
  const char *v3; // ecx
  const char *v4; // eax
  int v5; // esi

  result = sub_10014664(1);
  if ( result == 0 )
  {
    v3 = "VLS_STDERR";
    if ( a1 != 2 )
      v3 = "VLS_NULL";
    v4 = "VLS_STDOUT";
    if ( a1 != 1 )
      v4 = v3;
    sub_100149D8(2, off_103ECDF0[0], 152, "(%s , %s )", v4, Source);
    v5 = sub_10014D2B(a1, Source);
    if ( dword_104F6D8C != 0 )
      v5 = -939519993;
    sub_10014704(1);
    return v5;
  }
  return result;
}
