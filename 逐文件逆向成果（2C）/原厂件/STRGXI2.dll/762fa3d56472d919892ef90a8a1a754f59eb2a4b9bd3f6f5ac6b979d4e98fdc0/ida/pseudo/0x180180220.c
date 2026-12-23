__int64 __fastcall sub_180180220(unsigned __int8 *a1, __int64 a2, char *a3)
{
  int v3; // edx
  int v4; // r9d
  unsigned __int8 *v5; // r10

  v3 = 1;
  v4 = 1;
  v5 = a1;
  while ( v3 != 0 || v4 != 0 )
  {
    if ( *v5 != 0 )
      v3 = 0;
    if ( *v5 != 0xFF )
      v4 = 0;
    if ( ++v5 - a1 >= 16 )
    {
      if ( v4 != 0 || v3 != 0 )
        return 1;
      break;
    }
  }
  sprintf(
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
