__int64 __fastcall sub_1801E2D20(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v4; // edi
  __int64 v9; // rax
  int v11; // eax
  __int64 v12; // [rsp+50h] [rbp-68h] BYREF
  __int64 v13; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v14; // [rsp+60h] [rbp-58h]
  __int64 v15; // [rsp+68h] [rbp-50h]
  _QWORD v16[6]; // [rsp+70h] [rbp-48h] BYREF
  int v17; // [rsp+C0h] [rbp+8h] BYREF

  v4 = 0;
  v12 = 0;
  v17 = 0;
  if ( a1 != 0 && a2 != 0 && a3 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(a2 + v9) != 0 );
    if ( v9 != 0 )
    {
      v16[0] = 0;
      sub_1801C7720();
      if ( qword_180559E78 == nullptr )
      {
LABEL_8:
        qword_180559D90(50);
        return 898;
      }
      if ( (unsigned int)qword_180559E78(v16, 1) != 0 )
      {
        sub_1801C7720();
        if ( qword_180559E80 == nullptr )
          goto LABEL_8;
        if ( (unsigned int)qword_180559E80(v16, 1, 0, 0) != 0 )
        {
          v13 = 24;
          v15 = 1;
          v14 = v16;
          sub_1801E2B40();
          sub_1801C7720();
          if ( qword_180559E38 == nullptr )
            return 863;
          v11 = qword_180559E38(a1, a2, 0, 0, 0, 983103, &v13, &v12, &v17);
          if ( v11 != 0 )
          {
            if ( v11 == 5 )
              return 861;
            return 863;
          }
          if ( v12 == 0 )
            return 863;
          if ( (unsigned int)sub_1801C8870(v12, 4u, (__int64)v14) != 0 )
          {
            sub_1801C85C0(v12);
            sub_1801C8600(a1, a2);
            return 861;
          }
          *a3 = v12;
          if ( a4 != nullptr )
          {
            LOBYTE(v4) = v17 == 1;
            *a4 = v4;
          }
          return 0;
        }
      }
      return 898;
    }
  }
  return 805;
}
