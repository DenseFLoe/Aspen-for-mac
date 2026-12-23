__int64 __fastcall sub_1801E8290(void *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[8]; // [rsp+58h] [rbp-A8h] BYREF
  char v13[112]; // [rsp+60h] [rbp-A0h] BYREF
  char v14[112]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v15[1056]; // [rsp+140h] [rbp+40h] BYREF

  v9 = 1040;
  v11 = 0;
  v10 = 0;
  v4 = 0;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  memset(a1, 0, a2);
  sub_1801CE0A0(v14, 100);
  sub_1801D4640(v13, 100);
  sub_1801C7720();
  if ( qword_180559E30 == nullptr || (unsigned int)qword_180559E30(-2147483646, v14, 0, 131097, &v11) != 0 || v11 == 0 )
    return 824;
  while ( v4 < 0xFF )
  {
    memset(v15, 0, 0x412u);
    v5 = v11;
    v9 = 1041;
    sub_1801C7720();
    v6 = qword_180559E50 != nullptr ? qword_180559E50(v5, v4++, v15, &v9, 0, 0, 0, v12) : 50;
    if ( v6 == 259 )
      break;
    if ( v6 == 0 && v9 != 0 && isdigit(v15[0]) != 0 )
    {
      v7 = v11;
      v10 = 0;
      sub_1801C7720();
      if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(v7, v15, 0, 131097, &v10) == 0 && v10 != 0 )
      {
        sub_1801E6BF0(v10, (__int64)v13, (__int64)a1, a2);
        sub_1801E8110(v10, (__int64)a1, a2);
        sub_1801C85C0(v10);
      }
    }
  }
  sub_1801C85C0(v11);
  return 0;
}
