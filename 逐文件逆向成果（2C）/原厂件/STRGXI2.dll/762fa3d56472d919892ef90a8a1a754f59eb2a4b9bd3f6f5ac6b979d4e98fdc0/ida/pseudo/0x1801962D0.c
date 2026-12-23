__int64 __fastcall sub_1801962D0(int a1, int a2, int a3, int a4, int a5)
{
  unsigned int v6; // ebx
  __int128 v7; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v8; // [rsp+60h] [rbp-A0h]
  __int64 v9; // [rsp+70h] [rbp-90h]
  _QWORD v10[12]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v11[56]; // [rsp+E0h] [rbp-20h] BYREF

  if ( a5 < 0 )
    return 3501;
  if ( a5 == 0 )
    return 0;
  v8 = 0u;
  v9 = 0;
  v7 = 0u;
  v6 = sub_180199C20(a1, a2, a3, a4, nullptr, 0, v11);
  if ( v6 == 0 )
  {
    v6 = sub_180196620((unsigned int)v11, 0, 0, 0, 0, (__int64)&v7, 500, 0, 1);
    if ( v6 == 0 )
    {
      memset(v10, 0, sizeof(v10));
      v10[0] = v11;
      LODWORD(v10[1]) = 6;
      HIDWORD(v10[1]) = a5;
      *(_OWORD *)&v10[6] = v7;
      *(_OWORD *)&v10[8] = v8;
      LODWORD(v10[2]) = 0;
      v10[3] = 0;
      v10[4] = 0;
      v10[10] = v9;
      LODWORD(v10[11]) = 1;
      v6 = sub_1801E90B0(v10);
      if ( v6 == 0 )
      {
        v7 = *(_OWORD *)&v10[6];
        v8 = *(_OWORD *)&v10[8];
        v9 = v10[10];
      }
    }
  }
  sub_180196620((unsigned int)v11, 0, 0, 0, 0, (__int64)&v7, 501, 0, 1);
  return v6;
}
