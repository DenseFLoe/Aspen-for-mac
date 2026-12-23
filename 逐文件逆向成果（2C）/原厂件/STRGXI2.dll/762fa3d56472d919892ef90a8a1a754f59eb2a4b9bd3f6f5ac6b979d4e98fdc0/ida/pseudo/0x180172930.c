__int64 __fastcall sub_180172930(char *a1, unsigned int a2, _QWORD *a3, int a4)
{
  _DWORD v6[7]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v7; // [rsp+3Ch] [rbp-14Ch]
  __int64 v8; // [rsp+44h] [rbp-144h]
  _QWORD v9[4]; // [rsp+150h] [rbp-38h] BYREF

  if ( a4 < 16 )
    return 0xFFFFFFFFLL;
  v6[0] = 1779033703;
  v6[1] = -1150833019;
  v6[2] = 1013904242;
  v6[3] = -1521486534;
  v6[4] = 1359893119;
  v6[5] = -1694144372;
  v6[6] = 528734635;
  v7 = 1541459225;
  v8 = 0;
  sub_180172670(v6, a1, a2);
  sub_180172790((__int64)v6, v9);
  *a3 = v9[0];
  a3[1] = v9[1];
  return 0;
}
