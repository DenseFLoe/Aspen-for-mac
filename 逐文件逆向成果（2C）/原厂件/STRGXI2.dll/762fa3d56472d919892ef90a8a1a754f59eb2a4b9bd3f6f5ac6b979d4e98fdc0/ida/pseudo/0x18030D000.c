// Hidden C++ exception states: #wind=3
__int64 sub_18030D000(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned __int8 v9; // [rsp+40h] [rbp-448h]
  int v10; // [rsp+4Ch] [rbp-43Ch]
  char *v11; // [rsp+50h] [rbp-438h]
  const char *v12; // [rsp+58h] [rbp-430h]
  const char *v13; // [rsp+68h] [rbp-420h]
  char *v14; // [rsp+90h] [rbp-3F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+B0h] [rbp-3D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+B8h] [rbp-3D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+C0h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+D8h] [rbp-3B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+E0h] [rbp-3A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+E8h] [rbp-3A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+F8h] [rbp-390h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+100h] [rbp-388h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+108h] [rbp-380h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+110h] [rbp-378h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+130h] [rbp-358h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+148h] [rbp-340h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+150h] [rbp-338h]
  _QWORD v28[2]; // [rsp+1B0h] [rbp-2D8h] BYREF
  _BYTE v29[136]; // [rsp+1C0h] [rbp-2C8h] BYREF
  _QWORD v30[13]; // [rsp+248h] [rbp-240h] BYREF
  _BYTE v31[32]; // [rsp+2B0h] [rbp-1D8h] BYREF
  _BYTE v32[32]; // [rsp+2D0h] [rbp-1B8h] BYREF
  _BYTE v33[32]; // [rsp+2F0h] [rbp-198h] BYREF
  _BYTE v34[32]; // [rsp+310h] [rbp-178h] BYREF
  _BYTE v35[32]; // [rsp+330h] [rbp-158h] BYREF
  _BYTE v36[32]; // [rsp+350h] [rbp-138h] BYREF
  _BYTE v37[32]; // [rsp+370h] [rbp-118h] BYREF
  _BYTE v38[32]; // [rsp+390h] [rbp-F8h] BYREF
  _BYTE v39[16]; // [rsp+3B0h] [rbp-D8h] BYREF
  __int64 v40; // [rsp+3C0h] [rbp-C8h]
  __int64 v41; // [rsp+3C8h] [rbp-C0h]
  _BYTE v42[32]; // [rsp+3D0h] [rbp-B8h] BYREF
  _BYTE v43[32]; // [rsp+3F0h] [rbp-98h] BYREF
  _BYTE v44[32]; // [rsp+410h] [rbp-78h] BYREF
  _BYTE v45[32]; // [rsp+430h] [rbp-58h] BYREF
  _BYTE v46[32]; // [rsp+450h] [rbp-38h] BYREF
  __int64 v50; // [rsp+4B0h] [rbp+28h] BYREF
  va_list va; // [rsp+4B0h] [rbp+28h]
  unsigned int *v52; // [rsp+4B8h] [rbp+30h]
  __int64 v53; // [rsp+4C0h] [rbp+38h]
  int *v54; // [rsp+4C8h] [rbp+40h]
  va_list va1; // [rsp+4D0h] [rbp+48h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v50 = va_arg(va1, _QWORD);
  v52 = va_arg(va1, unsigned int *);
  v53 = va_arg(va1, _QWORD);
  v54 = va_arg(va1, int *);
  v9 = 0;
  v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                (__int64)v33,
                                                                                                "SLMLog:about to call Rel"
                                                                                                "easeHeldLicenseImmediately:",
                                                                                                a3);
  sub_1802E9DE0(v16);
  v40 = 0;
  v41 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39, 0, 0);
  sub_180247A80(v28, 3u, 1);
  if ( *(_QWORD *)(v53 + 24) < 0x10u )
    v4 = sub_180056700(*v52, -1, (char *)v53);
  else
    v4 = sub_180056700(*v52, -1, *(char **)v53);
  if ( v4 != 0 )
  {
    sub_180249A60((__int64)v29, v4);
    v23 = sub_180258350(
            (__int64)v28,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
      v23);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46, 1, 0);
    v26 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v37,
                                                                                                  "SLMLog: LSRelease failed,returned :",
                                                                                                  (__int64)v39);
    sub_1802E9DE0(v26);
  }
  sub_18001C230(0);
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
    sub_180007800((LPCCH)a2);
  else
    sub_180007800(*(LPCCH *)a2);
  if ( *(_QWORD *)(a4 + 24) < 0x10u )
    v11 = (char *)a4;
  else
    v11 = *(char **)a4;
  if ( *(_QWORD *)(a3 + 24) < 0x10u )
    v5 = sub_1801827B0((char *)a3, v11, 1);
  else
    v5 = sub_1801827B0(*(char **)a3, v11, 1);
  if ( v5 != 0 )
  {
    sub_180249A60((__int64)v29, v5);
    v18 = sub_180258350(
            (__int64)v28,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
      v18);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42, 1, 0);
    v20 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v31,
                                                                                                  "SLMLog: VLSsetHoldTime"
                                                                                                  " failed, returned :",
                                                                                                  (__int64)v39);
    sub_1802E9DE0(v20);
  }
  v21 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45, v50);
  v15 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                (__int64)v32,
                                                                                                (__int64)"SLMLog: ReleaseHoldLicenseImmediately LSRequest:",
                                                                                                (__int64)v21);
  sub_1802E9DE0(v15);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45, 1, 0);
  if ( *(_QWORD *)(v53 + 24) < 0x10u )
    v14 = (char *)v53;
  else
    v14 = *(char **)v53;
  if ( *(_QWORD *)(a4 + 24) < 0x10u )
    v12 = (const char *)a4;
  else
    v12 = *(const char **)a4;
  if ( *(_QWORD *)(a3 + 24) < 0x10u )
    v13 = (const char *)a3;
  else
    v13 = *(const char **)a3;
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
    v6 = sub_180052760((const char *)a2, "SLM - Aspentech", v13, v12, (int *)va, v14, 0, (int *)v52);
  else
    v6 = sub_180052760(*(const char **)a2, "SLM - Aspentech", v13, v12, (int *)va, v14, 0, (int *)v52);
  if ( v6 != 0 )
  {
    sub_180249A60((__int64)v29, v6);
    v17 = sub_180258350(
            (__int64)v28,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
      v17);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43, 1, 0);
    v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v34,
                                                                                                  "SLMLog: LSRequest failed, returned :",
                                                                                                  (__int64)v39);
    sub_1802E9DE0(v19);
  }
  if ( *(_QWORD *)(v53 + 24) < 0x10u )
    v7 = sub_180056700(*v52, -1, (char *)v53);
  else
    v7 = sub_180056700(*v52, -1, *(char **)v53);
  v10 = v7;
  if ( v7 == 0 )
  {
    v22 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
            "SLMLog: LSRelease succeeded, returned LS_SUCCESS.");
    sub_1802E9DE0(v22);
    v9 = 1;
  }
  if ( v54 != nullptr )
    *v54 = v10;
  sub_180249A60((__int64)v29, v10);
  v24 = sub_180258350(
          (__int64)v28,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
  std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39, v24);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44, 1, 0);
  v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                (__int64)v38,
                                                                                                "SLMLog: LSRelease returned :",
                                                                                                (__int64)v39);
  sub_1802E9DE0(v25);
  v27 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
          "SLMLog:ReleaseHeldLicenseImmediately called");
  sub_1802E9DE0(v27);
  sub_180248E40((__int64)v30);
  v30[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)v30);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39, 1, 0);
  return v9;
}
