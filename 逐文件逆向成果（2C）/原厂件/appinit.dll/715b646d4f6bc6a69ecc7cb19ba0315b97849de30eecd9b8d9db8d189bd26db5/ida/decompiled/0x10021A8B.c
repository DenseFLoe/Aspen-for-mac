int __cdecl sub_10021A8B(char *Source)
{
  const char *v1; // esi
  int v2; // esi
  char Destination[1028]; // [esp+4h] [ebp-404h] BYREF

  v1 = Source;
  if ( Source == nullptr || *Source == 0 || sub_100144F0(Destination, Source, 0x400u) != 0 )
    return 901;
  if ( dword_104FE3F0 > 0 )
    return 936;
  sub_100149D8(2, off_10405874[0], 773, "Entering with pLicenseStoreName %s ", v1);
  v2 = sub_10021B8A(Destination, 0, 0, 0, (int)&Source);
  if ( v2 != 0 )
  {
    sub_100149D8(4, off_10405874[0], 788, (const char *)0x125);
  }
  else
  {
    sub_100149D8(2, off_10405874[0], 796, "License store set: %s", Destination);
    sub_1005BB98();
    v2 = sub_10021E87(Destination);
    if ( v2 == 0 )
    {
      sub_100149D8(2, off_10405874[0], 813, "Leaving, no errors");
      return 0;
    }
  }
  return v2;
}
