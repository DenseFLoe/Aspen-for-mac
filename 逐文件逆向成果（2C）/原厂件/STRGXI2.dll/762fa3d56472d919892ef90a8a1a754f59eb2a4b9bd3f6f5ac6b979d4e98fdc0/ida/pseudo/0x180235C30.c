__int64 __fastcall sub_180235C30(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  char v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[7]; // [rsp+21h] [rbp-27h] BYREF
  __int64 i; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+58h] [rbp+10h]

  v12 = a2;
  for ( i = a2; ; v12 = i )
  {
    result = (unsigned int)*(char *)sub_1802361A0(i);
    if ( (_DWORD)result != 0 )
      break;
    v3 = (_QWORD *)unknown_libname_80(i);
    sub_180235C30(a1, *v3);
    i = *(_QWORD *)unknown_libname_73(i);
    v4 = sub_180236540(v12);
    v10 = unknown_libname_36(v4);
    v5 = sub_180235F00(a1, &v7);
    sub_1802344C0(v5, v10);
    v6 = sub_180235F00(a1, v8);
    sub_180237100(v6, v12, 1);
  }
  return result;
}
