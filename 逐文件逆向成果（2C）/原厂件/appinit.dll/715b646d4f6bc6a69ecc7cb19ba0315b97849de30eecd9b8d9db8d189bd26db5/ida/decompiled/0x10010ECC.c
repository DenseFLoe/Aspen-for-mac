int __cdecl sub_10010ECC(char *Source)
{
  int v2; // esi
  int v3; // eax

  if ( sub_10014664(1) != 0 )
    return 133;
  if ( sub_1000D1BE() != 0 )
  {
    v3 = sub_10010C3C(Source, nullptr, nullptr, nullptr);
    v2 = v3;
    if ( v3 != 0 )
      v2 = sub_1001E2E2(v3);
  }
  else
  {
    v2 = sub_1001E2E2(131);
  }
  if ( dword_104F6D8C != 0 )
    v2 = -939519993;
  sub_10014704(1);
  return v2;
}
