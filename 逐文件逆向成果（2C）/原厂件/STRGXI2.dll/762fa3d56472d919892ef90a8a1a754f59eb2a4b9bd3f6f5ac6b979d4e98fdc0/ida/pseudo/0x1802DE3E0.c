// Hidden C++ exception states: #wind=5 #try_helpers=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802DE3E0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2)
{
  HMODULE ModuleHandleA; // rax
  int i; // [rsp+44h] [rbp-2D4h]
  int v5; // [rsp+48h] [rbp-2D0h] BYREF
  int j; // [rsp+4Ch] [rbp-2CCh]
  LPVOID ppv; // [rsp+50h] [rbp-2C8h] BYREF
  LPVOID v9; // [rsp+60h] [rbp-2B8h]
  HRESULT v10; // [rsp+68h] [rbp-2B0h]
  int v11; // [rsp+6Ch] [rbp-2ACh]
  FARPROC ProcAddress; // [rsp+70h] [rbp-2A8h]
  WCHAR *v13; // [rsp+78h] [rbp-2A0h]
  _BYTE *v14; // [rsp+80h] [rbp-298h]
  _BYTE *v15; // [rsp+88h] [rbp-290h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+90h] [rbp-288h]
  WCHAR *v17; // [rsp+98h] [rbp-280h]
  __int64 v18; // [rsp+A0h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+A8h] [rbp-270h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+B0h] [rbp-268h]
  _BYTE *v21; // [rsp+B8h] [rbp-260h]
  _BYTE *v22; // [rsp+C0h] [rbp-258h]
  __int64 v23; // [rsp+C8h] [rbp-250h]
  __int64 v24; // [rsp+D0h] [rbp-248h]
  __int64 v25; // [rsp+D8h] [rbp-240h]
  _QWORD *v26; // [rsp+E0h] [rbp-238h]
  __int64 v27; // [rsp+F0h] [rbp-228h]
  __int64 v28; // [rsp+F8h] [rbp-220h]
  _BYTE v29[32]; // [rsp+100h] [rbp-218h] BYREF
  _BYTE v30[32]; // [rsp+120h] [rbp-1F8h] BYREF
  _BYTE v31[32]; // [rsp+140h] [rbp-1D8h] BYREF
  _BYTE v32[32]; // [rsp+160h] [rbp-1B8h] BYREF
  _QWORD v33[2]; // [rsp+180h] [rbp-198h] BYREF
  _BYTE v34[136]; // [rsp+190h] [rbp-188h] BYREF
  _QWORD v35[13]; // [rsp+218h] [rbp-100h] BYREF
  _BYTE v36[32]; // [rsp+280h] [rbp-98h] BYREF
  __int64 v37[4]; // [rsp+2A0h] [rbp-78h] BYREF
  _BYTE v38[32]; // [rsp+2C0h] [rbp-58h] BYREF
  _BYTE v39[32]; // [rsp+2E0h] [rbp-38h] BYREF

  v27 = -2;
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, &Default);
  v15 = v30;
  v23 = sub_180243F70((__int64)v30, "SLMLog: Entering CultureNameToId:", a2);
  sub_1802E9DE0(v23);
  v5 = 0;
  v25 = sub_1802E7220(v37, a2);
  for ( i = 0; i < 10; ++i )
  {
    for ( j = 0; j < 2; ++j )
    {
      v28 = sub_1802E7220(v38, (char *)&unk_18054ACC0 + 64 * (__int64)i);
      if ( sub_180251B10((__int64)v38, v37) == 0 )
      {
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)&unk_18054ACC0 + 64 * (__int64)i + 32));
        *((_QWORD *)a1 + 2) = 0;
        *((_QWORD *)a1 + 3) = 0;
        std::string::_Tidy(a1, 0, 0);
        std::string::_Assign_rv(
          a1,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
          1,
          0);
        return a1;
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
        1,
        0);
    }
  }
  v17 = sub_1802DCB80(a2);
  v13 = v17;
  ModuleHandleA = GetModuleHandleA("Kernel32");
  ProcAddress = GetProcAddress(ModuleHandleA, "LocaleNameToLCID");
  if ( ProcAddress != nullptr )
  {
    v11 = ((__int64 (__fastcall *)(WCHAR *, _QWORD))ProcAddress)(v13, 0);
    v5 = v11;
    v21 = v32;
    v19 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
            "SLMLog: called pfnLocaleNameToLCID:LocaleNameToLCID");
    sub_1802E9DE0(v19);
  }
  else
  {
    ppv = nullptr;
    v10 = CoCreateInstance(&stru_180404CD0, nullptr, 0x17u, &stru_1803E6928, &ppv);
    if ( v10 >= 0 )
    {
      v9 = ppv;
      (*(void (__fastcall **)(LPVOID, int *, WCHAR *))(*(_QWORD *)ppv + 112LL))(ppv, &v5, v13);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
        1u,
        v5);
      sub_1802DB970((__int64 *)&ppv, 0);
      v14 = v31;
      v16 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
              "SLMLog: called IMultiLanguage:GetLcidFromRfc1766");
      sub_1802E9DE0(v16);
    }
    if ( ppv != nullptr )
    {
      v18 = *(_QWORD *)ppv;
      (*(void (__fastcall **)(LPVOID))(v18 + 16))(ppv);
    }
  }
  v26 = sub_180247A80(v33, 3u, 1);
  sub_180249A60((__int64)v34, v5);
  v20 = sub_180258350(
          (__int64)v33,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39);
  std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, v20);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39, 1, 0);
  v22 = v29;
  v24 = sub_180243F70((__int64)v29, "SLMLog: Exiting CultureNameToId:cultureId=", (__int64)v36);
  sub_1802E9DE0(v24);
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36);
  sub_180248E40((__int64)v35);
  sub_180248C30(v35);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, 1, 0);
  return a1;
}
