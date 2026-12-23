char __fastcall sub_18024E7A0(__int64 a1, __int64 a2, char a3)
{
  char result; // al
  const char *grouping; // [rsp+20h] [rbp-F8h]
  struct lconv *v5; // [rsp+28h] [rbp-F0h]
  const char *v6; // [rsp+48h] [rbp-D0h]
  const char *v7; // [rsp+50h] [rbp-C8h]
  _Cvtvec v8; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+90h] [rbp-88h]
  _Cvtvec v10; // [rsp+A0h] [rbp-78h] BYREF
  _Cvtvec v11; // [rsp+D0h] [rbp-48h] BYREF

  v9 = -2;
  v5 = unknown_libname_1139();
  sub_18024DF00(a2, &v8);
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  try
  {
    if ( a3 != 0 )
      grouping = &Default;
    else
      grouping = v5->grouping;
    sub_18024DF00(a2, &v11);
    *(_QWORD *)(a1 + 16) = sub_180244A70(grouping);
    v7 = sub_18024E020();
    *(_QWORD *)(a1 + 32) = sub_180244A70(v7);
    v6 = sub_18024E0C0();
    *(_QWORD *)(a1 + 40) = sub_180244A70(v6);
  }
  catch ( ... )
  {
    sub_180250AA0(a1);
    throw;
  }
  if ( a3 != 0 )
  {
    *(_BYTE *)(a1 + 24) = std::_Maklocchr<char>(0x2Eu, nullptr, &v8);
    result = std::_Maklocchr<char>(0x2Cu, nullptr, &v8);
    *(_BYTE *)(a1 + 25) = result;
  }
  else
  {
    v10 = v8;
    return std::numpunct<char>::_Getvals<char>(a1, 0, &v5->decimal_point, &v10);
  }
  return result;
}
