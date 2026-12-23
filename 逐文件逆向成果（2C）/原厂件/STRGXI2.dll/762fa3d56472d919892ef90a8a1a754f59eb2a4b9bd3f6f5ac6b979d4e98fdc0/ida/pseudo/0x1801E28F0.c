__int64 sub_1801E28F0()
{
  int v0; // r8d
  __int64 v1; // rbx
  char v2; // cl
  __int64 result; // rax
  __int64 *v4; // rdi
  __int64 i; // rsi
  __int64 *v6; // r8
  char v7; // al
  char v8; // r9
  char *v9; // r8
  char v10; // al
  _QWORD v11[5]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+78h] [rbp-88h] BYREF
  __int64 v16; // [rsp+80h] [rbp-80h]
  __int128 v17; // [rsp+88h] [rbp-78h]
  __int16 v18; // [rsp+98h] [rbp-68h]
  __int64 v19; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-58h]
  char v21[112]; // [rsp+B0h] [rbp-50h] BYREF

  v0 = dword_1804DC31C;
  v1 = 0;
  v12 = 0;
  if ( dword_1804DC31C >= 1024 )
  {
    if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
      sub_1801DFCD0((__int64)byte_180559EF0, 1024);
    v0 = 0;
  }
  v2 = byte_180559EF0[v0];
  dword_1804DC31C = v0 + 1;
  if ( (v2 & 1) == 0 )
    return sub_1801E2500();
  memset(v11, 0, sizeof(v11));
  memset(v21, 0, 0x64u);
  v4 = &v19;
  for ( i = 16; i != 0; --i )
  {
    sub_1801E0050(v4);
    v4 = (__int64 *)((char *)v4 + 1);
  }
  v6 = &v15;
  v13 = v19;
  BYTE6(v13) = 17;
  v14 = v20;
  v15 = 0;
  v16 = 0;
  v17 = 0u;
  v18 = 0;
  HIBYTE(v13) = (HIBYTE(v19) & 7) - 51;
  LOBYTE(v14) = v20 & 0x3F | 0x80;
  do
  {
    if ( v6 != nullptr )
    {
      v7 = sub_1801DF720(*((_BYTE *)&v13 + v1) >> 4);
      *v9 = v7;
      v10 = sub_1801DF720(v8 & 0xF);
      *((_BYTE *)v6 + 1) = v10;
    }
    ++v1;
    v6 = (__int64 *)((char *)v6 + 2);
  }
  while ( v1 < 16 );
  *(_QWORD *)((char *)v11 + 1) = v15;
  *(_DWORD *)((char *)&v11[1] + 2) = v16;
  LOBYTE(v11[0]) = 123;
  *(_DWORD *)((char *)&v11[1] + 7) = HIDWORD(v16);
  BYTE1(v11[1]) = 45;
  HIDWORD(v11[2]) = v17;
  BYTE6(v11[1]) = 45;
  *(_QWORD *)((char *)&v11[3] + 1) = *(_QWORD *)((char *)&v17 + 4);
  BYTE3(v11[2]) = 45;
  LOBYTE(v11[3]) = 45;
  *(_WORD *)((char *)&v11[4] + 5) = 125;
  *(_DWORD *)((char *)&v11[4] + 1) = HIDWORD(v17);
  result = sub_1801E1DD0((__int64)v11, v21, 100);
  if ( (_DWORD)result == 0 )
  {
    sub_1801C7720();
    if ( qword_180559E30 != nullptr
      && (unsigned int)qword_180559E30(0xFFFFFFFF80000000uLL, v21, 0, 131097, &v12) == 0
      && v12 != 0 )
    {
      sub_1801C85C0(v12);
      return 0;
    }
    else
    {
      return 863;
    }
  }
  return result;
}
