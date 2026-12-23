// Hidden C++ exception states: #wind=5
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803304B0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        int a3)
{
  _BYTE v4[4]; // [rsp+20h] [rbp-148h] BYREF
  BOOL v5; // [rsp+24h] [rbp-144h]
  BOOL v6; // [rsp+28h] [rbp-140h]
  int v7; // [rsp+2Ch] [rbp-13Ch]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+30h] [rbp-138h]
  __int64 v9; // [rsp+38h] [rbp-130h]
  char *Str; // [rsp+40h] [rbp-128h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+48h] [rbp-120h]
  unsigned __int64 v12; // [rsp+50h] [rbp-118h]
  unsigned __int64 v13; // [rsp+58h] [rbp-110h]
  __int64 v14; // [rsp+60h] [rbp-108h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+68h] [rbp-100h]
  __int64 v16; // [rsp+70h] [rbp-F8h]
  __int64 v17; // [rsp+78h] [rbp-F0h]
  __int64 v18; // [rsp+80h] [rbp-E8h]
  __int64 v19; // [rsp+88h] [rbp-E0h]
  __int64 v20; // [rsp+90h] [rbp-D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+98h] [rbp-D0h]
  __int64 v22; // [rsp+A0h] [rbp-C8h]
  __int64 v23; // [rsp+A8h] [rbp-C0h]
  __int64 v24; // [rsp+B0h] [rbp-B8h]
  __int64 v25; // [rsp+B8h] [rbp-B0h]
  __int64 v26; // [rsp+C0h] [rbp-A8h]
  __int64 v27; // [rsp+C8h] [rbp-A0h]
  _BYTE v28[16]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-88h]
  __int64 v30; // [rsp+E8h] [rbp-80h]
  _QWORD v31[4]; // [rsp+F0h] [rbp-78h] BYREF
  int v32; // [rsp+110h] [rbp-58h]
  char v33[32]; // [rsp+118h] [rbp-50h] BYREF
  char Buffer[24]; // [rsp+138h] [rbp-30h] BYREF

  v27 = -2;
  v7 = 0;
  v29 = 0;
  v30 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, 0, 0);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33, &Default);
  v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31;
  v31[2] = 0;
  v31[3] = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 0, 0);
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
  v32 = a3;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33, 1, 0);
  v18 = *(_QWORD *)algn_18054D670;
  v25 = *(_QWORD *)algn_18054D670;
  v16 = qword_18054D668;
  v14 = qword_18054D668;
  v23 = *(_QWORD *)algn_18054D670;
  v9 = qword_18054D668;
  v20 = *(_QWORD *)algn_18054D670;
  v22 = *(_QWORD *)algn_18054D670;
  v24 = qword_18054D668;
  v26 = qword_18054D668;
  memset(v4, 0, 1u);
  v15 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180328260(qword_18054D668, *(__int64 *)algn_18054D670, (__int64)v31);
  v9 = (__int64)v15;
  v11 = v15;
  v17 = *(_QWORD *)algn_18054D670;
  v19 = *(_QWORD *)algn_18054D670;
  v5 = v15 == *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)algn_18054D670;
  v6 = v15 != *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)algn_18054D670;
  if ( v15 == *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)algn_18054D670 )
  {
    if ( aUnknownErrorCo_1[0] != 0 )
      v12 = strlen("Unknown error code: ");
    else
      v12 = 0;
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
      "Unknown error code: ",
      v12);
    Str = itoa(a3, Buffer, 10);
    if ( *Str != 0 )
      v13 = strlen(Str);
    else
      v13 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
      Str,
      v13);
  }
  else
  {
    v21 = v11;
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, v11);
  }
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 0;
  std::string::_Tidy(a2, 0, 0);
  std::string::_Assign_rv(a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
  v7 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, 1, 0);
  return a2;
}
