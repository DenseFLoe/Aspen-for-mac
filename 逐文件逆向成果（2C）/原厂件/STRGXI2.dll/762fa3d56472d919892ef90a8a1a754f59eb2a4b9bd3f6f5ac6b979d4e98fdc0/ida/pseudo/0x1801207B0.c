__int64 __fastcall sub_1801207B0(__int64 a1, int a2, _BYTE *a3)
{
  __int128 v5; // [rsp+30h] [rbp-58h] BYREF
  __int128 v6; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v7[5]; // [rsp+50h] [rbp-38h] BYREF

  v5 = *(_OWORD *)(a1 + 16);
  v6 = *(_OWORD *)(a1 + 32);
  sub_18013ACD0(a2 + 24, 32, (unsigned int)&v5, (unsigned int)&v6, (__int64)v7, 33);
  qmemcpy(a3, v7, 32);
  a3[32] = 0;
  return 0;
}
