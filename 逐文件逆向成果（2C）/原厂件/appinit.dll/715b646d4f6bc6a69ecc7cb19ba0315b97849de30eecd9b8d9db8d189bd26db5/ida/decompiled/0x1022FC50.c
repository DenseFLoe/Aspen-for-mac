char __stdcall sub_1022FC50(SOCKET s, int a2, unsigned int a3)
{
  int v4; // [esp+4h] [ebp-Ch]
  int len; // [esp+8h] [ebp-8h]
  char v6; // [esp+Fh] [ebp-1h]

  v6 = 0;
  if ( a3 <= 0x19000 )
  {
    for ( len = a3; len != 0; len -= v4 )
    {
      v4 = send(s, (const char *)(a2 + a3 - len), len, 0);
      if ( v4 == -1 )
        break;
    }
    if ( len == 0 )
      return 1;
  }
  return v6;
}
