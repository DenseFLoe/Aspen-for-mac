__int64 __fastcall sub_1800F9600(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-258h] BYREF
  __int64 v11; // [rsp+38h] [rbp-250h] BYREF
  _BYTE v12[112]; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v13[112]; // [rsp+B0h] [rbp-1D8h] BYREF
  _BYTE v14[112]; // [rsp+120h] [rbp-168h] BYREF
  _BYTE v15[112]; // [rsp+190h] [rbp-F8h] BYREF
  _BYTE v16[112]; // [rsp+200h] [rbp-88h] BYREF

  v10 = 0;
  v11 = 0;
  if ( a1 == 0 || a2 == 0 )
    return 805;
  sub_1800ECA60(v12, 100);
  sub_1800ECB50(v13, 100);
  sub_1800ECBD0(v14, 100);
  sub_1800ECD30(v15, 100);
  sub_1800ECE90(v16, 100);
  sub_1800DD260();
  if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(a2, v12, 0, 131103, &v10) == 0 )
  {
    v4 = v10;
    if ( v10 != 0 )
    {
      sub_1800DD260();
      if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(v4, v13, 0, 131103, &v11) == 0 )
      {
        v5 = v11;
        if ( v11 != 0 )
        {
          sub_1800DD260();
          if ( qword_1805330C0 != nullptr )
            qword_1805330C0(v5, v14);
          sub_1800DE100(v11);
        }
      }
      v6 = v10;
      sub_1800DD260();
      if ( qword_1805330C0 != nullptr )
        qword_1805330C0(v6, v13);
      v7 = v10;
      sub_1800DD260();
      if ( qword_1805330C0 != nullptr )
        qword_1805330C0(v7, v15);
      v8 = v10;
      sub_1800DD260();
      if ( qword_1805330C0 != nullptr )
        qword_1805330C0(v8, v16);
      sub_1800DE100(v10);
    }
  }
  sub_1800DD260();
  if ( qword_1805330C0 != nullptr )
    qword_1805330C0(a2, v12);
  sub_1800DD260();
  if ( qword_1805330B8 != nullptr )
    qword_1805330B8(a2);
  sub_1800DD260();
  if ( qword_1805330C0 != nullptr )
    qword_1805330C0(0xFFFFFFFF80000000uLL, a1);
  return 0;
}
