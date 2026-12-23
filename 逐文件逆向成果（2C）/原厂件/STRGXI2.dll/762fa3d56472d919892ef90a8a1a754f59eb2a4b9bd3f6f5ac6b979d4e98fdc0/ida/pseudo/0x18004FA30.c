__int64 __fastcall sub_18004FA30(int a1, int a2, int a3, int a4, int a5, __int64 *a6)
{
  unsigned int v6; // ebx
  __int128 v8; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+60h] [rbp-A0h]
  __int64 v10; // [rsp+70h] [rbp-90h]
  _QWORD v11[12]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[28]; // [rsp+E0h] [rbp-20h] BYREF
  int v13; // [rsp+FCh] [rbp-4h]
  int v14; // [rsp+100h] [rbp+0h]
  __int64 v15; // [rsp+104h] [rbp+4h]
  __int64 v16; // [rsp+10Ch] [rbp+Ch]

  v9 = 0u;
  v10 = 0;
  v8 = 0u;
  v6 = sub_18007FC50(a1, a2, a3, a4, nullptr, 0, v12);
  if ( v6 == 0 )
  {
    v14 = 1;
    v13 = a5;
    if ( (unsigned int)sub_18001C430() == 2 && a6 != nullptr )
    {
      v15 = *a6;
      v16 = a6[1];
    }
    v6 = sub_18004FBD0((unsigned int)v12, 0, 0, 0, 0, (__int64)&v8, 500, 0, 1);
    if ( v6 == 0 )
    {
      memset(v11, 0, sizeof(v11));
      v11[0] = v12;
      v11[1] = 3;
      LODWORD(v11[2]) = 0;
      *(_OWORD *)&v11[6] = v8;
      *(_OWORD *)&v11[8] = v9;
      v11[3] = 0;
      v11[4] = 0;
      LODWORD(v11[11]) = 1;
      v11[10] = v10;
      v6 = sub_18009EDE0(v11);
      if ( v6 == 0 )
      {
        v8 = *(_OWORD *)&v11[6];
        v9 = *(_OWORD *)&v11[8];
        v10 = v11[10];
      }
    }
  }
  sub_18004FBD0((unsigned int)v12, 0, 0, 0, 0, (__int64)&v8, 501, 0, 1);
  return v6;
}
