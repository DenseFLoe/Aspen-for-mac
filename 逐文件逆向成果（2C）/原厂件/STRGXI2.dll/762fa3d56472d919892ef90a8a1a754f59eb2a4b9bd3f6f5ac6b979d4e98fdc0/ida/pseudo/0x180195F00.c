__int64 __fastcall sub_180195F00(int a1, int a2, int a3, int a4)
{
  unsigned int v4; // ebx
  __int128 v6; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v7; // [rsp+60h] [rbp-A0h]
  __int64 v8; // [rsp+70h] [rbp-90h]
  _QWORD v9[12]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v10[56]; // [rsp+E0h] [rbp-20h] BYREF

  v7 = 0u;
  v8 = 0;
  v6 = 0u;
  v4 = sub_180199C20(a1, a2, a3, a4, nullptr, 0, v10);
  if ( v4 == 0 )
  {
    v4 = sub_180196620((unsigned int)v10, 0, 0, 0, 0, (__int64)&v6, 500, 0, 1);
    if ( v4 == 0 )
    {
      memset(v9, 0, sizeof(v9));
      v9[0] = v10;
      v9[1] = 4;
      LODWORD(v9[2]) = 0;
      *(_OWORD *)&v9[6] = v6;
      *(_OWORD *)&v9[8] = v7;
      v9[3] = 0;
      v9[4] = 0;
      LODWORD(v9[11]) = 1;
      v9[10] = v8;
      v4 = sub_1801E90B0(v9);
      if ( v4 == 0 )
      {
        v6 = *(_OWORD *)&v9[6];
        v7 = *(_OWORD *)&v9[8];
        v8 = v9[10];
      }
    }
  }
  sub_180196620((unsigned int)v10, 0, 0, 0, 0, (__int64)&v6, 501, 0, 1);
  return v4;
}
