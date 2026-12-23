__int64 __fastcall sub_1800F6F30(char *a1, int a2)
{
  int v2; // r8d
  int v3; // edi
  int v6; // ebx
  int v7; // eax
  int v8; // ebx
  int v9; // ebx

  v2 = dword_1804A82B8;
  v3 = 0;
  if ( dword_1804A82B8 >= 1024 )
  {
    if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
      sub_1800F5810((__int64)byte_180533170, 1024);
    v2 = 0;
  }
  v6 = byte_180533170[v2] & 3;
  dword_1804A82B8 = v2 + 1;
  if ( dword_180532FD8 == 1 )
  {
    v3 = dword_180532FD4;
  }
  else
  {
    sub_1800DD260();
    if ( qword_180532FF8 != nullptr )
      v7 = qword_180532FF8();
    else
      v7 = 0;
    if ( v7 >= 0 )
      LOBYTE(v3) = (_BYTE)v7 == 4;
    dword_180532FD4 = v3;
    dword_180532FD8 = 1;
  }
  if ( v3 == 1 && v6 == 3 )
    v6 = 1;
  v8 = v6 - 1;
  if ( v8 == 0 )
    return sub_1800EE790(a1, a2);
  v9 = v8 - 1;
  if ( v9 == 0 )
    return sub_1800EE280(a1, a2);
  if ( v9 == 1 )
    return sub_1800EE520(a1, a2);
  return sub_1800EDFA0(a1, a2);
}
