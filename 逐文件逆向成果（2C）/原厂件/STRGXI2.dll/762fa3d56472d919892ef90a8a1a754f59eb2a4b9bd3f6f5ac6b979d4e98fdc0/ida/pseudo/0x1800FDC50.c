__int64 __fastcall sub_1800FDC50(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // rdi
  int v10; // [rsp+40h] [rbp-478h] BYREF
  __int64 v11; // [rsp+48h] [rbp-470h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-468h] BYREF
  _BYTE v13[1056]; // [rsp+60h] [rbp-458h] BYREF

  v11 = 0;
  v6 = 0;
  if ( a1 == 0 )
    return 805;
  while ( v6 < 0xFF )
  {
    memset(v13, 0, 0x412u);
    v10 = 1041;
    sub_1800DD260();
    v8 = qword_1805330C8 != nullptr ? qword_1805330C8(a1, v6++, v13, &v10, 0, 0, 0, v12) : 50;
    if ( v8 == 259 )
      break;
    if ( v8 == 0 && v10 != 0 )
    {
      v11 = 0;
      sub_1800DD260();
      if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(a1, v13, 0, 131097, &v11) == 0 && v11 != 0 )
      {
        sub_1800FDA80(v11, a2, a3);
        v9 = v11;
        sub_1800DD260();
        if ( qword_1805330B8 != nullptr )
          qword_1805330B8(v9);
      }
    }
  }
  return 0;
}
