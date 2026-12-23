__int64 __fastcall sub_1802AE080(__int64 *a1, SAFEARRAY *a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v4; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  unsigned int *v6; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  unsigned int v8; // [rsp+20h] [rbp-E8h]
  void *ppvData; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-D8h]
  __int64 i; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  HRESULT v13; // [rsp+48h] [rbp-C0h]
  _BYTE *v14; // [rsp+50h] [rbp-B8h]
  _BYTE *v15; // [rsp+58h] [rbp-B0h]
  _BYTE *v16; // [rsp+60h] [rbp-A8h]
  void **v17[3]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v18[8]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v19[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v20[8]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v21[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v22[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v23[48]; // [rsp+D8h] [rbp-30h] BYREF

  v15 = v21;
  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
         "SLMLog:Entering GroupCheckin");
  sub_1802E9DE0(v2);
  sub_1802F0DE0(&unk_1804EE348);
  v8 = 0;
  if ( a2 == nullptr )
    return 0;
  v13 = SafeArrayAccessData(a2, &ppvData);
  sub_180234C50((__int64)v17);
  sub_1802E8500(a2, v17);
  for ( i = *(_QWORD *)sub_180236F00(
                         v17,
                         (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v20);
        ;
        sub_1802B0670(&i, v18, 0) )
  {
    v4 = sub_180237220(
           (__int64)v17,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v19);
    if ( !sub_180234E90(&i, v4) )
      break;
    v14 = v22;
    v5 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
           "SLMLog:calling ReleaseLicense2");
    sub_1802E9DE0(v5);
    v6 = (unsigned int *)unknown_libname_66((__int64)&i);
    v12 = *a1;
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v12 + 104))(a1, *v6, 1);
    if ( v8 == 0 && ppvData != nullptr )
    {
      *(_DWORD *)ppvData = 0;
      ppvData = (char *)ppvData + 4;
    }
  }
  SafeArrayUnaccessData(a2);
  sub_1802F1950(&unk_1804EE348);
  v16 = v23;
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
         "SLMLog:Exiting GroupCheckin");
  sub_1802E9DE0(v7);
  v10 = v8;
  sub_180234D80((__int64)v17);
  return v10;
}
