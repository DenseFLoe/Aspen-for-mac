int __cdecl sub_1001B962(unsigned __int8 *a1, int a2, int a3)
{
  int v3; // edx
  int v4; // ecx
  int v5; // edi
  unsigned __int8 v6; // al

  v3 = 1;
  v4 = 1;
  v5 = 0;
  while ( v4 != 0 || v3 != 0 )
  {
    v6 = a1[v5];
    if ( v6 != 0 )
      v4 = 0;
    if ( v6 != 0xFF )
      v3 = 0;
    if ( ++v5 >= 16 )
    {
      if ( v3 != 0 || v4 != 0 )
        return 1;
      break;
    }
  }
  sub_1020DAB0(
    a3,
    "%02X%02X%02X%02X-%02X%02X-%02X%02X-%02X%02X-%02X%02X%02X%02X%02X%02X",
    a1[3],
    a1[2],
    a1[1],
    *a1,
    a1[5],
    a1[4],
    a1[7],
    a1[6],
    a1[8],
    a1[9],
    a1[10],
    a1[11],
    a1[12],
    a1[13],
    a1[14],
    a1[15]);
  return 0;
}
