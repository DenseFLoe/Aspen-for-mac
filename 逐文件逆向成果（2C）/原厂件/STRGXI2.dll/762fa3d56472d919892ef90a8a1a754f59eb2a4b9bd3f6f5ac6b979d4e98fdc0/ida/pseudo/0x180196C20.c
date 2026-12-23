__int64 __fastcall sub_180196C20(unsigned int a1, int a2, unsigned int a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  _QWORD v6[12]; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v7[7]; // [rsp+80h] [rbp-48h] BYREF

  v4 = a2;
  if ( a1 > 3 )
    return 3518;
  if ( (unsigned int)(a2 - 1) > 0xA )
    return 3519;
  v7[0] = a1;
  memset(&v7[2], 0, 40);
  v7[1] = 1;
  memset(v6, 0, sizeof(v6));
  v6[6] = 0;
  LODWORD(v6[1]) = 1001;
  LODWORD(v6[11]) = 1;
  v6[0] = v7;
  result = sub_1801E90B0(v6);
  if ( (_DWORD)result != 0 )
  {
    if ( (_DWORD)result != 3529 )
      return result;
  }
  else if ( v6[3] != 0 )
  {
    if ( v6[4] == 0 || (*(_BYTE *)v6[4] & 4) == 0 )
      return 3526;
    if ( a3 < *(_DWORD *)(v6[4] + 4LL) || a3 > *(_DWORD *)(v6[4] + 8LL) )
      return 3527;
    *(_DWORD *)(v6[3] + 4 * v4 + 96) = a3;
    return 0;
  }
  return 3525;
}
