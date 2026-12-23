// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180230660(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned int *v4; // rax
  unsigned int *v5; // rax
  _BYTE v7[8]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v9; // [rsp+38h] [rbp-70h]
  __int64 v10; // [rsp+40h] [rbp-68h]
  __int64 v11; // [rsp+48h] [rbp-60h]
  __int64 v12; // [rsp+50h] [rbp-58h]
  __int64 v13; // [rsp+58h] [rbp-50h]
  _BYTE v14[24]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v15[8]; // [rsp+78h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+80h] [rbp-28h] BYREF
  _BYTE v17[8]; // [rsp+88h] [rbp-20h] BYREF
  __int64 v18; // [rsp+90h] [rbp-18h]
  _BYTE v19[16]; // [rsp+98h] [rbp-10h] BYREF

  v18 = -2;
  sub_1802F0DE0(&unk_1804ED170);
  sub_180234C50(v14);
  v9 = unknown_libname_67(&unk_1804ED198);
  sub_180236EC0(v9, v8);
  while ( 1 )
  {
    v1 = sub_1802371F0(v9, v15);
    if ( (unsigned __int8)sub_180234E50(v8, v1) == 0 )
      break;
    if ( *(_QWORD *)(*(_QWORD *)(sub_180234FF0(v8) + 8) + 8LL) == a1 )
    {
      v2 = sub_180234FF0(v8);
      sub_180238060(v14, v2);
    }
    sub_1802350A0(v8, v19, 0);
  }
  sub_180236F00(v14, v7);
  while ( 1 )
  {
    v3 = sub_180237220(v14, v17);
    if ( (unsigned __int8)sub_180234E90(v7, v3) == 0 )
      break;
    v4 = (unsigned int *)sub_180235080(v7);
    v10 = sub_180235480(&unk_1804ED198, *v4);
    if ( v10 != 0 )
    {
      v5 = (unsigned int *)sub_180235080(v7);
      sub_180235580(&unk_1804ED198, *v5);
      v12 = v10;
      v11 = v10;
      if ( v10 != 0 )
        v13 = sub_180235440(v11, 1);
      else
        v13 = 0;
    }
    sub_180235260(v7, v16, 0);
  }
  sub_1802F1950(&unk_1804ED170);
  sub_180234D80(v14);
  return 1;
}
