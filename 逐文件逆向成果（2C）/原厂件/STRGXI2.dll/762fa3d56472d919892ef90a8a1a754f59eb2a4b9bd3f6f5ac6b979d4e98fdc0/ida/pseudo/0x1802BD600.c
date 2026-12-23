// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1802BD600(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        _DWORD *a6)
{
  __int64 v6; // rax
  __int64 v7; // rax
  bool v9; // [rsp+20h] [rbp-78h]
  _BYTE v10[8]; // [rsp+30h] [rbp-68h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+38h] [rbp-60h]
  _BYTE v12[8]; // [rsp+40h] [rbp-58h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+48h] [rbp-50h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+50h] [rbp-48h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+58h] [rbp-40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+60h] [rbp-38h]
  __int64 v17; // [rsp+68h] [rbp-30h]
  __int64 v18; // [rsp+70h] [rbp-28h]
  _BYTE v19[8]; // [rsp+78h] [rbp-20h] BYREF
  _BYTE v20[24]; // [rsp+80h] [rbp-18h] BYREF

  v18 = -2;
  v9 = false;
  if ( a5 != nullptr )
  {
    sub_1802F0DE0(a1 + 16);
    sub_1802C81C0(a1, v12, a2);
    v6 = sub_1802C6E30(a1, v19);
    if ( (unsigned __int8)sub_1802C47A0(v12, v6) != 0 )
    {
      *a5 = *(_QWORD *)(sub_1802C4BA0(v12) + 32);
      v9 = sub_1802BC710(*a5, (__int64)a3, (__int64)a4)
        || (unsigned __int8)sub_1802BCB30(*a5, (__int64)a3, (__int64)a4) != 0
        || (unsigned __int8)sub_1802BC450(*a5, a3, a4, a6) != 0;
    }
    else
    {
      v13 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)operator new(0x80u);
      if ( v13 != nullptr )
        v11 = sub_1802BBDF0(v13, a2);
      else
        v11 = nullptr;
      v15 = v11;
      if ( (unsigned __int8)sub_1802BC450((__int64)v11, a3, a4, a6) != 0 )
      {
        *(_QWORD *)sub_1802C4940(a1, a2) = v11;
        sub_1802C81C0(a1, v10, a2);
        v7 = sub_1802C6E30(a1, v20);
        if ( (unsigned __int8)sub_1802C47A0(v10, v7) != 0 )
        {
          *a5 = *(_QWORD *)(sub_1802C4BA0(v10) + 32);
          v9 = true;
        }
      }
      else
      {
        v16 = v11;
        v14 = v11;
        if ( v11 != nullptr )
          v17 = sub_1802C53D0(v14, 1);
        else
          v17 = 0;
      }
    }
    sub_1802F1950(a1 + 16);
  }
  return v9;
}
