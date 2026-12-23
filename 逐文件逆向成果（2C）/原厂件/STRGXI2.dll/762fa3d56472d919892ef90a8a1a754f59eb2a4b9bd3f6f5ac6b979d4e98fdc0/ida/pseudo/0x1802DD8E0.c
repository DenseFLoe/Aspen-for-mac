// Hidden C++ exception states: #wind=13
void __fastcall sub_1802DD8E0(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2)
{
  char v2[8]; // [rsp+28h] [rbp-270h] BYREF
  char v3[8]; // [rsp+30h] [rbp-268h] BYREF
  unsigned int v4; // [rsp+38h] [rbp-260h]
  unsigned int v5; // [rsp+3Ch] [rbp-25Ch]
  LPCSTR lpPathName; // [rsp+40h] [rbp-258h]
  LPCSTR lpText; // [rsp+48h] [rbp-250h]
  LPCSTR pszPath; // [rsp+50h] [rbp-248h]
  LPCSTR v9; // [rsp+58h] [rbp-240h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+60h] [rbp-238h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+68h] [rbp-230h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+70h] [rbp-228h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+78h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+80h] [rbp-218h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+88h] [rbp-210h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+90h] [rbp-208h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+98h] [rbp-200h]
  __int64 v18; // [rsp+A0h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+A8h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+B0h] [rbp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+B8h] [rbp-1E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+C0h] [rbp-1D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+C8h] [rbp-1D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+D0h] [rbp-1C8h]
  const CHAR *v25; // [rsp+D8h] [rbp-1C0h]
  __int64 v26; // [rsp+E8h] [rbp-1B0h]
  const CHAR *v27; // [rsp+F8h] [rbp-1A0h]
  _BYTE v28[32]; // [rsp+100h] [rbp-198h] BYREF
  _QWORD v29[4]; // [rsp+120h] [rbp-178h] BYREF
  _QWORD v30[4]; // [rsp+140h] [rbp-158h] BYREF
  _BYTE v31[32]; // [rsp+160h] [rbp-138h] BYREF
  _BYTE v32[32]; // [rsp+180h] [rbp-118h] BYREF
  _BYTE v33[32]; // [rsp+1A0h] [rbp-F8h] BYREF
  _BYTE v34[32]; // [rsp+1C0h] [rbp-D8h] BYREF
  _BYTE v35[32]; // [rsp+1E0h] [rbp-B8h] BYREF
  _BYTE v36[32]; // [rsp+200h] [rbp-98h] BYREF
  _BYTE v37[32]; // [rsp+220h] [rbp-78h] BYREF
  _BYTE v38[32]; // [rsp+240h] [rbp-58h] BYREF
  _BYTE v39[32]; // [rsp+260h] [rbp-38h] BYREF

  v26 = -2;
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
  {
    pszPath = (LPCSTR)a2;
  }
  else
  {
    pszPath = v25;
    pszPath = *(LPCSTR *)a2;
  }
  if ( !PathFileExistsA(pszPath) )
  {
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
    {
      lpPathName = (LPCSTR)a2;
    }
    else
    {
      lpPathName = v27;
      lpPathName = *(LPCSTR *)a2;
    }
    CreateDirectoryA(lpPathName, nullptr);
  }
  v2[0] = 92;
  v4 = sub_1802F0190(a1, v2, -1, 1);
  if ( v4 != -1 )
  {
    v18 = *((_QWORD *)a1 + 2);
    sub_1802583A0(
      a1,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
      v4 + 1,
      v18 - v4);
    v3[0] = 46;
    v5 = sub_1802F0190(v31, v3, -1, 1);
    if ( v5 != -1 )
    {
      sub_1802583A0(
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
        0,
        v5);
      v21 = sub_18026A7A0(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32);
      v13 = v21;
      sub_180243DF0((__int64)v28, v21, ".lic");
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
        1,
        0);
      if ( (unsigned __int8)sub_1802DEF20(v28) != 0 )
        sub_1802DD030((const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
      if ( (unsigned __int8)sub_1802DEDB0(a1, v28) != 0 )
      {
        v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v34, "Installed the license file \"", (__int64)a1);
        v15 = v19;
        v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v33, v19, "\" to \"");
        v17 = v23;
        v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v38, v23, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
        v12 = v11;
        sub_180243DF0((__int64)v29, v11, "\"");
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
          1,
          0);
        if ( v29[3] < 0x10u )
          lpText = (LPCSTR)v29;
        else
          lpText = (LPCSTR)v29[0];
        MessageBoxA(nullptr, lpText, "SLM License Installer", 0x40u);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
          1,
          0);
      }
      else
      {
        v14 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v39, "Unable to install license file \"", (__int64)a1);
        v16 = v14;
        v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0((__int64)v37, v14, "\" to \"");
        v20 = v10;
        v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90((__int64)v35, v10, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
        v24 = v22;
        sub_180243DF0((__int64)v30, v22, "\"");
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
          1,
          0);
        if ( v30[3] < 0x10u )
          v9 = (LPCSTR)v30;
        else
          v9 = (LPCSTR)v30[0];
        MessageBoxA(nullptr, v9, "SLM License Installer", 0x30u);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
          1,
          0);
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
        1,
        0);
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 1, 0);
  }
  std::string::_Tidy(a1, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
}
