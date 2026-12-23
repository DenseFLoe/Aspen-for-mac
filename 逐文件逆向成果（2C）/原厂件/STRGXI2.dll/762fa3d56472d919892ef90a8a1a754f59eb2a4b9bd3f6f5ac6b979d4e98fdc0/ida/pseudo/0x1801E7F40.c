__int64 __fastcall sub_1801E7F40(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // rdi
  int v10; // [rsp+40h] [rbp-4E8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-4E0h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-4D8h] BYREF
  char v13[112]; // [rsp+60h] [rbp-4C8h] BYREF
  _BYTE v14[1056]; // [rsp+D0h] [rbp-458h] BYREF

  v10 = 1040;
  v11 = 0;
  v6 = 0;
  if ( a1 == 0 )
    return 805;
  sub_1801D4640(v13, 100);
  while ( v6 < 0xFF )
  {
    memset(v14, 0, 0x412u);
    v10 = 1041;
    sub_1801C7720();
    v8 = qword_180559E50 != nullptr ? qword_180559E50(a1, v6++, v14, &v10, 0, 0, 0, v12) : 50;
    if ( v8 == 259 )
      break;
    if ( v8 == 0 && v10 != 0 && isdigit(v14[0]) != 0 )
    {
      v11 = 0;
      sub_1801C7720();
      if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(a1, v14, 0, 131097, &v11) == 0 && v11 != 0 )
      {
        sub_1801E6BF0(v11, (__int64)v13, a2, a3);
        sub_1801E7DC0(v11, a2, a3);
        v9 = v11;
        sub_1801C7720();
        if ( qword_180559E40 != nullptr )
          qword_180559E40(v9);
      }
    }
  }
  return 0;
}
