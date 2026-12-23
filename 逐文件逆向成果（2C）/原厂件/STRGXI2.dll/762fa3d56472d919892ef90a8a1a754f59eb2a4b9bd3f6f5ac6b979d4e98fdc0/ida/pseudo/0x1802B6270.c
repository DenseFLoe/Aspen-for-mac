char *__fastcall sub_1802B6270(const CHAR *a1)
{
  int i; // [rsp+20h] [rbp-18h]

  for ( i = 0; (unsigned __int64)i < 0xE; ++i )
  {
    if ( lstrcmpiA(a1, (&off_1803DD890)[2 * i]) == 0 )
      return (&off_1803DD890)[2 * i + 1];
  }
  return nullptr;
}
