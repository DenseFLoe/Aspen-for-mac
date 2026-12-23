int __cdecl sub_10088E8E(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // esi

  if ( a2 == 0 || a3 == 0 )
  {
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    return 11;
  }
  v5 = sub_10014645(0x42Cu);
  if ( v5 != nullptr )
  {
    *v5 = 0;
    v5[1] = 0;
    *((_BYTE *)v5 + 8) = 0;
    v5[262] = 0;
    v5[263] = 0;
    v5[265] = 0;
    v5[266] = 0;
    if ( sub_10060F5E(a1, 0, v5 + 264) == 0 && sub_10060E5B(a1, 0, v5[264], (int)sub_1008977D) == 0 )
    {
      v5[265] = 0;
      *a5 = v5;
      return 0;
    }
    sub_1003063B(a1, (int)off_104092F0, 11, 2);
    free(v5);
    return 11;
  }
  sub_1003063B(a1, (int)off_104092F0, 14, 2);
  return 14;
}
