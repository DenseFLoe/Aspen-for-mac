// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802F42F0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        HKEY a3,
        __int64 a4)
{
  DWORD pcbData; // [rsp+40h] [rbp-98h] BYREF
  DWORD dwFlags; // [rsp+44h] [rbp-94h]
  int v7; // [rsp+48h] [rbp-90h]
  LPCSTR v8; // [rsp+50h] [rbp-88h]
  _QWORD *pvData; // [rsp+58h] [rbp-80h]
  LPCSTR lpValue; // [rsp+60h] [rbp-78h]
  LSTATUS ValueA; // [rsp+68h] [rbp-70h]
  unsigned __int64 v12; // [rsp+70h] [rbp-68h]
  unsigned __int64 v13; // [rsp+78h] [rbp-60h]
  const CHAR *v14; // [rsp+80h] [rbp-58h]
  const CHAR *v15; // [rsp+90h] [rbp-48h]
  __int64 v16; // [rsp+98h] [rbp-40h]
  _QWORD v17[3]; // [rsp+A0h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+B8h] [rbp-20h]

  v16 = -2;
  v7 = 0;
  dwFlags = 4;
  pcbData = 0;
  if ( *(_QWORD *)(a4 + 24) < 0x10u )
  {
    lpValue = (LPCSTR)a4;
  }
  else
  {
    lpValue = v14;
    lpValue = *(LPCSTR *)a4;
  }
  ValueA = RegGetValueA(a3, nullptr, lpValue, dwFlags, nullptr, nullptr, &pcbData);
  v17[2] = 0;
  v18 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 0, 0);
  v13 = pcbData;
  std::string::resize(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
    pcbData,
    0);
  if ( v18 < 0x10 )
    pvData = v17;
  else
    pvData = (_QWORD *)v17[0];
  if ( *(_QWORD *)(a4 + 24) < 0x10u )
  {
    v8 = (LPCSTR)a4;
  }
  else
  {
    v8 = v15;
    v8 = *(LPCSTR *)a4;
  }
  ValueA = RegGetValueA(a3, nullptr, v8, dwFlags, nullptr, pvData, &pcbData);
  v12 = pcbData - 1LL;
  std::string::resize((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, v12, 0);
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 0;
  std::string::_Tidy(a2, 0, 0);
  std::string::_Assign_rv(a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
  v7 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 1, 0);
  return a2;
}
