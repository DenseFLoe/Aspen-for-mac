int sub_1000C246()
{
  int v0; // esi
  int v2; // eax
  int v3; // eax

  if ( sub_1000D597() != 0 )
    return -939519993;
  if ( sub_1000D1BE() != 0 )
    return 0;
  if ( sub_101F47F0() == -1 )
    return sub_1001E2E2(11);
  v2 = sub_1000C5F7();
  if ( v2 == 11 )
    return sub_1001E2E2(11);
  v0 = 0;
  if ( v2 == 0 )
  {
    v3 = sub_1001E4A7(0);
    if ( v3 != 0 )
      return sub_1001E2E2(v3);
  }
  sub_1001EABC();
  if ( sub_1000E1EA() != 0 )
  {
    v0 = 225;
    sub_1001E2E2(225);
  }
  else
  {
    sub_1000D740(1);
  }
  return v0;
}
