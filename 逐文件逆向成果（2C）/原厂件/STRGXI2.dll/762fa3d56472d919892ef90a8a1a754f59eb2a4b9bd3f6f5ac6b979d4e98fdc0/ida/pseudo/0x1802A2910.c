__int64 __fastcall sub_1802A2910(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5, _DWORD *a6)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  unsigned __int64 v8; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rax
  _BYTE v11[4]; // [rsp+30h] [rbp-F8h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-F4h]
  char v13[8]; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-E8h]
  __int64 v15; // [rsp+48h] [rbp-E0h]
  _BYTE v16[32]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE *v17; // [rsp+70h] [rbp-B8h]
  _BYTE *v18; // [rsp+78h] [rbp-B0h]
  _BYTE v19[32]; // [rsp+80h] [rbp-A8h] BYREF
  _BYTE v20[32]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v21[32]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v22[32]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE v23[40]; // [rsp+100h] [rbp-28h] BYREF

  v18 = v22;
  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
         "SLMLog:Entering RegisterSoftLicense.");
  sub_1802E9DE0(v6);
  v12 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( byte_1804EE274 != 0 )
  {
    v11[0] = 0;
    if ( qword_1804EE268 != 0 && (unsigned __int8)sub_1802D0CB0(qword_1804EE268, a5, v11) != 0 && v11[0] != 0 )
    {
      v12 = 0x80070057;
    }
    else
    {
      sub_1802A8140(a1, v16, a2);
      sub_1802A8200(a1, v19, a3);
      if ( unknown_libname_263((__int64)v16) != 0 && a6 != nullptr && a5 != 0 )
      {
        if ( (unsigned __int64)unknown_libname_263((__int64)v16) <= 0x19 )
        {
          sub_1802DC1A0(v16);
          strcpy(v13, "`d`~");
          v7 = sub_180234B70(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
                 v13);
          v8 = unknown_libname_263((__int64)v7);
          sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
            0,
            v8);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
          if ( sub_180243BC0(
                 (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
                 v13) )
          {
            sub_1802E9030(v16);
            sub_1802E9320(v16);
          }
          v15 = sub_18027E600(a5);
          if ( v15 != 0 && (unsigned int)unknown_libname_621(v15) == 2 )
          {
            v14 = sub_1802CAAA0((unsigned int)&unk_1804EE338, (unsigned int)v16, (unsigned int)v19, a4, a5);
            if ( v14 != 0 )
            {
              *a6 = sub_1802CA300(v14);
              v12 = 0;
            }
            else
            {
              v12 = 1;
              *a6 = 0;
            }
          }
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
        }
        else
        {
          v12 = 0x80070057;
        }
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
    }
  }
  else
  {
    v12 = 0x80004005;
  }
  if ( v12 != 0 )
    ++v12;
  sub_1802F1950(&unk_1804EE348);
  v17 = v23;
  v9 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
         "SLMLog:Exiting RegisterSoftLicense.");
  sub_1802E9DE0(v9);
  return v12;
}
