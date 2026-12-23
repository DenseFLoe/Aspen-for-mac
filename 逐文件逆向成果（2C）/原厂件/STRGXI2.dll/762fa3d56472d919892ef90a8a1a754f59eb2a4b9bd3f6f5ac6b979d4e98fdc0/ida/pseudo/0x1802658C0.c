// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall sub_1802658C0(__int64 a1, __int64 *a2, __int64 *a3, unsigned __int16 a4)
{
  char *v4; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v6; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v7; // rax
  int v9; // [rsp+34h] [rbp-364h]
  int v10; // [rsp+38h] [rbp-360h]
  int v11; // [rsp+3Ch] [rbp-35Ch]
  int v12; // [rsp+40h] [rbp-358h]
  unsigned int v13; // [rsp+44h] [rbp-354h]
  int v14; // [rsp+4Ch] [rbp-34Ch] BYREF
  unsigned int v15; // [rsp+50h] [rbp-348h]
  unsigned int v16; // [rsp+54h] [rbp-344h]
  __int64 v17; // [rsp+58h] [rbp-340h] BYREF
  int v18; // [rsp+60h] [rbp-338h]
  int v19; // [rsp+64h] [rbp-334h]
  int v20; // [rsp+68h] [rbp-330h]
  void **v21[3]; // [rsp+70h] [rbp-328h] BYREF
  __int64 v22; // [rsp+88h] [rbp-310h] BYREF
  _BYTE v23[16]; // [rsp+90h] [rbp-308h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-2F8h]
  __int64 v25; // [rsp+A8h] [rbp-2F0h]
  __int64 *v26; // [rsp+B0h] [rbp-2E8h]
  char *v27; // [rsp+B8h] [rbp-2E0h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v28; // [rsp+C0h] [rbp-2D8h]
  __int64 v29; // [rsp+C8h] [rbp-2D0h]
  __int64 v30; // [rsp+D0h] [rbp-2C8h]
  _BYTE v31[32]; // [rsp+D8h] [rbp-2C0h] BYREF
  _BYTE v32[8]; // [rsp+F8h] [rbp-2A0h] BYREF
  _BYTE v33[8]; // [rsp+100h] [rbp-298h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+108h] [rbp-290h]
  __int64 v35; // [rsp+110h] [rbp-288h] BYREF
  _BYTE v36[8]; // [rsp+118h] [rbp-280h] BYREF
  __int64 v37; // [rsp+120h] [rbp-278h] BYREF
  _BYTE v38[8]; // [rsp+128h] [rbp-270h] BYREF
  _BYTE v39[8]; // [rsp+130h] [rbp-268h] BYREF
  __int64 v40; // [rsp+138h] [rbp-260h]
  _BYTE v41[48]; // [rsp+140h] [rbp-258h] BYREF
  __int64 v42[69]; // [rsp+170h] [rbp-228h] BYREF

  v40 = -2;
  v13 = 0;
  v14 = 0;
  sub_180274350(v23);
  sub_180247F00((__int64)v21);
  try
  {
    v12 = 0;
    v34 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
    v9 = 0;
    while ( 1 )
    {
      memset(v42, 0, 0x211u);
      v27 = (char *)sub_1802516D0(a3);
      v4 = (char *)sub_1802516D0(a2);
      v10 = sub_180018300(v4, v27, v12, 0, (char *)v42);
      if ( v10 != 0 )
        ++v9;
      else
        v9 = 0;
      if ( v9 > 10 || v10 == 9 )
        break;
      sub_180249650(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
        (const char *)&v42[20]);
      v14 = v42[44];
      v30 = sub_18026A250(v41, v31, &v14);
      v24 = v30;
      sub_180273900(v23, v36, v30);
      sub_180274970(v41);
      unknown_libname_148(&v22);
      v28 = sub_180253390(
              (__int64)v21,
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v38);
      v5 = sub_1802515D0(
             v21,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v32);
      v26 = sub_180246340(&v35, *(_QWORD *)v5, *(_QWORD *)v28, v31);
      v22 = *v26;
      v6 = sub_180253390(
             (__int64)v21,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v39);
      if ( sub_180249E10(&v22, v6) )
        sub_180256880((__int64 *)v21, (__int64)v31);
      memset(v42, 0, 0x211u);
      ++v12;
    }
    sub_1802515D0(v21, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v17);
    while ( 1 )
    {
      v7 = sub_180253390(
             (__int64)v21,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v33);
      if ( !sub_18024A0F0(&v17, v7) )
        break;
      v29 = sub_18024A4F0((__int64)&v17);
      v25 = sub_18027C590(v23, v29);
      v20 = a4;
      v18 = (int)v25 % a4;
      v19 = a4;
      v11 = (int)v25 / a4;
      if ( v18 >= 1 )
        ++v11;
      v13 += v11;
      sub_18024AA60(&v17, &v37);
    }
    v15 = v13;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
  }
  catch ( ... )
  {
    v16 = 0;
    sub_180249010((__int64)v21);
    sub_180274900(v23);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3);
    return v16;
  }
  sub_180249010((__int64)v21);
  sub_180274900(v23);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a3);
  return v15;
}
