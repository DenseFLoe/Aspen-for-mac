__int64 __fastcall sub_180195AE0(int a1, int a2, int a3, int a4, char a5)
{
  unsigned int v5; // ebx
  int v7; // [rsp+50h] [rbp-B0h] BYREF
  int v8; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v9; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v10; // [rsp+68h] [rbp-98h]
  __int64 v11; // [rsp+78h] [rbp-88h]
  _QWORD v12[12]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v13[4]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+E4h] [rbp-1Ch]
  unsigned int v15; // [rsp+E8h] [rbp-18h]

  v10 = 0u;
  v11 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0u;
  v5 = sub_180199C20(a1, a2, a3, a4, nullptr, 0, v13);
  if ( v5 == 0 )
  {
    v5 = sub_180199B40(v15, v14, &v7, &v8);
    if ( v5 == 0 )
    {
      v5 = sub_180196620((unsigned int)v13, 0, 0, 0, 0, (__int64)&v9, 500, 0, 1);
      if ( v5 == 0 )
      {
        memset(v12, 0, sizeof(v12));
        v12[0] = v13;
        LODWORD(v12[1]) = 7;
        *(_OWORD *)&v12[6] = v9;
        *(_OWORD *)&v12[8] = v10;
        v12[10] = v11;
        HIDWORD(v12[1]) = v7;
        v12[4] = 0;
        LODWORD(v12[2]) = v8;
        LODWORD(v12[11]) = 1;
        v12[3] = &a5;
        v5 = sub_1801E90B0(v12);
        if ( v5 == 0 )
        {
          v9 = *(_OWORD *)&v12[6];
          v10 = *(_OWORD *)&v12[8];
          v11 = v12[10];
        }
      }
    }
  }
  sub_180196620((unsigned int)v13, 0, 0, 0, 0, (__int64)&v9, 501, 0, 1);
  return v5;
}
