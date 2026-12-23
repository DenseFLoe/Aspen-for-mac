int __cdecl sub_10060F5E(int a1, int a2, _DWORD *a3)
{
  _DWORD *v3; // eax

  v3 = sub_10014645(0x2Cu);
  *a3 = v3;
  if ( v3 != nullptr )
  {
    *v3 = 0;
    v3[3] = 0;
    v3[2] = 0;
    v3[1] = 0;
    v3[4] = 0;
    v3[5] = 0;
    v3[7] = 0;
    v3[6] = 0;
    v3[8] = 0;
    v3[9] = 0;
    v3[10] = 0;
    return 0;
  }
  else
  {
    sub_1003063B(a1, (int)off_10406050, 121, 2);
    return 121;
  }
}
