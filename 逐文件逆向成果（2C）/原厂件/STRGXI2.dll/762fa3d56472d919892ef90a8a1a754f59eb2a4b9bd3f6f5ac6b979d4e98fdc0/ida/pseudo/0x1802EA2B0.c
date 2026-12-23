// Hidden C++ exception states: #wind=5
void __fastcall sub_1802EA2B0(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  int v1; // eax
  const char *Str; // [rsp+30h] [rbp-328h]
  const CHAR *lpString; // [rsp+38h] [rbp-320h]
  __int64 v4; // [rsp+40h] [rbp-318h]
  clock_t v5; // [rsp+48h] [rbp-310h]
  unsigned __int64 v6; // [rsp+68h] [rbp-2F0h]
  unsigned __int64 v7; // [rsp+70h] [rbp-2E8h]
  unsigned __int64 v8; // [rsp+78h] [rbp-2E0h]
  unsigned __int64 v9; // [rsp+80h] [rbp-2D8h]
  __time64_t Time[2]; // [rsp+98h] [rbp-2C0h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+A8h] [rbp-2B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+B0h] [rbp-2A8h]
  int v13; // [rsp+B8h] [rbp-2A0h]
  __int64 v14; // [rsp+D0h] [rbp-288h]
  _QWORD v15[21]; // [rsp+E0h] [rbp-278h] BYREF
  _QWORD v16[13]; // [rsp+188h] [rbp-1D0h] BYREF
  _QWORD v17[17]; // [rsp+1F0h] [rbp-168h] BYREF
  _QWORD v18[13]; // [rsp+278h] [rbp-E0h] BYREF
  char *v19[2]; // [rsp+2E0h] [rbp-78h] BYREF
  __time64_t v20; // [rsp+2F0h] [rbp-68h]
  unsigned __int64 v21; // [rsp+2F8h] [rbp-60h]
  _BYTE v22[32]; // [rsp+300h] [rbp-58h] BYREF
  _BYTE v23[32]; // [rsp+320h] [rbp-38h] BYREF

  v14 = -2;
  v13 = 0;
  v20 = 0;
  v21 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 0, 0);
  if ( (unsigned __int8)sub_1802F8DA0(v19) != 0 )
  {
    Time[1] = v20;
    if ( v20 != 0 )
    {
      sub_18028B2C0(v15, 1);
      if ( v21 < 0x10 )
        sub_18028EDD0((__int64)v15, (char *)v19);
      else
        sub_18028EDD0((__int64)v15, v19[0]);
      if ( v15[19] == 0 )
      {
        sub_18028BD00((__int64)v16);
        sub_180248C30(v16);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
          1,
          0);
        std::string::_Tidy(a1, 1, 0);
        return;
      }
      time64(Time);
      v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v22,
                                                                                                    "\n",
                                                                                                    (__int64)a1);
      std::string::operator=(a1, v12);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
        1,
        0);
      if ( aAt[0] != 0 )
      {
        v9 = strlen(" at ");
        std::string::append(a1, " at ", v9);
      }
      else
      {
        std::string::append(a1, " at ", 0);
      }
      Str = ctime64(Time);
      if ( *Str != 0 )
      {
        v7 = strlen(Str);
        std::string::append(a1, Str, v7);
      }
      else
      {
        std::string::append(a1, Str, 0);
      }
      if ( aWallClockTimeA[0] != 0 )
      {
        v8 = strlen("Wall-clock time at ms: ");
        std::string::append(a1, "Wall-clock time at ms: ", v8);
      }
      else
      {
        std::string::append(a1, "Wall-clock time at ms: ", 0);
      }
      v5 = clock();
      sub_180274240(v17, 2, 1);
      if ( v17 != nullptr )
        std::ios_base::setf((std::ios_base *)((char *)v17 + *(int *)(v17[0] + 4LL)), 1024, 3584);
      else
        std::ios_base::setf(nullptr, 1024, 3584);
      sub_180274FA0((__int64)v17, v5);
      v11 = sub_18027E350(
              (__int64)v17,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
      std::string::append(a1, v11, 0, 0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
        1,
        0);
      if ( asc_1803D92D4[0] != 0 )
      {
        v6 = strlen("\n");
        std::string::append(a1, "\n", v6);
      }
      else
      {
        std::string::append(a1, "\n", 0);
      }
      if ( *((_QWORD *)a1 + 3) < 0x10u )
        lpString = (const CHAR *)a1;
      else
        lpString = *(const CHAR **)a1;
      if ( *((_QWORD *)a1 + 3) < 0x10u )
        v4 = (__int64)a1;
      else
        v4 = *(_QWORD *)a1;
      v1 = lstrlenA(lpString);
      sub_180290150((__int64)v15, v4, v1 + 1);
      sub_18028E0D0((__int64)v15);
      sub_180274850((__int64)v18);
      v18[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)v18);
      sub_18028BD00((__int64)v16);
      v16[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)v16);
    }
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
  std::string::_Tidy(a1, 1, 0);
}
