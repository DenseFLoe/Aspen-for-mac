__int64 __fastcall sub_180196070(int a1, int a2, int a3, int a4, __int64 a5)
{
  unsigned int v6; // ebx
  __int128 v7; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v8; // [rsp+60h] [rbp-A0h]
  __int64 v9; // [rsp+70h] [rbp-90h]
  _DWORD v10[24]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v11[56]; // [rsp+E0h] [rbp-20h] BYREF

  if ( a5 == 0 )
    return 3501;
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
      *(_QWORD *)v10 = v11;
      v10[2] = 5;
      *(_QWORD *)&v10[3] = 20;
      *(_OWORD *)&v10[12] = v7;
      *(_OWORD *)&v10[16] = v8;
      *(_QWORD *)&v10[6] = a5;
      *(_QWORD *)&v10[8] = 0;
      v10[22] = 1;
      *(_QWORD *)&v10[20] = v9;
      v6 = sub_1801E90B0(v10);
      if ( v6 == 0 )
      {
        v7 = *(_OWORD *)&v10[12];
        v8 = *(_OWORD *)&v10[16];
        v9 = *(_QWORD *)&v10[20];
      }
    }
  }
  sub_180196620((unsigned int)v11, 0, 0, 0, 0, (__int64)&v7, 501, 0, 1);
  return v6;
}
