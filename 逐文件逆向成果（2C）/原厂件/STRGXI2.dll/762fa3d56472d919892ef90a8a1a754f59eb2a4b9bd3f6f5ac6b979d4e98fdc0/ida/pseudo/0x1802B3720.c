__int64 __fastcall sub_1802B3720(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v4; // [rsp+20h] [rbp-18h]

  v2 = sub_1802B1A10(a2, 0x10u);
  v4 = (_QWORD *)sub_1802B3820(v2);
  if ( v4 == nullptr )
    return 0;
  *v4 = *a1;
  *a1 = v4;
  return unknown_libname_654(v4);
}
