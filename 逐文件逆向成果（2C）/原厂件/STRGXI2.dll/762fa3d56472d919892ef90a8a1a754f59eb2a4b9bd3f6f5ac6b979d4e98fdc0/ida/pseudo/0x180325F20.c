// Hidden C++ exception states: #wind=8
void __fastcall sub_180325F20(
        __int64 a1,
        __int64 a2,
        WORD a3,
        __int64 a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5)
{
  DWORD v5; // eax
  DWORD LastError; // eax
  DWORD dwEventID; // [rsp+50h] [rbp-338h]
  int v8; // [rsp+58h] [rbp-330h] BYREF
  LPCSTR lpSourceName; // [rsp+60h] [rbp-328h]
  HANDLE hEventLog; // [rsp+68h] [rbp-320h]
  const CHAR *v11; // [rsp+70h] [rbp-318h]
  unsigned __int64 v12; // [rsp+78h] [rbp-310h]
  unsigned __int64 v13; // [rsp+80h] [rbp-308h]
  LPCSTR Strings[2]; // [rsp+88h] [rbp-300h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+98h] [rbp-2F0h]
  _BYTE *v16; // [rsp+A0h] [rbp-2E8h]
  _BYTE *v17; // [rsp+A8h] [rbp-2E0h]
  _BYTE *v18; // [rsp+B0h] [rbp-2D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+B8h] [rbp-2D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+C0h] [rbp-2C8h]
  _BYTE *v21; // [rsp+C8h] [rbp-2C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+D0h] [rbp-2B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+D8h] [rbp-2B0h]
  _BYTE *v24; // [rsp+E0h] [rbp-2A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+E8h] [rbp-2A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+F0h] [rbp-298h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+F8h] [rbp-290h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+100h] [rbp-288h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+108h] [rbp-280h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+110h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+118h] [rbp-270h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+120h] [rbp-268h]
  Concurrency::details::_TaskCollectionBase *v33; // [rsp+128h] [rbp-260h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+130h] [rbp-258h]
  Concurrency::details::_TaskCollectionBase *v35; // [rsp+138h] [rbp-250h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+140h] [rbp-248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+148h] [rbp-240h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+150h] [rbp-238h]
  __int64 v39; // [rsp+158h] [rbp-230h]
  const CHAR *v40; // [rsp+160h] [rbp-228h]
  _BYTE v41[32]; // [rsp+170h] [rbp-218h] BYREF
  _BYTE v42[32]; // [rsp+190h] [rbp-1F8h] BYREF
  _BYTE v43[32]; // [rsp+1B0h] [rbp-1D8h] BYREF
  _BYTE v44[32]; // [rsp+1D0h] [rbp-1B8h] BYREF
  _BYTE v45[32]; // [rsp+1F0h] [rbp-198h] BYREF
  _BYTE v46[32]; // [rsp+210h] [rbp-178h] BYREF
  _BYTE v47[16]; // [rsp+230h] [rbp-158h] BYREF
  __int64 v48; // [rsp+240h] [rbp-148h]
  __int64 v49; // [rsp+248h] [rbp-140h]
  _QWORD v50[4]; // [rsp+250h] [rbp-138h] BYREF
  _BYTE v51[32]; // [rsp+270h] [rbp-118h] BYREF
  _BYTE v52[32]; // [rsp+290h] [rbp-F8h] BYREF
  _BYTE v53[32]; // [rsp+2B0h] [rbp-D8h] BYREF
  _BYTE v54[32]; // [rsp+2D0h] [rbp-B8h] BYREF
  _BYTE v55[32]; // [rsp+2F0h] [rbp-98h] BYREF
  _BYTE v56[32]; // [rsp+310h] [rbp-78h] BYREF
  _BYTE v57[32]; // [rsp+330h] [rbp-58h] BYREF
  _BYTE v58[32]; // [rsp+350h] [rbp-38h] BYREF

  v39 = -2;
  v24 = v41;
  v32 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                (__int64)v41,
                                                                                                "SLMLog:Entering LogEventMsg:",
                                                                                                a2);
  sub_1802E9DE0(v32);
  v8 = 86400;
  sub_1802F8FE0(&v8);
  if ( v8 != 0 )
  {
    if ( (unsigned __int8)sub_180326960(a1, a4, a2) != 0 )
    {
      v18 = v45;
      v36 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v45,
                                                                                                    "SLMLog:WasEventLogged returned true:",
                                                                                                    a4);
      sub_1802E9DE0(v36);
      std::string::_Tidy(a5, 1, 0);
    }
    else
    {
      sub_180243E50((__int64)v50, a2, " is being used in over-ride mode.");
      if ( aTheOverRideKey[0] != 0 )
        v12 = strlen("The over-ride key expires ");
      else
        v12 = 0;
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
        "The over-ride key expires ",
        v12);
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
        a5,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      v13 = strlen(word_1803CEB54);
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
        word_1803CEB54,
        v13);
      v48 = 0;
      v49 = 0;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
        0,
        0);
      switch ( a3 )
      {
        case 1u:
          dwEventID = 0xC0000002;
          break;
        case 2u:
          dwEventID = 0x80000001;
          break;
        case 4u:
LABEL_12:
          dwEventID = 1073798866;
          break;
        default:
          v20 = sub_18027E430(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                  a3);
          v38 = v20;
          v37 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v54, (__int64)"Unrecognised type: ", (__int64)v20);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
            v37);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
            1,
            0);
          goto LABEL_12;
      }
      if ( *(_QWORD *)(a4 + 24) < 0x10u )
      {
        lpSourceName = (LPCSTR)a4;
      }
      else
      {
        lpSourceName = v40;
        lpSourceName = *(LPCSTR *)a4;
      }
      hEventLog = RegisterEventSourceA(nullptr, lpSourceName);
      if ( hEventLog != nullptr )
      {
        if ( v50[3] < 0x10u )
          v11 = (const CHAR *)v50;
        else
          v11 = (const CHAR *)v50[0];
        Strings[0] = v11;
        if ( !ReportEventA(hEventLog, a3, 0, dwEventID, nullptr, 1u, 0, Strings, nullptr) )
        {
          LastError = GetLastError();
          v26 = sub_1802584D0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
                  LastError);
          v28 = v26;
          v30 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v58, (__int64)"Failed to write message: ", (__int64)v26);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
            v30);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
            1,
            0);
          Strings[1] = v44;
          v15 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v44, "SLMLog: LogEventMsg ReportEvent error:", (__int64)v47);
          sub_1802E9DE0(v15);
        }
        DeregisterEventSource(hEventLog);
      }
      else
      {
        v5 = GetLastError();
        v23 = sub_1802584D0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
                v5);
        v27 = v23;
        v31 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v51, "Failed open source '", a4);
        v25 = v31;
        v35 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v52, v31, "': ");
        v33 = v35;
        v29 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v55, v35, v27);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
          v29);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
          1,
          0);
        v21 = v46;
        v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v46, "SLMLog: LogEventMsg RegisterEventSource error:", (__int64)v47);
        sub_1802E9DE0(v22);
      }
      v17 = v43;
      v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v43,
                                                                                                    "SLMLog:Exiting LogEventMsg:",
                                                                                                    a2);
      sub_1802E9DE0(v19);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
        1,
        0);
      std::string::_Tidy(a5, 1, 0);
    }
  }
  else
  {
    v16 = v42;
    v34 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v42,
                                                                                                  "SLMLog:Event log is disabled:",
                                                                                                  a4);
    sub_1802E9DE0(v34);
    std::string::_Tidy(a5, 1, 0);
  }
}
