__int64 __fastcall sub_1801E13F0(char *a1, int a2)
{
  int v2; // r8d
  int v3; // edi
  int v6; // ebx
  int v7; // eax
  int v8; // ebx
  int v9; // ebx

  v2 = dword_1804DC31C;
  v3 = 0;
  if ( dword_1804DC31C >= 1024 )
  {
    if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
      sub_1801DFCD0((__int64)byte_180559EF0, 1024);
    v2 = 0;
  }
  v6 = byte_180559EF0[v2] & 3;
  dword_1804DC31C = v2 + 1;
  if ( dword_180559D60 == 1 )
  {
    v3 = dword_180559D58;
  }
  else
  {
    sub_1801C7720();
    if ( qword_180559D80 != nullptr )
      v7 = qword_180559D80();
    else
      v7 = 0;
    if ( v7 >= 0 )
      LOBYTE(v3) = (_BYTE)v7 == 4;
    dword_180559D58 = v3;
    dword_180559D60 = 1;
  }
  if ( v3 == 1 && v6 == 3 )
    v6 = 1;
  v8 = v6 - 1;
  if ( v8 == 0 )
    return sub_1801D8C50(a1, a2);
  v9 = v8 - 1;
  if ( v9 == 0 )
    return sub_1801D8740(a1, a2);
  if ( v9 == 1 )
    return sub_1801D89E0(a1, a2);
  return sub_1801D8460(a1, a2);
}
