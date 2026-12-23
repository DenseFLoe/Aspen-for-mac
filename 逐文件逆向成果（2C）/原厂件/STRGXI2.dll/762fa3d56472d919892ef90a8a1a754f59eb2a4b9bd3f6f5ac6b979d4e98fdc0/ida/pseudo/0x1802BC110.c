// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1802BC110(__int64 a1, _DWORD *a2)
{
  const CHAR *v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  unsigned __int8 v5; // [rsp+30h] [rbp-108h]
  int v6; // [rsp+34h] [rbp-104h]
  int v7; // [rsp+34h] [rbp-104h]
  unsigned __int16 v8; // [rsp+38h] [rbp-100h]
  char *v9; // [rsp+40h] [rbp-F8h]
  __int64 v10; // [rsp+58h] [rbp-E0h] BYREF
  char *v11; // [rsp+60h] [rbp-D8h]
  __int64 v12; // [rsp+68h] [rbp-D0h]
  _BYTE v13[8]; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE v14[32]; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE v15[32]; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v16[32]; // [rsp+B8h] [rbp-80h] BYREF
  _BYTE v17[32]; // [rsp+D8h] [rbp-60h] BYREF
  _BYTE v18[32]; // [rsp+F8h] [rbp-40h] BYREF
  _BYTE v19[32]; // [rsp+118h] [rbp-20h] BYREF

  v12 = -2;
  v5 = 0;
  sub_1802F0DE0(a1 + 88);
  sub_1802BCDD0(a1);
  if ( unknown_libname_263(a1) != 0 )
  {
    v2 = (const CHAR *)sub_1802516D0((__int64 *)a1);
    v6 = sub_180007800(v2);
    if ( v6 != 0 )
    {
      if ( a2 != nullptr )
        *a2 = v6;
    }
    else
    {
      v8 = 0;
      v7 = 0;
      while ( v7 == 0 )
      {
        v11 = (char *)operator new(0xD45u);
        v9 = v11;
        memset(v11, 0, 0xD45u);
        *(_DWORD *)v9 = 3397;
        v7 = sub_180019890(nullptr, nullptr, v8++, 0, (__int64)v9);
        if ( v7 != 0 )
        {
          j_free(v9);
          if ( v7 == 10 )
          {
            if ( unknown_libname_597(a1 + 32) != 0 )
            {
              *(_BYTE *)(a1 + 80) = 1;
              v5 = 1;
            }
            else if ( a2 != nullptr )
            {
              *a2 = 10;
            }
          }
          else if ( a2 != nullptr )
          {
            *a2 = v7;
          }
        }
        else
        {
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
            v9 + 68);
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
            v9 + 4);
          sub_1802BCE90(a1, v14, v17, v15);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
          *(_QWORD *)sub_1802C4820(a1 + 48, v14) = v9;
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
            v9 + 68);
          sub_180299A40((void ***)(a1 + 32), &v10, (__int64)v16);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
          v3 = sub_1802532C0(
                 (void ***)(a1 + 32),
                 (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v13);
          if ( sub_180249D30(&v10, v3) )
          {
            sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
              v9 + 68);
            sub_180299BC0((__int64 *)(a1 + 32), (__int64)v19, (__int64)v18);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
          }
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
        }
      }
    }
  }
  sub_1802F1950(a1 + 88);
  return v5;
}
