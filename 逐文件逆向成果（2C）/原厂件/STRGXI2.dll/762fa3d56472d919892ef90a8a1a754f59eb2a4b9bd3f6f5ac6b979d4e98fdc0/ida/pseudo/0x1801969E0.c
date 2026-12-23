__int64 __fastcall sub_1801969E0(unsigned int a1, int a2, int a3)
{
  __int64 v4; // rdi
  unsigned int v6; // ecx
  _QWORD v7[12]; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v8[7]; // [rsp+80h] [rbp-58h] BYREF

  v4 = a2;
  if ( a1 > 3 )
    return 3518;
  if ( (unsigned int)(a2 - 1) > 0xA )
    return 3519;
  v8[0] = a1;
  memset(&v8[2], 0, 40);
  v8[1] = 1;
  memset(v7, 0, sizeof(v7));
  v7[6] = 0;
  LODWORD(v7[1]) = 1001;
  LODWORD(v7[11]) = 1;
  v7[0] = v8;
  v6 = sub_1801E90B0(v7);
  if ( v6 != 0 )
    return v6;
  if ( v7[3] != 0 && *(_DWORD *)(v7[3] + 4 * v4 + 632) == 1 )
    return 3529;
  if ( v7[3] == 0 )
    return 3525;
  if ( v7[4] == 0 || (*(_BYTE *)v7[4] & 2) == 0 )
    return 3526;
  *(_DWORD *)(v7[3] + 4 * v4 + 48) = a3 == 1;
  return 0;
}
