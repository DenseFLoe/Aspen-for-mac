// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18033A420(_QWORD *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-288h]
  int v6; // [rsp+24h] [rbp-284h]
  int i; // [rsp+30h] [rbp-278h]
  int v8; // [rsp+38h] [rbp-270h]
  int v9; // [rsp+44h] [rbp-264h]
  char *String; // [rsp+50h] [rbp-258h]
  char *v11; // [rsp+60h] [rbp-248h]
  size_t v12; // [rsp+78h] [rbp-230h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+98h] [rbp-210h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+B0h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+B8h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+C0h] [rbp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+D8h] [rbp-1D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+E0h] [rbp-1C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+F8h] [rbp-1B0h]
  char *v20; // [rsp+108h] [rbp-1A0h] BYREF
  char *EndPtr[5]; // [rsp+118h] [rbp-190h] BYREF
  void ***v22[2]; // [rsp+140h] [rbp-168h] BYREF
  _BYTE v23[32]; // [rsp+150h] [rbp-158h] BYREF
  _BYTE v24[32]; // [rsp+170h] [rbp-138h] BYREF
  _BYTE v25[32]; // [rsp+190h] [rbp-118h] BYREF
  _BYTE v26[32]; // [rsp+1B0h] [rbp-F8h] BYREF
  _BYTE v27[32]; // [rsp+1D0h] [rbp-D8h] BYREF
  _BYTE v28[32]; // [rsp+1F0h] [rbp-B8h] BYREF
  _BYTE v29[32]; // [rsp+210h] [rbp-98h] BYREF
  _QWORD v30[4]; // [rsp+230h] [rbp-78h] BYREF
  _QWORD v31[4]; // [rsp+250h] [rbp-58h] BYREF
  _BYTE v32[32]; // [rsp+270h] [rbp-38h] BYREF

  EndPtr[3] = (char *)-2LL;
  v5 = 0;
  try
  {
    sub_1803397A0(
      (__int64)a1,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
      a3,
      a4);
    if ( sub_180243A50(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
           &Default) )
    {
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
        1,
        0);
      result = 1;
    }
    else
    {
      sub_1802FEB40((__int64 *)v22, a1);
      v18 = sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
      EndPtr[4] = (char *)sub_180339A60(
                            (__int64)a1,
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
                            v18,
                            v22);
      v6 = 0;
      if ( sub_180243A50((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, "0") )
      {
        if ( asc_1803F0F14[0] != 0 )
          v12 = strlen("-");
        else
          v12 = 0;
        v8 = sub_180258D40((__int64)v29, "-", 0, v12);
        if ( v8 != -1 )
        {
          EndPtr[1] = (char *)sub_1802583A0(
                                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
                                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                                0,
                                v8);
          if ( v31[3] < 0x10u )
            String = (char *)v31;
          else
            String = (char *)v31[0];
          v6 = strtol(String, EndPtr, 16);
          v14 = sub_180258470(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
                  v6);
          v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v23, (__int64)"SLMLog:VM locktype is ", (__int64)v14);
          sub_1802E9DE0(v16);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
            1,
            0);
        }
        if ( v6 == sub_1802E5090(0x80u)
          || v6 == sub_1802E5090(0xAu)
          || v6 == sub_1802E5090(0x1000u)
          || v6 == sub_1802E5090(0x2000u)
          || v6 == sub_1802E5090(0x10u) )
        {
          v5 = 1;
          v13 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
                  "SLMLog:VM supported");
          sub_1802E9DE0(v13);
        }
        if ( v6 == sub_1802E5090(8u) && (unsigned __int8)sub_1802DE990() != 0 )
        {
          v5 = 1;
          v15 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
                  "SLMLog:VM supporting host name on VM for over-ride keys ");
          sub_1802E9DE0(v15);
        }
      }
      else
      {
        if ( v30[3] < 0x10u )
          v11 = (char *)v30;
        else
          v11 = (char *)v30[0];
        v9 = strtol(v11, &v20, 16);
        for ( i = 0; i < 5; ++i )
        {
          if ( dword_1804D65B8[i] == v9 )
          {
            v5 = 1;
            v17 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
                    "SLMLog:VM supported");
            sub_1802E9DE0(v17);
            break;
          }
        }
      }
      if ( v5 == 0 )
      {
        v19 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
                "SLMLog:VM not supported");
        sub_1802E9DE0(v19);
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
        1,
        0);
      result = v5;
    }
  }
  catch ( ... )
  {
    return 1;
  }
  return result;
}
