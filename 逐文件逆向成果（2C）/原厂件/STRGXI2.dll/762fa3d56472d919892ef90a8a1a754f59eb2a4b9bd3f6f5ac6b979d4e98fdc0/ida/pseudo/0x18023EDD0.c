// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18023EDD0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  char v11; // [rsp+20h] [rbp-98h]
  _BYTE v12[8]; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v13[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v14; // [rsp+38h] [rbp-80h]
  _BYTE v15[24]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v16; // [rsp+58h] [rbp-60h]
  _BYTE v17[8]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v19[8]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v20[8]; // [rsp+78h] [rbp-40h] BYREF
  _BYTE v21[56]; // [rsp+80h] [rbp-38h] BYREF

  v16 = -2;
  sub_180247F30(v15);
  if ( sub_1802580A0(a2) != 0 )
  {
    sub_180251630(a3, v12);
    while ( 1 )
    {
      v3 = sub_1802533F0(a3, v18);
      if ( (unsigned __int8)sub_18024A130(v12, v3) == 0 )
        break;
      v11 = 0;
      sub_180251660(a2, v13);
      while ( 1 )
      {
        v4 = sub_180253420(a2, v17);
        if ( (unsigned __int8)sub_18024A130(v13, v4) == 0 )
          break;
        v5 = unknown_libname_179(v13);
        v14 = unknown_libname_183(v5);
        v6 = sub_18024A510(v12);
        v7 = unknown_libname_183(v6);
        if ( (unsigned __int8)sub_180243A10(v7, v14) != 0 )
        {
          v11 = 1;
          break;
        }
        sub_18024A980(v13, v20, 0);
      }
      if ( v11 == 0 )
      {
        v8 = sub_18024A510(v12);
        v9 = unknown_libname_183(v8);
        sub_180294B40(v21, v9);
        sub_1802569E0(v15, v21);
        sub_180294B80(v21);
      }
      sub_18024AAD0(v12, v19, 0);
    }
    sub_180251930(a3);
    sub_1802496F0(a3, v15);
  }
  sub_180249030(v15);
  return 1;
}
