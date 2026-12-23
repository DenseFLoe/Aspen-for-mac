__int64 sub_1801E2500()
{
  int v0; // ebx
  int v1; // r8d
  int v2; // edi
  int v3; // ebx
  void *v4; // rax
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v7[5]; // [rsp+38h] [rbp-B0h] BYREF
  char v8[112]; // [rsp+60h] [rbp-88h] BYREF

  v0 = 0;
  v6 = 0;
  memset(v7, 0, sizeof(v7));
  memset(v8, 0, 0x64u);
  v1 = dword_1804DC31C;
  if ( dword_1804DC31C >= 1024 )
  {
    if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
      sub_1801DFCD0((__int64)byte_180559EF0, 1024);
    v1 = 0;
  }
  v2 = byte_180559EF0[v1] & 0x1F;
  dword_1804DC31C = v1 + 1;
  if ( dword_180559D68 == 1 )
  {
    v3 = dword_180559D64;
  }
  else
  {
    sub_1801C7720();
    if ( qword_180559D80 != nullptr )
      v0 = qword_180559D80();
    dword_180559D68 = 1;
    v3 = v0 >= 0;
    dword_180559D64 = v3;
  }
  v4 = &unk_1804DE370;
  if ( v3 != 1 )
    v4 = &unk_1804DE570;
  result = sub_1801E1AA0((__int64)v4 + 16 * v2, (__int64)v7, 40);
  if ( (_DWORD)result == 0 )
  {
    result = sub_1801E1DD0((__int64)v7, v8, 100);
    if ( (_DWORD)result == 0 )
    {
      sub_1801C7720();
      if ( qword_180559E30 != nullptr
        && (unsigned int)qword_180559E30(0xFFFFFFFF80000000uLL, v8, 0, 131097, &v6) == 0
        && v6 != 0 )
      {
        sub_1801C85C0(v6);
        return 0;
      }
      else
      {
        return 863;
      }
    }
  }
  return result;
}
