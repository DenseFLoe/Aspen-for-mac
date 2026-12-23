__int64 __fastcall sub_1800F5480(__int64 *a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r11
  __int64 v5; // r8
  __int64 *v6; // r9
  char v7; // al
  char v8; // r10
  char *v9; // r9
  char v10; // al
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-38h]
  __int128 v18; // [rsp+48h] [rbp-30h]
  __int16 v19; // [rsp+58h] [rbp-20h]

  v4 = a2;
  if ( a1 == nullptr || a2 == 0 || a3 < 39 )
    return 805;
  v14 = *a1;
  v15 = a1[1];
  v16 = 0;
  v17 = 0;
  v18 = 0u;
  v19 = 0;
  if ( a4 != 1 )
  {
    BYTE6(v14) = 17;
    HIBYTE(v14) = (HIBYTE(v14) & 7) - 51;
    LOBYTE(v15) = v15 & 0x3F | 0x80;
  }
  v5 = 0;
  v6 = &v16;
  do
  {
    if ( v6 != nullptr )
    {
      v7 = sub_1800F5260(*((_BYTE *)&v14 + v5) >> 4);
      *v9 = v7;
      v10 = sub_1800F5260(v8 & 0xF);
      *((_BYTE *)v6 + 1) = v10;
    }
    ++v5;
    v6 = (__int64 *)((char *)v6 + 2);
  }
  while ( v5 < 16 );
  v11 = v16;
  *(_BYTE *)v4 = 123;
  *(_BYTE *)(v4 + 9) = 45;
  *(_QWORD *)(v4 + 1) = v11;
  LODWORD(v11) = v17;
  *(_BYTE *)(v4 + 14) = 45;
  *(_DWORD *)(v4 + 10) = v11;
  LODWORD(v11) = HIDWORD(v17);
  *(_BYTE *)(v4 + 19) = 45;
  *(_DWORD *)(v4 + 15) = v11;
  LODWORD(v11) = v18;
  *(_BYTE *)(v4 + 24) = 45;
  *(_DWORD *)(v4 + 20) = v11;
  v12 = *(_QWORD *)((char *)&v18 + 4);
  *(_WORD *)(v4 + 37) = 125;
  *(_QWORD *)(v4 + 25) = v12;
  *(_DWORD *)(v4 + 33) = HIDWORD(v18);
  return 0;
}
