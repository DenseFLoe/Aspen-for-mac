int sub_10027244()
{
  int v1; // esi
  int v2; // ecx
  _BYTE v3[68]; // [esp+4h] [ebp-48h] BYREF
  void *Block; // [esp+48h] [ebp-4h] BYREF

  if ( sub_10061055(v3, 0, dword_10503420) != 0 )
  {
    sub_100149D8(4, off_10405934[0], 652, (const char *)0x2B);
    return -2;
  }
  else
  {
    do
    {
      v1 = sub_10060FAE(v3, 0, dword_10503420, &Block);
      if ( v1 != 0 )
        goto LABEL_12;
      sub_10060FE8(v3, 0, dword_10503420);
      free(Block);
    }
    while ( sub_100610C0(v3, 0, dword_10503420) == 0 );
    v2 = *(_DWORD *)(dword_10503420 + 4);
    if ( v2 == *(_DWORD *)(dword_10503420 + 8) && v2 != 0 )
    {
      v1 = sub_10060FAE(v3, 0, dword_10503420, &Block);
      if ( v1 != 0 )
      {
LABEL_12:
        sub_10061129(v3, 0, &dword_10503420);
        return v1;
      }
      sub_10060FE8(v3, 0, dword_10503420);
      free(Block);
    }
    if ( sub_10061129(v3, 0, &dword_10503420) != 0 )
    {
      sub_100149D8(4, off_10405934[0], 693, (const char *)0x2B);
      return -2;
    }
    else
    {
      return 0;
    }
  }
}
