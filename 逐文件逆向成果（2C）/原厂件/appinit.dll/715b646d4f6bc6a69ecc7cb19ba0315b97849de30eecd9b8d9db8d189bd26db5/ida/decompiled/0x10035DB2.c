int __cdecl sub_10035DB2(SOCKET s, int a2)
{
  char optval[4]; // [esp+4h] [ebp-4h] BYREF

  *(_DWORD *)optval = 0;
  if ( a2 != 0 )
  {
    a2 = 1;
    if ( sub_1001E964(s, 41, 10, (int)&a2, 4) < 0 )
    {
      sub_100149D8(4, off_10405C68, 1654, (const char *)0x3B);
      return -1;
    }
    *(_DWORD *)optval = 1;
    setsockopt(s, 41, 11, optval, 4);
  }
  return 0;
}
