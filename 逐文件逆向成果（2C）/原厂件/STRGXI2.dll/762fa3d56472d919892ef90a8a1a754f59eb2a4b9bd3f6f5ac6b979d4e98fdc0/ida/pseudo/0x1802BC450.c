// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BC450(__int64 a1, __int64 *a2, __int64 *a3, _DWORD *a4)
{
  const CHAR *v4; // rax
  char *v5; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v6; // rax
  unsigned __int8 v8; // [rsp+30h] [rbp-98h]
  int v9; // [rsp+34h] [rbp-94h]
  int v10; // [rsp+34h] [rbp-94h]
  char *v11; // [rsp+38h] [rbp-90h]
  __int64 v12; // [rsp+40h] [rbp-88h] BYREF
  char *v13; // [rsp+48h] [rbp-80h]
  char *v14; // [rsp+50h] [rbp-78h]
  void *Block; // [rsp+58h] [rbp-70h]
  __int64 v16; // [rsp+60h] [rbp-68h]
  _BYTE v17[8]; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v19[32]; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v20[24]; // [rsp+B0h] [rbp-18h] BYREF

  v16 = -2;
  v8 = 0;
  sub_1802F0DE0(a1 + 88);
  if ( unknown_libname_263(a1) != 0 && unknown_libname_263((__int64)a2) != 0 )
  {
    v4 = (const CHAR *)sub_1802516D0((__int64 *)a1);
    v9 = sub_180007800(v4);
    if ( v9 != 0 )
    {
      if ( a4 != nullptr )
        *a4 = v9;
    }
    else
    {
      v13 = (char *)operator new(0xD45u);
      v11 = v13;
      memset(v13, 0, 0xD45u);
      *(_DWORD *)v13 = 3397;
      v14 = (char *)sub_1802516D0(a3);
      v5 = (char *)sub_1802516D0(a2);
      v10 = sub_180019890(v5, v14, 0, 0, (__int64)v11);
      sub_1802BCE90(a1, v18, a2, a3);
      if ( v10 != 0 )
      {
        if ( v10 == 18 )
        {
          *(_BYTE *)sub_1802C4A60(a1 + 64, v18) = 1;
          v8 = 1;
        }
        Block = v11;
        j_free(v11);
        *(_BYTE *)(a1 + 80) = 0;
        if ( a4 != nullptr )
          *a4 = v10;
      }
      else
      {
        *(_QWORD *)sub_1802C4820(a1 + 48, v18) = v11;
        sub_180299A40((void ***)(a1 + 32), &v12, (__int64)a3);
        v6 = sub_1802532C0(
               (void ***)(a1 + 32),
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v17);
        if ( sub_180249D30(&v12, v6) )
        {
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
            v11 + 68);
          sub_180299BC0((__int64 *)(a1 + 32), (__int64)v20, (__int64)v19);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
        }
        *(_BYTE *)(a1 + 80) = 1;
        v8 = 1;
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    }
  }
  sub_1802F1950(a1 + 88);
  return v8;
}
