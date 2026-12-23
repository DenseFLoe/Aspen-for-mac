// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18031E680(_BYTE *a1, char *a2, _DWORD *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned __int8 v11; // [rsp+20h] [rbp-168h]
  char *Str; // [rsp+28h] [rbp-160h]
  char *v13; // [rsp+40h] [rbp-148h]
  char *v14; // [rsp+60h] [rbp-128h]
  char *v15; // [rsp+78h] [rbp-110h]
  char *String2; // [rsp+80h] [rbp-108h]
  size_t v17; // [rsp+88h] [rbp-100h]
  size_t v18; // [rsp+90h] [rbp-F8h]
  unsigned __int64 v19; // [rsp+A0h] [rbp-E8h]
  __int64 v20[3]; // [rsp+110h] [rbp-78h] BYREF
  unsigned __int64 v21; // [rsp+128h] [rbp-60h]
  const char *v22[3]; // [rsp+130h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+148h] [rbp-40h]
  _QWORD v24[4]; // [rsp+150h] [rbp-38h] BYREF

  v11 = 0;
  if ( *((_QWORD *)a2 + 3) < 0x10u )
    Str = a2;
  else
    Str = *(char **)a2;
  if ( *Str != 0 )
  {
    v17 = strlen(Str);
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 16),
      Str,
      v17);
  }
  else
  {
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 16),
      Str,
      0);
  }
  v22[2] = nullptr;
  v23 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22, 0, 0);
  v20[2] = 0;
  v21 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 0, 0);
  if ( *((_QWORD *)a2 + 2) == 0
    || (*((_QWORD *)a2 + 3) < 0x10u ? (v3 = stricmp(a2, "NO-NET")) : (v3 = stricmp(*(const char **)a2, "NO-NET")),
        v3 != 0
     && (*((_QWORD *)a2 + 3) < 0x10u ? (v4 = stricmp(a2, "NO_NET")) : (v4 = stricmp(*(const char **)a2, "NO_NET")),
         v4 != 0
      && (*((_QWORD *)a2 + 3) < 0x10u ? (v5 = stricmp(a2, "NONET")) : (v5 = stricmp(*(const char **)a2, "NONET")),
          v5 != 0))) )
  {
    sub_180307EA0(
      (__int64)(a1 + 144),
      a2,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
    if ( (unsigned __int8)sub_18030F880((__int64)(a1 + 144), (__int64)a2, a3) != 0 && *a3 == 0 )
    {
      if ( (unsigned __int8)sub_18030B020(
                              (__int64)(a1 + 144),
                              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 48),
                              a3) == 0
        || *a3 != 0 )
      {
        a1[8] = 0;
      }
      else if ( (unsigned __int8)sub_180308B20(
                                   (__int64)(a1 + 144),
                                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
                                   a3) != 0
             && *a3 == 0 )
      {
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 112),
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
        v18 = strlen(word_1803CEB54);
        v19 = sub_18028E5F0(v20, word_1803CEB54, 0, v18);
        sub_1802583A0(
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
          0,
          v19);
        if ( v21 < 0x10 )
          String2 = (char *)v20;
        else
          String2 = (char *)v20[0];
        if ( *((_QWORD *)a2 + 3) < 0x10u )
          v6 = stricmp(a2, String2);
        else
          v6 = stricmp(*(const char **)a2, String2);
        if ( v6 != 0
          && ((sub_1802495B0(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 112),
                 (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20),
               v23 < 0x10)
            ? (v15 = (char *)v22)
            : (v15 = (char *)v22[0]),
              *((_QWORD *)a2 + 3) < 0x10u ? (v7 = stricmp(a2, v15)) : (v7 = stricmp(*(const char **)a2, v15)),
              v7 == 0
           || (v21 < 0x10 ? (v13 = (char *)v20) : (v13 = (char *)v20[0]),
               v23 < 0x10 ? (v8 = stricmp((const char *)v22, v13)) : (v8 = stricmp(v22[0], v13)),
               v8 != 0
            && (v24[3] < 0x10u ? (v14 = (char *)v24) : (v14 = (char *)v24[0]),
                *((_QWORD *)a2 + 3) < 0x10u ? (v9 = stricmp(a2, v14)) : (v9 = stricmp(*(const char **)a2, v14)),
                v9 == 0))) )
        {
          sub_1802495B0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 80),
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
        }
        else
        {
          sub_1802495B0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 80),
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
        }
        a1[8] = 1;
        v11 = 1;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
          1,
          0);
      }
    }
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22, 1, 0);
  return v11;
}
