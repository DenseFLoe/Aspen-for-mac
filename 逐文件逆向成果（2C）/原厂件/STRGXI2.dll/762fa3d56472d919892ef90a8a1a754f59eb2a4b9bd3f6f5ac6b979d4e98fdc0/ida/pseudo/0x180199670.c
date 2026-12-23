__int64 __fastcall sub_180199670(unsigned int a1, int a2, unsigned int a3, unsigned int a4)
{
  __int64 v6; // r14
  unsigned int v8; // ecx
  __int64 v9; // rdi
  _QWORD v10[12]; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v11[7]; // [rsp+80h] [rbp-58h] BYREF

  v6 = a2;
  if ( a1 > 3 )
    return 3518;
  if ( (unsigned int)(a2 - 1) > 0xA )
    return 3519;
  v11[0] = a1;
  memset(&v11[2], 0, 40);
  v11[1] = 1;
  memset(v10, 0, sizeof(v10));
  v10[6] = 0;
  LODWORD(v10[1]) = 1001;
  LODWORD(v10[11]) = 1;
  v10[0] = v11;
  v8 = sub_1801E90B0(v10);
  if ( v8 != 0 )
    return v8;
  v9 = v10[3];
  if ( v10[3] != 0 && *(_DWORD *)(v10[3] + 4 * v6 + 632) == 1 )
    return 3529;
  if ( v10[3] == 0 )
    return 3525;
  if ( v10[4] == 0 || (*(_BYTE *)v10[4] & 8) == 0 )
    return 3526;
  if ( a3 > a4 )
    return 3528;
  if ( a4 < *(_DWORD *)(v10[4] + 12LL)
    || a4 > *(_DWORD *)(v10[4] + 16LL)
    || a3 < *(_DWORD *)(v10[4] + 20LL)
    || a3 > *(_DWORD *)(v10[4] + 24LL) )
  {
    return 3527;
  }
  *(_DWORD *)(v10[3] + 4 * v6 + 192) = a3;
  *(_DWORD *)(v9 + 4 * v6 + 144) = a4;
  return 0;
}
