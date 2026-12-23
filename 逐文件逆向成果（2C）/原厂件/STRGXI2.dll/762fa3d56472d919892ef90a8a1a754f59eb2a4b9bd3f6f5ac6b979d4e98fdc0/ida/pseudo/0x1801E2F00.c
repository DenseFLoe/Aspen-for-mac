__int64 __fastcall sub_1801E2F00(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v4; // edi
  __int64 v9; // rax
  int v10; // eax
  __int64 result; // rax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v13[5]; // [rsp+38h] [rbp-40h] BYREF
  int v14; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0;
  v12 = 0;
  v14 = 0;
  if ( a1 != 0 && a2 != 0 && a3 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(a2 + v9) != 0 );
    if ( v9 != 0 )
    {
      sub_1801E2B40();
      sub_1801C7720();
      if ( qword_180559E30 == nullptr )
        return 824;
      v10 = qword_180559E30(a1, a2, 0, 131103, &v12);
      switch ( v10 )
      {
        case 0:
          if ( v12 == 0 )
            return 863;
          if ( (unsigned int)sub_1801DFC40() == 1 )
          {
            v13[0] = 0;
            sub_1801C7720();
            if ( qword_180559E78 != nullptr )
            {
              if ( (unsigned int)qword_180559E78(v13, 1) == 0 )
                goto LABEL_27;
              sub_1801C7720();
              if ( qword_180559E80 != nullptr )
              {
                if ( (unsigned int)qword_180559E80(v13, 1, 0, 0) != 0 )
                  sub_1801C8870(v12, 4u, (__int64)v13);
                goto LABEL_27;
              }
            }
            qword_180559D90(50);
          }
LABEL_27:
          *a3 = v12;
          if ( a4 != nullptr )
            *a4 = v4;
          return 0;
        case 2:
          if ( (unsigned int)sub_1801DFC40() == 1 )
            result = sub_1801E2D20(a1, a2, &v12, &v14);
          else
            result = sub_1801E2C10(a1, a2, &v12, &v14);
          if ( (_DWORD)result == 0 )
          {
            if ( v12 == 0 )
              return 863;
            v4 = v14;
            goto LABEL_27;
          }
          return result;
        case 5:
          return 861;
        default:
          return 824;
      }
    }
  }
  return 805;
}
