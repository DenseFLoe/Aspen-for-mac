__int64 sub_1801E2B40()
{
  int v0; // edx
  int v1; // eax
  char v2; // dl
  unsigned int v3; // edx
  __int64 v4; // rbx

  v0 = dword_1804DC31C;
  if ( dword_1804DC31C >= 1024 )
  {
    if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
      sub_1801DFCD0((__int64)byte_180559EF0, 1024);
    v0 = 0;
  }
  v1 = v0 + 1;
  v2 = byte_180559EF0[v0];
  dword_1804DC31C = v1;
  v3 = v2 & 3;
  if ( v3 == 0 )
    v3 = 1;
  v4 = v3;
  while ( 1 )
  {
    if ( v1 >= 1024 )
    {
      if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
        sub_1801DFCD0((__int64)byte_180559EF0, 1024);
      v1 = 0;
    }
    dword_1804DC31C = v1 + 1;
    if ( (byte_180559EF0[v1] & 3) != 0 )
      sub_1801E26A0();
    else
      sub_1801E28F0();
    if ( --v4 == 0 )
      break;
    v1 = dword_1804DC31C;
  }
  return 0;
}
