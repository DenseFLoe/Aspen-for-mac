// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180287A90(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned __int8 v4; // [rsp+30h] [rbp-238h]
  int v5; // [rsp+34h] [rbp-234h]
  __int64 v6; // [rsp+38h] [rbp-230h]
  __int64 v7; // [rsp+40h] [rbp-228h]
  __int64 v8; // [rsp+50h] [rbp-218h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+60h] [rbp-208h]
  __int64 v10; // [rsp+78h] [rbp-1F0h]
  _BYTE v11[32]; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v12[4]; // [rsp+A8h] [rbp-1C0h] BYREF
  _BYTE v13[32]; // [rsp+C8h] [rbp-1A0h] BYREF
  _BYTE v14[32]; // [rsp+E8h] [rbp-180h] BYREF
  _BYTE v15[32]; // [rsp+108h] [rbp-160h] BYREF
  _BYTE v16[40]; // [rsp+128h] [rbp-140h] BYREF
  _BYTE v17[280]; // [rsp+150h] [rbp-118h] BYREF

  v8 = sub_180243F70((__int64)v14, "SLMLog:Entering TranIdOnSummaryFile:  ", a2);
  sub_1802E9DE0(v8);
  v4 = 0;
  v9 = sub_180287800(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  sub_180243DF0((__int64)v12, v9, "SlmOverrideSummary.txt");
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
    byte_1803D66A1);
  v2 = sub_1802516D0(v12);
  sub_18028B0B0((unsigned int)v17, v2, 1, 64, 1);
  if ( (unsigned __int8)sub_18028EA70(v17) != 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = sub_18028AC10(v17, v11);
      if ( (unsigned __int8)sub_18028C350(*(int *)(*(_QWORD *)v6 + 4LL) + v6) == 0 )
        break;
      ++v5;
      if ( sub_18028E5A0(v11, a2, 0) != -1 )
      {
        v7 = sub_180243F70((__int64)v16, "SLMLog:TranIdOnSummaryFile found:  ", a2);
        sub_1802E9DE0(v7);
        v4 = 1;
        break;
      }
    }
    sub_18028E080(v17);
  }
  v10 = sub_180243F70((__int64)v15, "SLMLog:Exiting TranIdOnSummaryFile:  ", a2);
  sub_1802E9DE0(v10);
  sub_18028C5D0(v17);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  return v4;
}
