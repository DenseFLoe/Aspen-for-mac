__int64 __fastcall sub_18030D7E0(__int64 a1, unsigned int *a2, __int64 a3, _DWORD *a4)
{
  int v4; // eax
  unsigned __int8 v6; // [rsp+20h] [rbp-88h]
  int v7; // [rsp+24h] [rbp-84h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+30h] [rbp-78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+38h] [rbp-70h]
  _BYTE v10[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v11[48]; // [rsp+78h] [rbp-30h] BYREF

  v6 = 0;
  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
         "SLMLog:about to call LSRelease(handle, LS_DEFAULT_UNITS, (unsigned char*) logComment.c_str())");
  sub_1802E9DE0(v8);
  if ( *(_QWORD *)(a3 + 24) < 0x10u )
    v4 = sub_180056700(*a2, -1, (char *)a3);
  else
    v4 = sub_180056700(*a2, -1, *(char **)a3);
  v7 = v4;
  v9 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
         "SLMLog:LSRelease(handle, LS_DEFAULT_UNITS, (unsigned char*) logComment.c_str()) called");
  sub_1802E9DE0(v9);
  if ( v7 == 0 )
    v6 = 1;
  if ( a4 != nullptr )
    *a4 = v7;
  return v6;
}
