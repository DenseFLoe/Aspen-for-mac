// Hidden C++ exception states: #wind=13
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180286720(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  const char *v2; // rax
  const char *v3; // rax
  const char *v4; // rax
  const char *v5; // rax
  int i; // [rsp+30h] [rbp-468h]
  __int64 v8[5]; // [rsp+38h] [rbp-460h] BYREF
  __int64 v9; // [rsp+60h] [rbp-438h]
  Concurrency::details::_TaskCollectionBase *v10; // [rsp+68h] [rbp-430h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+70h] [rbp-428h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+78h] [rbp-420h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+80h] [rbp-418h]
  CHAR *v14; // [rsp+88h] [rbp-410h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+90h] [rbp-408h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+98h] [rbp-400h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+A0h] [rbp-3F8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+A8h] [rbp-3F0h]
  _BYTE *v19; // [rsp+B0h] [rbp-3E8h]
  __int64 v20; // [rsp+B8h] [rbp-3E0h]
  _BYTE *v21; // [rsp+C0h] [rbp-3D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+C8h] [rbp-3D0h]
  _BYTE *v23; // [rsp+D0h] [rbp-3C8h]
  Concurrency::details::_TaskCollectionBase *v24; // [rsp+D8h] [rbp-3C0h]
  __int64 v25; // [rsp+E0h] [rbp-3B8h]
  _BYTE v26[32]; // [rsp+E8h] [rbp-3B0h] BYREF
  __int64 v27; // [rsp+108h] [rbp-390h]
  _BYTE v28[32]; // [rsp+110h] [rbp-388h] BYREF
  _BYTE v29[32]; // [rsp+130h] [rbp-368h] BYREF
  _BYTE v30[32]; // [rsp+150h] [rbp-348h] BYREF
  _BYTE v31[32]; // [rsp+170h] [rbp-328h] BYREF
  _BYTE v32[32]; // [rsp+190h] [rbp-308h] BYREF
  _BYTE v33[32]; // [rsp+1B0h] [rbp-2E8h] BYREF
  _BYTE v34[32]; // [rsp+1D0h] [rbp-2C8h] BYREF
  _BYTE v35[32]; // [rsp+1F0h] [rbp-2A8h] BYREF
  _BYTE v36[32]; // [rsp+210h] [rbp-288h] BYREF
  _BYTE v37[32]; // [rsp+230h] [rbp-268h] BYREF
  CHAR v38[32]; // [rsp+250h] [rbp-248h] BYREF
  CHAR pszPath[272]; // [rsp+270h] [rbp-228h] BYREF
  char v40[280]; // [rsp+380h] [rbp-118h] BYREF

  v27 = -2;
  v19 = v35;
  v12 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
          "SLMLog:Entering getOverrideUsageFile:");
  sub_1802E9DE0(v12);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
  if ( SHGetFolderPathA(nullptr, 46, nullptr, 0, pszPath) >= 0 )
  {
    for ( i = 0; i < 260; ++i )
      v40[i] = pszPath[i];
    sub_180249650((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26, v40);
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
    v2 = (const char *)sub_1802516D0(v8);
    mkdir(v2);
    sub_18024AC40(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
      "\\AspenTech");
    v3 = (const char *)sub_1802516D0(v8);
    mkdir(v3);
    v23 = v37;
    v25 = sub_180243F70((__int64)v37, "SLMLog:getOverrideUsageFile:_mkdir ", (__int64)v8);
    sub_1802E9DE0(v25);
    sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, "\\SLM");
    v4 = (const char *)sub_1802516D0(v8);
    mkdir(v4);
    sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, "\\");
    v11 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E4B90(v34);
    v22 = v11;
    sub_18024AC10((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, v11);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
    v5 = (const char *)sub_1802516D0(v8);
    mkdir(v5);
    v14 = v38;
    v20 = sub_180243F70((__int64)v38, "SLMLog:getOverrideUsageFile:_mkdir ", (__int64)v8);
    sub_1802E9DE0(v20);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  }
  v16 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E4B90(v32);
  v18 = v16;
  v24 = (Concurrency::details::_TaskCollectionBase *)sub_180243E50((__int64)v30, (__int64)v26, "\\AspenTech\\SLM\\");
  v10 = v24;
  v13 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                (__int64)v33,
                                                                                                v24,
                                                                                                v18);
  v15 = v13;
  v17 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                (__int64)v31,
                                                                                                v13,
                                                                                                "\\");
  v8[4] = (__int64)v17;
  sub_180243DF0((__int64)v28, v17, "SlmOverrideUsage.xml");
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32);
  v21 = v36;
  v9 = sub_180243F70((__int64)v36, "SLMLog:Exiting getOverrideUsageFile: ", (__int64)v28);
  sub_1802E9DE0(v9);
  sub_1802477E0(a2, (__int64)v28);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
  return a2;
}
