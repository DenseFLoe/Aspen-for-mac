__int64 __fastcall sub_1801E3AC0(__int64 a1, __int64 a2)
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
  sub_1801D6F20(v12, 100);
  sub_1801D7010(v13, 100);
  sub_1801D7090(v14, 100);
  sub_1801D71F0(v15, 100);
  sub_1801D7350(v16, 100);
  sub_1801C7720();
  if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(a2, v12, 0, 131103, &v10) == 0 )
  {
    v4 = v10;
    if ( v10 != 0 )
    {
      sub_1801C7720();
      if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(v4, v13, 0, 131103, &v11) == 0 )
      {
        v5 = v11;
        if ( v11 != 0 )
        {
          sub_1801C7720();
          if ( qword_180559E48 != nullptr )
            qword_180559E48(v5, v14);
          sub_1801C85C0(v11);
        }
      }
      v6 = v10;
      sub_1801C7720();
      if ( qword_180559E48 != nullptr )
        qword_180559E48(v6, v13);
      v7 = v10;
      sub_1801C7720();
      if ( qword_180559E48 != nullptr )
        qword_180559E48(v7, v15);
      v8 = v10;
      sub_1801C7720();
      if ( qword_180559E48 != nullptr )
        qword_180559E48(v8, v16);
      sub_1801C85C0(v10);
    }
  }
  sub_1801C7720();
  if ( qword_180559E48 != nullptr )
    qword_180559E48(a2, v12);
  sub_1801C7720();
  if ( qword_180559E40 != nullptr )
    qword_180559E40(a2);
  sub_1801C7720();
  if ( qword_180559E48 != nullptr )
    qword_180559E48(0xFFFFFFFF80000000uLL, a1);
  return 0;
}
