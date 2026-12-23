// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall sub_180286F50(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  const CHAR *v5; // rax
  __int64 v6; // rax
  __int64 v7; // [rsp+28h] [rbp-240h]
  __int64 v8; // [rsp+30h] [rbp-238h]
  __int64 v9; // [rsp+40h] [rbp-228h]
  __int64 v10; // [rsp+48h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+60h] [rbp-208h]
  __int64 v12[8]; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v13[4]; // [rsp+B0h] [rbp-1B8h] BYREF
  _BYTE v14[32]; // [rsp+D0h] [rbp-198h] BYREF
  _BYTE v15[272]; // [rsp+F0h] [rbp-178h] BYREF
  _BYTE v16[32]; // [rsp+200h] [rbp-68h] BYREF
  _BYTE v17[32]; // [rsp+220h] [rbp-48h] BYREF
  _BYTE v18[40]; // [rsp+240h] [rbp-28h] BYREF

  v12[6] = -2;
  v9 = sub_180243F70((__int64)v18, "SLMLog:Entering AddOverrideTran:  ", a2);
  sub_1802E9DE0(v9);
  sub_1802F0DE0(&unk_1804EDE18);
  if ( (unsigned __int8)sub_180287A90(a1, a2) == 0 )
  {
    v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180287800(a1, v14);
    v12[4] = sub_180243DF0((__int64)v12, v11, "SlmOverrideSummary.txt");
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    v12[7] = sub_18028B2C0(v15, 1);
    v2 = sub_1802516D0(v12);
    sub_18028EDD0(v15, v2, 10, 64);
    if ( (unsigned __int8)sub_18028EA90(v15) == 0 )
    {
      Sleep(0xAu);
      v3 = sub_1802516D0(v12);
      sub_18028EDD0(v15, v3, 10, 64);
      if ( (unsigned __int8)sub_18028EA90(v15) == 0 )
      {
        Sleep(0x64u);
        v4 = sub_1802516D0(v12);
        sub_18028EDD0(v15, v4, 10, 64);
        v8 = sub_180243F70((__int64)v16, "SLMLog: AddOverrideTran: unable to open file for  ", a2);
        sub_1802E9DE0(v8);
        sub_18028C610(v15);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
        return;
      }
    }
    v12[5] = sub_180243E50((__int64)v13, a2, "\n");
    v5 = (const CHAR *)sub_1802516D0(v13);
    v10 = lstrlenA(v5);
    v6 = sub_1802516D0(v13);
    sub_180290150(v15, v6, v10);
    sub_18028E0D0(v15);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    sub_18028C610(v15);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  }
  sub_1802F1950(&unk_1804EDE18);
  v7 = sub_180243F70((__int64)v17, "SLMLog:Exiting AddOverrideTran:  ", a2);
  sub_1802E9DE0(v7);
}
