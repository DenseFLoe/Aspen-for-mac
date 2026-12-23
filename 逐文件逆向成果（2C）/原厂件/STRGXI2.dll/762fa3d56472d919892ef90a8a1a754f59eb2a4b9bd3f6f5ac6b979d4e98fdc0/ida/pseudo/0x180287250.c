// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180287250(__int64 a1, __int64 a2)
{
  const char *v2; // rax
  const char *v3; // rax
  const char *v4; // rax
  char v6; // [rsp+20h] [rbp-488h]
  char v7; // [rsp+20h] [rbp-488h]
  __int64 v8; // [rsp+30h] [rbp-478h]
  __int64 v9; // [rsp+48h] [rbp-460h]
  __int64 v10[4]; // [rsp+68h] [rbp-440h] BYREF
  __int64 v11; // [rsp+88h] [rbp-420h]
  __int64 v12; // [rsp+90h] [rbp-418h]
  _BYTE *v13; // [rsp+98h] [rbp-410h]
  _BYTE *v14; // [rsp+A0h] [rbp-408h]
  _BYTE *v15; // [rsp+A8h] [rbp-400h]
  _BYTE *v16; // [rsp+B0h] [rbp-3F8h]
  _BYTE *v17; // [rsp+B8h] [rbp-3F0h]
  char *NewFilename; // [rsp+C0h] [rbp-3E8h]
  __int64 v19; // [rsp+C8h] [rbp-3E0h]
  __int64 v20; // [rsp+D0h] [rbp-3D8h]
  __int64 v21; // [rsp+D8h] [rbp-3D0h]
  __int64 v22; // [rsp+E0h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+E8h] [rbp-3C0h]
  __int64 v24; // [rsp+F0h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+F8h] [rbp-3B0h]
  _BYTE *v26; // [rsp+100h] [rbp-3A8h]
  _BYTE v27[32]; // [rsp+108h] [rbp-3A0h] BYREF
  __int64 v28[10]; // [rsp+128h] [rbp-380h] BYREF
  _BYTE v29[32]; // [rsp+178h] [rbp-330h] BYREF
  _BYTE v30[32]; // [rsp+198h] [rbp-310h] BYREF
  _BYTE v31[32]; // [rsp+1B8h] [rbp-2F0h] BYREF
  _BYTE v32[32]; // [rsp+1D8h] [rbp-2D0h] BYREF
  _BYTE v33[32]; // [rsp+1F8h] [rbp-2B0h] BYREF
  _BYTE v34[32]; // [rsp+218h] [rbp-290h] BYREF
  _BYTE v35[32]; // [rsp+238h] [rbp-270h] BYREF
  _BYTE v36[40]; // [rsp+258h] [rbp-250h] BYREF
  _BYTE v37[272]; // [rsp+280h] [rbp-228h] BYREF
  _BYTE v38[280]; // [rsp+390h] [rbp-118h] BYREF

  v28[4] = -2;
  sub_1802F0DE0(&unk_1804EDE18);
  v13 = v31;
  v21 = sub_180243F70((__int64)v31, "SLMLog:Entering RemoveOverrideTran:  ", a2);
  sub_1802E9DE0(v21);
  try
  {
    v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180287800(a1, v29);
    v28[8] = sub_180243DF0((__int64)v10, v23, "SlmOverrideSummary.txt");
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
    v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180287800(a1, v30);
    v28[5] = sub_180243DF0((__int64)v28, v25, "SlmOverrideSummaryTemp.txt");
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
    v28[7] = (__int64)sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
    v28[6] = sub_18028B1E0(v37, 1);
    v6 = 0;
    if ( (unsigned __int8)sub_180287A90(a1, a2) != 0 )
    {
      v26 = v33;
      v12 = sub_180243F70((__int64)v33, "SLMLog: RemoveOverrideTran: TranId On SummaryFile ", a2);
      sub_1802E9DE0(v12);
      sub_18028ECB0(v37, v10, 1, 64);
      v28[9] = sub_18028B2C0(v38, 1);
      sub_18028ED90(v38, v28, 2, 64);
      while ( 1 )
      {
        v20 = sub_18028AC10(v37, v27);
        if ( (unsigned __int8)sub_18028C350(*(int *)(*(_QWORD *)v20 + 4LL) + v20) == 0 )
          break;
        if ( sub_180243B80((__int64)v27, a2) )
        {
          v14 = (_BYTE *)sub_18028DFB0(v27, 0);
          if ( *v14 == 123 )
          {
            v24 = sub_1802883A0(v38, v27);
            sub_18028C110(v24, sub_18028A8E0);
            v6 = 1;
            v16 = v36;
            v22 = sub_180243F70(
                    (__int64)v36,
                    "SLMLog: RemoveOverrideTran: active Tran id Found On Summary File: ",
                    (__int64)v10);
            sub_1802E9DE0(v22);
          }
        }
      }
      sub_18028E0D0(v38);
      sub_18028E080(v37);
      if ( v6 != 0 )
      {
        sub_180287CD0(a1);
        NewFilename = (char *)sub_1802516D0(v10);
        v2 = (const char *)sub_1802516D0(v28);
        rename(v2, NewFilename);
      }
      else
      {
        v3 = (const char *)sub_1802516D0(v28);
        if ( remove(v3) != 0 )
        {
          Sleep(0x64u);
          v4 = (const char *)sub_1802516D0(v28);
          remove(v4);
        }
        sub_180287CD0(a1);
        v11 = sub_180243F70(
                (__int64)v35,
                "SLMLog: RemoveOverrideTran: No other active Tran id Found On Summary File, deleting: ",
                (__int64)v10);
        sub_1802E9DE0(v11);
      }
      sub_18028C610(v38);
    }
    v7 = 0;
    sub_18028ECB0(v37, v10, 1, 64);
    while ( 1 )
    {
      v8 = sub_18028AC10(v37, v27);
      if ( (unsigned __int8)sub_18028C350(*(int *)(*(_QWORD *)v8 + 4LL) + v8) == 0 )
        break;
      v15 = (_BYTE *)sub_18028DFB0(v27, 0);
      if ( *v15 == 123 )
        v7 = 1;
    }
    sub_18028E080(v37);
    if ( v7 == 0 )
    {
      v17 = v32;
      v19 = sub_180243F70(
              (__int64)v32,
              "SLMLog: RemoveOverrideTran: No active Tran id Found On Summary File, deleting: ",
              (__int64)v10);
      sub_1802E9DE0(v19);
      sub_180287CD0(a1);
    }
    sub_18028C5D0(v37);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  }
  catch ( ... )
  {
    sub_1802F1950(&unk_1804EDE18);
  }
  v9 = sub_180243F70((__int64)v34, "SLMLog:Exiting RemoveOverrideTran:  ", a2);
  sub_1802E9DE0(v9);
  return sub_1802F1950(&unk_1804EDE18);
}
