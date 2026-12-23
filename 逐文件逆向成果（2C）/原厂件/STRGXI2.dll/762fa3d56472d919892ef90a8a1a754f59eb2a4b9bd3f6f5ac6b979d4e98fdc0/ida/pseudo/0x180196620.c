__int64 __fastcall sub_180196620(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        _DWORD *a8,
        int a9)
{
  __int64 result; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int64 v16; // xmm0_8
  _QWORD v17[12]; // [rsp+20h] [rbp-68h] BYREF

  if ( a1 == 0 )
    return 3501;
  memset(v17, 0, sizeof(v17));
  v17[0] = a1;
  v17[1] = __PAIR64__(a3, a7);
  LODWORD(v17[2]) = a5;
  v17[3] = a2;
  v17[4] = a4;
  v17[6] = 0;
  LODWORD(v17[11]) = a9;
  if ( a6 != 0 )
  {
    v14 = *(_OWORD *)(a6 + 16);
    *(_OWORD *)&v17[6] = *(_OWORD *)a6;
    *(_OWORD *)&v17[8] = v14;
    v17[10] = *(_QWORD *)(a6 + 32);
  }
  result = sub_1801E90B0(v17);
  if ( (_DWORD)result == 0 )
  {
    if ( a8 != nullptr )
      *a8 = HIDWORD(v17[2]);
    if ( a6 != 0 )
    {
      v15 = *(_OWORD *)&v17[8];
      *(_OWORD *)a6 = *(_OWORD *)&v17[6];
      v16 = v17[10];
      *(_OWORD *)(a6 + 16) = v15;
      *(_QWORD *)(a6 + 32) = v16;
    }
  }
  return result;
}
