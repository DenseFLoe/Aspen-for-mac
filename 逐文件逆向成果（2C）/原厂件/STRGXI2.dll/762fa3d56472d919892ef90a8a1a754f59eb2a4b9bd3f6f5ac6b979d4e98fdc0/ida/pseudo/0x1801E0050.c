__int64 __fastcall sub_1801E0050(_BYTE *a1)
{
  int v3; // ecx

  if ( a1 == nullptr )
    return 805;
  v3 = dword_1804DC31C;
  if ( dword_1804DC31C >= 1024 )
  {
    if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
      sub_1801DFCD0((__int64)byte_180559EF0, 1024);
    v3 = 0;
  }
  *a1 = byte_180559EF0[v3];
  dword_1804DC31C = v3 + 1;
  return 0;
}
