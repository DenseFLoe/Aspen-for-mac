// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180291DF0(__int64 *a1)
{
  __int64 v1; // rdx
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  unsigned int *v3; // rax
  unsigned int *v4; // rax
  __int64 v5; // rax
  unsigned int *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int8 v10; // [rsp+20h] [rbp-1B8h]
  __int64 v11; // [rsp+28h] [rbp-1B0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+30h] [rbp-1A8h]
  __int64 v13; // [rsp+38h] [rbp-1A0h]
  __int64 v14; // [rsp+40h] [rbp-198h]
  __int64 v15; // [rsp+48h] [rbp-190h]
  __int64 v16; // [rsp+50h] [rbp-188h]
  void **v17[3]; // [rsp+58h] [rbp-180h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-168h] BYREF
  _BYTE v19[32]; // [rsp+90h] [rbp-148h] BYREF
  _BYTE v20[8]; // [rsp+B0h] [rbp-128h] BYREF
  _BYTE v21[32]; // [rsp+B8h] [rbp-120h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-100h]
  _BYTE v23[32]; // [rsp+E0h] [rbp-F8h] BYREF
  __int64 v24; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE v25[16]; // [rsp+108h] [rbp-D0h] BYREF
  _BYTE v26[32]; // [rsp+118h] [rbp-C0h] BYREF
  _BYTE v27[16]; // [rsp+138h] [rbp-A0h] BYREF
  _BYTE v28[64]; // [rsp+148h] [rbp-90h] BYREF
  _BYTE v29[80]; // [rsp+188h] [rbp-50h] BYREF

  v22 = -2;
  v10 = 0;
  sub_18025BBE0((__int64)v17);
  sub_180293480(&qword_18054D1A0);
  LOBYTE(v1) = 1;
  if ( (unsigned __int8)sub_18029D110(v17, v1) != 0 )
  {
    sub_18025C0A0(v17, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v11);
    while ( 1 )
    {
      v2 = sub_18025C180(
             (__int64)v17,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v20);
      if ( !sub_18025BD50(&v11, v2) )
        break;
      if ( *(_DWORD *)(sub_18025BDA0((__int64)&v11) + 8) == 256 )
      {
        sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
        v3 = (unsigned int *)sub_18025BDA0((__int64)&v11);
        sub_1802E8DD0(*v3, v21);
        sub_180256880(qword_1804EDF80, (__int64)v21);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
      }
      else if ( *(_DWORD *)(sub_18025BDA0((__int64)&v11) + 8) == 128 )
      {
        sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
        v4 = (unsigned int *)sub_18025BDA0((__int64)&v11);
        sub_1802E8DD0(*v4, v23);
        sub_180256880(qword_1804EDF98, (__int64)v23);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
      }
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
      sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
      if ( *(_DWORD *)(sub_18025BDA0((__int64)&v11) + 4) != 0 )
      {
        v6 = (unsigned int *)sub_18025BDA0((__int64)&v11);
        sub_1802E8DD0(*v6, v18);
        v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v26, "100_", (__int64)v18);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
          v12);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
        v7 = sub_18025BDA0((__int64)&v11);
        sub_1802E8DD0(*(unsigned int *)(v7 + 4), v19);
        v16 = sub_180292150(v29, v18, v19);
        v13 = v16;
        sub_180292D60(&qword_18054D1A0, v25, v16);
        `<lambda_8b695f9820225e821433c25f6ed27cb8>::~<lambda_8b695f9820225e821433c25f6ed27cb8>`((`<lambda_8b695f9820225e821433c25f6ed27cb8>` *)v29);
      }
      else
      {
        sub_1802E8DD0(0, v19);
        v5 = sub_18025BDA0((__int64)&v11);
        v15 = sub_180292150(v28, v5 + 16, v19);
        v14 = v15;
        sub_180292D60(&qword_18054D1A0, v27, v15);
        `<lambda_8b695f9820225e821433c25f6ed27cb8>::~<lambda_8b695f9820225e821433c25f6ed27cb8>`((`<lambda_8b695f9820225e821433c25f6ed27cb8>` *)v28);
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
      v8 = sub_18025BDA0((__int64)&v11);
      sub_180256880(a1, v8 + 16);
      sub_18025BDF0(&v11, &v24);
    }
    v10 = 1;
  }
  sub_18025BC20((__int64)v17);
  return v10;
}
