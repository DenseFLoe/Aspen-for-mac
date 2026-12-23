__int64 __fastcall sub_1800FB9A0(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rbx
  int v11; // [rsp+40h] [rbp-4E8h] BYREF
  __int64 v12; // [rsp+48h] [rbp-4E0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-4D8h] BYREF
  _BYTE v14[8]; // [rsp+58h] [rbp-4D0h] BYREF
  char v15[112]; // [rsp+60h] [rbp-4C8h] BYREF
  _BYTE v16[1056]; // [rsp+D0h] [rbp-458h] BYREF

  v11 = 1040;
  v12 = 0;
  v13 = 0;
  v6 = 0;
  if ( a1 == 0 )
    return 805;
  sub_1800E9A90(v15, 100);
  while ( v6 < 0xFF )
  {
    memset(v16, 0, 0x412u);
    v11 = 1041;
    sub_1800DD260();
    v8 = qword_1805330C8 != nullptr ? qword_1805330C8(a1, v6++, v16, &v11, 0, 0, 0, v14) : 50;
    if ( v8 == 259 )
      break;
    if ( v8 == 0 && v11 != 0 && isdigit(v16[0]) != 0 )
    {
      v12 = 0;
      sub_1800DD260();
      if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(a1, v16, 0, 131097, &v12) == 0 )
      {
        v9 = v12;
        if ( v12 != 0 )
        {
          v13 = 0;
          sub_1800DD260();
          if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(v9, v15, 0, 131097, &v13) == 0 && v13 != 0 )
          {
            sub_1800FB6E0(v13, a2, a3);
            sub_1800DE100(v13);
            sub_1800DE100(v12);
          }
          else
          {
            v10 = v12;
            sub_1800DD260();
            if ( qword_1805330B8 != nullptr )
              qword_1805330B8(v10);
          }
        }
      }
    }
  }
  return 0;
}
