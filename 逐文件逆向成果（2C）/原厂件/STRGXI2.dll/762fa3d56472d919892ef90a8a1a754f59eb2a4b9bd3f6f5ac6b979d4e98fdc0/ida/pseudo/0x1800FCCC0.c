__int64 __fastcall sub_1800FCCC0(void *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-A0h] BYREF
  char v15[112]; // [rsp+70h] [rbp-90h] BYREF
  char v16[112]; // [rsp+E0h] [rbp-20h] BYREF
  char v17[112]; // [rsp+150h] [rbp+50h] BYREF
  char v18[112]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v19[112]; // [rsp+230h] [rbp+130h] BYREF
  char v20[112]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v21[112]; // [rsp+310h] [rbp+210h] BYREF
  _BYTE v22[1056]; // [rsp+380h] [rbp+280h] BYREF

  v11 = 1040;
  v12 = 0;
  v13 = 0;
  v10 = 0;
  v4 = 0;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  memset(a1, 0, a2);
  sub_1800E1EE0(v17, 100);
  sub_1800E2FE0(v15, 100);
  sub_1800E33D0(v21, 100);
  sub_1800E3670(v19, 100);
  sub_1800E0D60(v16, 100);
  sub_1800E12A0(v18, 100);
  sub_1800E39B0(v20, 100);
  sub_1800DD260();
  if ( qword_1805330A8 == nullptr || (unsigned int)qword_1805330A8(-2147483646, v17, 0, 131097, &v12) != 0 || v12 == 0 )
    return 824;
  while ( v4 < 0xFF )
  {
    memset(v22, 0, 0x412u);
    v5 = v12;
    v11 = 1041;
    sub_1800DD260();
    v6 = qword_1805330C8 != nullptr ? qword_1805330C8(v5, v4++, v22, &v11, 0, 0, 0, v14) : 50;
    if ( v6 == 259 )
      break;
    if ( v6 == 0 && v11 != 0 )
    {
      v7 = v12;
      v13 = 0;
      sub_1800DD260();
      if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(v7, v22, 0, 131097, &v13) == 0 )
      {
        v8 = v13;
        if ( v13 != 0 )
        {
          v10 = 0;
          sub_1800DD260();
          if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(v8, v15, 0, 131097, &v10) == 0 && v10 != 0 )
          {
            sub_1800FC730(v10, (__int64)v21, (__int64)a1, a2);
            sub_1800FC730(v10, (__int64)v19, (__int64)a1, a2);
            sub_1800FC730(v10, (__int64)v16, (__int64)a1, a2);
            sub_1800FC730(v10, (__int64)v18, (__int64)a1, a2);
            sub_1800FC730(v10, (__int64)v20, (__int64)a1, a2);
            sub_1800DE100(v10);
          }
          sub_1800DE100(v13);
        }
      }
    }
  }
  sub_1800DE100(v12);
  return 0;
}
