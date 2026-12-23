// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall sub_1802A7680(__int64 a1, unsigned int a2, int a3)
{
  DWORD CurrentThreadId; // eax
  DWORD v4; // eax
  DWORD v5; // eax
  char v7; // [rsp+20h] [rbp-1A8h] BYREF
  unsigned __int8 v8; // [rsp+21h] [rbp-1A7h]
  BOOL v9; // [rsp+24h] [rbp-1A4h]
  BOOL v10; // [rsp+28h] [rbp-1A0h]
  __int64 v11; // [rsp+30h] [rbp-198h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+38h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+40h] [rbp-188h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+48h] [rbp-180h]
  _BYTE *v15; // [rsp+50h] [rbp-178h]
  char *v16; // [rsp+58h] [rbp-170h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+60h] [rbp-168h]
  __int64 v18; // [rsp+68h] [rbp-160h]
  _BYTE *v19; // [rsp+70h] [rbp-158h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+78h] [rbp-150h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+80h] [rbp-148h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+88h] [rbp-140h]
  __int64 v23; // [rsp+90h] [rbp-138h]
  _BYTE *v24; // [rsp+98h] [rbp-130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+A0h] [rbp-128h]
  _BYTE *v26; // [rsp+A8h] [rbp-120h]
  __int64 v27; // [rsp+B0h] [rbp-118h]
  __int64 v28; // [rsp+B8h] [rbp-110h]
  _BYTE v29[32]; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v30[32]; // [rsp+E0h] [rbp-E8h] BYREF
  _BYTE v31[32]; // [rsp+100h] [rbp-C8h] BYREF
  _BYTE v32[32]; // [rsp+120h] [rbp-A8h] BYREF
  _BYTE v33[32]; // [rsp+140h] [rbp-88h] BYREF
  _BYTE v34[32]; // [rsp+160h] [rbp-68h] BYREF
  _BYTE v35[32]; // [rsp+180h] [rbp-48h] BYREF
  char v36; // [rsp+1A0h] [rbp-28h] BYREF

  v28 = -2;
  v15 = v32;
  v22 = sub_18027E430((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30, a2);
  v21 = v22;
  v23 = sub_180243F10((__int64)v32, (__int64)"SLMLog:Entering ReleaseLicense2. cookie id = ", (__int64)v22);
  sub_1802E9DE0(v23);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
  v9 = false;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 )
  {
    v19 = v35;
    CurrentThreadId = GetCurrentThreadId();
    v17 = sub_1802584D0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
            CurrentThreadId);
    v25 = v17;
    v27 = sub_180243F10((__int64)v35, (__int64)"SLMLOG: ReleaseLicense2 GetCurrentThreadId = ", (__int64)v17);
    sub_1802E9DE0(v27);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
    v4 = GetCurrentThreadId();
    sub_18031AAB0(&dword_1804ED870, v4);
    v7 = 0;
    if ( qword_1804EE268 != 0 && (unsigned __int8)sub_1802D0CB0(qword_1804EE268, a2, &v7) != 0 && v7 != 0 )
    {
      v9 = (char)sub_1802D09D0(qword_1804EE268, a2) == 0;
    }
    else
    {
      sub_1802CA7E0(&unk_1804EE338, a2);
      v11 = sub_18027E600(a2);
      if ( v11 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        v10 = a3 == 1;
        v8 = a3 == 1;
        if ( a3 == 1 )
        {
          v24 = v33;
          v12 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
                  "SLMLog: ReleaseLicense2 synchronous = true");
          sub_1802E9DE0(v12);
        }
        else
        {
          v26 = v34;
          v20 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
                  "SLMLog: ReleaseLicense2 synchronous = false");
          sub_1802E9DE0(v20);
        }
        sub_18025EE90(qword_1804EE248, a2, v8);
      }
    }
    v5 = GetCurrentThreadId();
    sub_180317E60(&dword_1804ED870, v5);
  }
  v16 = &v36;
  v13 = sub_18027E430((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, a2);
  v14 = v13;
  v18 = sub_180243F10((__int64)v16, (__int64)"SLMLog:Exiting ReleaseLicense2. + cookie id = ", (__int64)v13);
  sub_1802E9DE0(v18);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
  sub_1802F1950(&unk_1804EE348);
  return v9;
}
