// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1802A6330(__int64 a1, __int64 a2, __int64 *a3)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // rax
  __int64 v11; // rax
  const char *v12; // rax
  __int64 v13; // rax
  char v15; // [rsp+20h] [rbp-598h] BYREF
  char v16; // [rsp+21h] [rbp-597h]
  int v17; // [rsp+24h] [rbp-594h]
  unsigned int v18; // [rsp+28h] [rbp-590h] BYREF
  int v19; // [rsp+2Ch] [rbp-58Ch]
  __int64 v20; // [rsp+30h] [rbp-588h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-580h]
  _BYTE v22[32]; // [rsp+40h] [rbp-578h] BYREF
  __int64 v23[4]; // [rsp+60h] [rbp-558h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp-538h]
  unsigned __int64 v25; // [rsp+88h] [rbp-530h]
  unsigned __int64 v26; // [rsp+90h] [rbp-528h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+98h] [rbp-520h]
  void **v28[3]; // [rsp+A0h] [rbp-518h] BYREF
  _BYTE v29[32]; // [rsp+B8h] [rbp-500h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-4E0h] BYREF
  char v31[8]; // [rsp+E0h] [rbp-4D8h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-4D0h]
  _BYTE v33[32]; // [rsp+F0h] [rbp-4C8h] BYREF
  _BYTE v34[32]; // [rsp+110h] [rbp-4A8h] BYREF
  _BYTE v35[32]; // [rsp+130h] [rbp-488h] BYREF
  __int64 v36[4]; // [rsp+150h] [rbp-468h] BYREF
  _BYTE v37[32]; // [rsp+170h] [rbp-448h] BYREF
  char v38[32]; // [rsp+190h] [rbp-428h] BYREF
  char Buffer[1032]; // [rsp+1B0h] [rbp-408h] BYREF
  __int64 v40; // [rsp+5C8h] [rbp+10h] BYREF
  __int64 *v41; // [rsp+5D0h] [rbp+18h]

  v41 = a3;
  v40 = a2;
  v32 = -2;
  v21 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( v40 != 0 && v41 != nullptr )
  {
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
    sub_1802DCF10(&v40, v29);
    if ( unknown_libname_91((__int64)v29) != 0 )
    {
      sub_180247F00((__int64)v28);
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35, "\r");
      v16 = sub_1802DDE30(v29, v28, v35);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
      if ( v16 != 0 )
      {
        sub_1802515D0(
          v28,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v20);
        while ( 1 )
        {
          v3 = sub_180253390(
                 (__int64)v28,
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v31);
          if ( !sub_18024A0F0(&v20, v3) )
            break;
          v4 = sub_18024A4F0((__int64)&v20);
          if ( unknown_libname_91(v4) != 0 )
          {
            v5 = sub_18024A4F0((__int64)&v20);
            v17 = sub_180258E80(v5, " ", 0);
            if ( v17 != -1 )
            {
              v24 = v17;
              v6 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v20);
              sub_1802583A0(
                v6,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
                0,
                v24);
              while ( *(_BYTE *)sub_18024A1B0(v23, 0) == 10 )
              {
                v7 = unknown_libname_91((__int64)v23);
                v27 = sub_1802583A0(
                        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
                        1u,
                        v7 - 1);
                std::string::operator=(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
                  v27);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
              }
              v8 = sub_18024A4F0((__int64)&v20);
              v9 = unknown_libname_91(v8);
              v26 = v9 - v17;
              v25 = v17 + 1;
              v10 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18024A4F0((__int64)&v20);
              sub_1802583A0(
                v10,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
                v25,
                v26);
              v19 = sub_180258E80((__int64)v23, ":", 0);
              if ( v19 == -1 )
              {
                sub_18024AC40(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                  "Server: \"");
                sub_18024AC10(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
                v18 = 0;
                v12 = (const char *)sub_1802516D0(v36);
                if ( sscanf(v12, "%ld", &v18) == 1 )
                {
                  sub_18024AC40(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                    "\" returned error: ");
                  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38);
                  sub_1803293F0(&v15);
                  sub_1803304B0(&v15, v33, v18);
                  if ( unknown_libname_91((__int64)v33) != 0 )
                  {
                    sub_18024AC40(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                      "\"");
                    sub_18024AC10(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
                    sub_18024AC40(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                      "\"");
                  }
                  else
                  {
                    sprintf(Buffer, "(0x%0x) (%ld)", v18, v18);
                    sub_18024AC40(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                      Buffer);
                  }
                  sub_18024AC40(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                    "\n");
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
                  sub_180329430(&v15);
                  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38);
                }
              }
              else
              {
                sub_18024AC40(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                  "Configuration Flag: \"");
                v11 = unknown_libname_91((__int64)v23);
                sub_1802583A0(
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
                  v19 + 1,
                  v11 - v19 - 1);
                sub_18024AC10(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
                sub_18024AC40(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                  "\"\n");
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
              }
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
            }
          }
          sub_18024AA60(&v20, &v30);
        }
        v13 = sub_1802DC840(v22);
        *v41 = v13;
        v21 = 0;
      }
      sub_180249010((__int64)v28);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
  }
  sub_1802F1950(&unk_1804EE348);
  return v21;
}
