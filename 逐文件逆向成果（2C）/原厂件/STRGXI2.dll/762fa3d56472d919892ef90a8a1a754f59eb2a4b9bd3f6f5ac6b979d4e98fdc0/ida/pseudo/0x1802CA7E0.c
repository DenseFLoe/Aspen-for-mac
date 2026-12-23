// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802CA7E0(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int *v6; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  unsigned int *v8; // rax
  unsigned __int8 v10; // [rsp+20h] [rbp-D8h]
  _BYTE v11[8]; // [rsp+28h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-C8h]
  _BYTE v13[8]; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-B8h]
  int v15; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-A8h]
  _BYTE v17[8]; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-98h]
  __int64 v19; // [rsp+68h] [rbp-90h]
  __int64 v20; // [rsp+70h] [rbp-88h]
  _BYTE v21[24]; // [rsp+78h] [rbp-80h] BYREF
  _BYTE v22[8]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v23[8]; // [rsp+98h] [rbp-60h] BYREF
  _BYTE v24[8]; // [rsp+A0h] [rbp-58h] BYREF
  _BYTE v25[8]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v26[8]; // [rsp+B0h] [rbp-48h] BYREF
  _BYTE v27[8]; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-38h]
  _BYTE v29[48]; // [rsp+C8h] [rbp-30h] BYREF

  v28 = -2;
  v10 = 0;
  if ( a2 != 0 )
  {
    sub_1802CF2E0(a1, v17);
    while ( 1 )
    {
      v2 = sub_1802CF510(a1, v24);
      if ( (unsigned __int8)sub_1802CDAA0(v17, v2) == 0 )
        break;
      v12 = *(_QWORD *)(sub_1802CDC60(v17) + 32);
      if ( v12 != 0 && (unsigned __int8)sub_1802CA340(v12, a2) != 0 )
        sub_1802CA3D0(v12, a2);
      sub_1802CDD50(v17, v27, 0);
    }
    sub_1802CD8F0(v21);
    sub_1802CF2E0(a1, v13);
    while ( 1 )
    {
      v3 = sub_1802CF510(a1, v26);
      if ( (unsigned __int8)sub_1802CDAA0(v13, v3) == 0 )
        break;
      v14 = *(_QWORD *)(sub_1802CDC60(v13) + 32);
      if ( v14 != 0 )
      {
        v4 = unknown_libname_722(v14);
        if ( sub_1802D0540(v4) == 0 )
        {
          v15 = sub_1802CA300(v14);
          sub_1802D0250(v21, &v15);
        }
      }
      sub_1802CDD50(v13, v22, 0);
    }
    sub_1802CF320(v21, v11);
    while ( 1 )
    {
      v5 = sub_1802CF540(v21, v25);
      if ( (unsigned __int8)sub_1802CDAE0(v11, v5) == 0 )
        break;
      v6 = (unsigned int *)sub_1802CDCC0(v11);
      v16 = sub_1802CAC60(a1, *v6);
      if ( v16 != 0 )
      {
        v7 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_721(v16);
        sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29, v7);
        sub_1802CFED0(a1, v29);
        v8 = (unsigned int *)sub_1802CDCC0(v11);
        sub_1802F1E00(&unk_1804ED548, *v8);
        v19 = v16;
        v18 = v16;
        if ( v16 != 0 )
          v20 = sub_1802CE060(v18, 1);
        else
          v20 = 0;
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
      }
      sub_1802CDE80(v11, v23, 0);
    }
    v10 = 1;
    sub_1802CD9F0(v21);
  }
  return v10;
}
