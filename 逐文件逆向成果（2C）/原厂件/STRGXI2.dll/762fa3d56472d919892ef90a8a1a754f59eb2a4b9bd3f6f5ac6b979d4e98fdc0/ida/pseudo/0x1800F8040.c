__int64 sub_1800F8040()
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
  v1 = dword_1804A82B8;
  if ( dword_1804A82B8 >= 1024 )
  {
    if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
      sub_1800F5810((__int64)byte_180533170, 1024);
    v1 = 0;
  }
  v2 = byte_180533170[v1] & 0x1F;
  dword_1804A82B8 = v1 + 1;
  if ( dword_180532FE0 == 1 )
  {
    v3 = dword_180532FDC;
  }
  else
  {
    sub_1800DD260();
    if ( qword_180532FF8 != nullptr )
      v0 = qword_180532FF8();
    dword_180532FE0 = 1;
    v3 = v0 >= 0;
    dword_180532FDC = v3;
  }
  v4 = &unk_1804AA310;
  if ( v3 != 1 )
    v4 = &unk_1804AA510;
  result = sub_1800F75E0((__int64)v4 + 16 * v2, (__int64)v7, 40);
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800F7910((__int64)v7, v8, 100);
    if ( (_DWORD)result == 0 )
    {
      sub_1800DD260();
      if ( qword_1805330A8 != nullptr
        && (unsigned int)qword_1805330A8(0xFFFFFFFF80000000uLL, v8, 0, 131097, &v6) == 0
        && v6 != 0 )
      {
        sub_1800DE100(v6);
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
