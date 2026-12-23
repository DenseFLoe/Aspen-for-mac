// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180304310(__int64 a1, _QWORD *a2, __int64 *a3, int a4, int a5, int a6, int *a7)
{
  int v7; // eax
  unsigned __int8 v9; // [rsp+40h] [rbp-608h]
  int v10; // [rsp+44h] [rbp-604h]
  int v11; // [rsp+44h] [rbp-604h]
  __int64 v12; // [rsp+48h] [rbp-600h]
  char *v13; // [rsp+58h] [rbp-5F0h]
  __int64 v14; // [rsp+78h] [rbp-5D0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+80h] [rbp-5C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+A0h] [rbp-5A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+C0h] [rbp-588h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+D8h] [rbp-570h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+E0h] [rbp-568h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+E8h] [rbp-560h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+100h] [rbp-548h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+108h] [rbp-540h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+120h] [rbp-528h]
  _BYTE v24[32]; // [rsp+158h] [rbp-4F0h] BYREF
  _BYTE v25[32]; // [rsp+178h] [rbp-4D0h] BYREF
  _BYTE v26[32]; // [rsp+198h] [rbp-4B0h] BYREF
  _BYTE v27[32]; // [rsp+1B8h] [rbp-490h] BYREF
  _BYTE v28[40]; // [rsp+1D8h] [rbp-470h] BYREF
  _QWORD v29[17]; // [rsp+200h] [rbp-448h] BYREF
  _QWORD v30[13]; // [rsp+288h] [rbp-3C0h] BYREF
  UUID Uuid; // [rsp+2F0h] [rbp-358h] BYREF
  _BYTE v32[32]; // [rsp+300h] [rbp-348h] BYREF
  _BYTE v33[32]; // [rsp+320h] [rbp-328h] BYREF
  _BYTE v34[32]; // [rsp+340h] [rbp-308h] BYREF
  _BYTE v35[32]; // [rsp+360h] [rbp-2E8h] BYREF
  _BYTE v36[32]; // [rsp+380h] [rbp-2C8h] BYREF
  _BYTE v37[472]; // [rsp+3A0h] [rbp-2A8h] BYREF
  _QWORD v38[13]; // [rsp+578h] [rbp-D0h] BYREF
  OLECHAR sz[40]; // [rsp+5E0h] [rbp-68h] BYREF
  int v42; // [rsp+668h] [rbp+20h] BYREF

  v42 = a4;
  v9 = 0;
  if ( a2[2] != 0 )
  {
    sub_180315630(v37);
    sub_180316C30(v37);
    sub_180274240(v29, 2, 1);
    sub_180249A60((__int64)v29, a5);
    v20 = sub_18027E350(
            (__int64)v29,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
    v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v25,
                                                                                                  (__int64)"SLMLog: VLSgetAndInstallCommuterCode commute day :",
                                                                                                  (__int64)v20);
    sub_1802E9DE0(v22);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 1, 0);
    v15 = sub_18027E350(
            (__int64)v29,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38, v15);
    sub_180317580(v37);
    std::string::_Tidy(v15, 1, 0);
    v14 = sub_180316B00(v37, v33);
    if ( *(_QWORD *)(v14 + 24) < 0x10u )
      v13 = (char *)v14;
    else
      v13 = *(char **)v14;
    if ( (unsigned __int64)a3[3] < 0x10 )
      LODWORD(v12) = (_DWORD)a3;
    else
      v12 = *a3;
    if ( a2[3] < 0x10u )
      v7 = sub_18009F070((int)a2, v12, &v42, (int)&a5, &a6, v13, 0);
    else
      v7 = sub_18009F070(*a2, v12, &v42, (int)&a5, &a6, v13, 0);
    v10 = v7;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33, 1, 0);
    v18 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, v10);
    v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v28,
                                                                                                  (__int64)"SLMLog: After VLSgetAndInstallCommuterCode returned code:",
                                                                                                  (__int64)v18);
    sub_1802E9DE0(v16);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, 1, 0);
    if ( v10 != 0 && v10 != 81 )
    {
      if ( a7 != nullptr )
      {
        v21 = sub_1802584D0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
                v10);
        v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v24, (__int64)"SLMLog: GetAndInstallCommuterCode retCode returned :", (__int64)v21);
        sub_1802E9DE0(v23);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
          1,
          0);
        *a7 = v10;
      }
    }
    else
    {
      v9 = 1;
      if ( a7 != nullptr )
      {
        UuidCreate(&Uuid);
        memset(sz, 0, sizeof(sz));
        StringFromGUID2(&Uuid, sz, 40);
        v11 = sub_1801884F0((char *)sz);
        v17 = sub_1802584D0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
                v11);
        v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v27, (__int64)"SLMLog: GetAndInstallCommuterCode sntlInitStandaloneSystem returned code:", (__int64)v17);
        sub_1802E9DE0(v19);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
          1,
          0);
        if ( v11 != 0 && v11 != 8 )
          *a7 = v11;
        else
          *a7 = 0;
      }
    }
    sub_180274850((__int64)v30);
    v30[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((std::ios_base *)v30);
    sub_180316430(v37);
  }
  return v9;
}
