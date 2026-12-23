// Hidden C++ exception states: #wind=5
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180339A60(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        void ****a4)
{
  bool v5; // [rsp+20h] [rbp-198h]
  char *Str; // [rsp+28h] [rbp-190h]
  __int64 v7; // [rsp+38h] [rbp-180h] BYREF
  BOOL v8; // [rsp+40h] [rbp-178h]
  int v9; // [rsp+44h] [rbp-174h]
  char *String2; // [rsp+48h] [rbp-170h]
  char *String1; // [rsp+50h] [rbp-168h]
  char **v12; // [rsp+58h] [rbp-160h]
  size_t v13; // [rsp+60h] [rbp-158h]
  size_t v14; // [rsp+68h] [rbp-150h]
  unsigned __int64 v15; // [rsp+70h] [rbp-148h]
  __int64 v16; // [rsp+78h] [rbp-140h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+80h] [rbp-138h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+90h] [rbp-128h]
  __int64 v21; // [rsp+A0h] [rbp-118h]
  __int64 v22; // [rsp+A8h] [rbp-110h]
  void **v23; // [rsp+B0h] [rbp-108h]
  unsigned __int64 v24; // [rsp+B8h] [rbp-100h]
  __int64 v25; // [rsp+C0h] [rbp-F8h]
  unsigned __int64 v26; // [rsp+C8h] [rbp-F0h]
  __int64 v27; // [rsp+D0h] [rbp-E8h] BYREF
  void **v28; // [rsp+D8h] [rbp-E0h]
  __int64 v29; // [rsp+E0h] [rbp-D8h]
  __int64 v30; // [rsp+F8h] [rbp-C0h]
  _QWORD v31[2]; // [rsp+108h] [rbp-B0h] BYREF
  unsigned __int64 v32; // [rsp+118h] [rbp-A0h]
  unsigned __int64 v33; // [rsp+120h] [rbp-98h]
  _QWORD v34[3]; // [rsp+128h] [rbp-90h] BYREF
  unsigned __int64 v35; // [rsp+140h] [rbp-78h]
  _BYTE v36[32]; // [rsp+148h] [rbp-70h] BYREF
  _BYTE v37[32]; // [rsp+168h] [rbp-50h] BYREF
  _BYTE v38[32]; // [rsp+188h] [rbp-30h] BYREF

  v29 = -2;
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, "0");
  v32 = 0;
  v33 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 0, 0);
  v34[2] = 0;
  v35 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 0, 0);
  try
  {
    if ( asc_1803F0F14[0] != 0 )
      v13 = strlen("-");
    else
      v13 = 0;
    v21 = sub_180258D40((__int64)a3, "-", 0, v13);
    v9 = v21;
    if ( (_DWORD)v21 != -1 )
    {
      v26 = *((_QWORD *)a3 + 2);
      v19 = sub_1802583A0(
              a3,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
              v9 + 1,
              v26);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
        v19);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
        1,
        0);
    }
    v28 = **a4;
    std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v16,
      v28,
      (const struct std::_Container_base0 *)a4);
    v7 = v16;
    while ( 1 )
    {
      v23 = (void **)*a4;
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v27,
        v23,
        (const struct std::_Container_base0 *)a4);
      v5 = sub_180249CF0(&v7, &v27);
      v8 = !v5;
      if ( v5 )
        break;
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v7 + 32));
      if ( asc_1803E5D60[0] != 0 )
        v14 = strlen("_");
      else
        v14 = 0;
      v22 = sub_180258D40((__int64)v31, "_", 0, v14);
      if ( (_DWORD)v22 != -1 )
      {
        v24 = v32;
        v17 = sub_1802583A0(
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
                (int)v22 + 1,
                v32);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
          v17);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
          1,
          0);
      }
      if ( v33 < 0x10 )
        String2 = (char *)v31;
      else
        String2 = (char *)v31[0];
      if ( v35 < 0x10 )
        String1 = (char *)v34;
      else
        String1 = (char *)v34[0];
      if ( stricmp(String1, String2) == 0 )
      {
        v12 = (char **)(v7 + 64);
        if ( *(_QWORD *)(v7 + 88) < 0x10u )
          Str = (char *)v12;
        else
          Str = *v12;
        if ( *Str != 0 )
          v15 = strlen(Str);
        else
          v15 = 0;
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
          Str,
          v15);
        break;
      }
      v25 = v7;
      sub_18024A750(&v7);
      v30 = v25;
    }
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    std::string::_Tidy(a2, 0, 0);
    std::string::_Assign_rv(
      a2,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36);
  }
  catch ( ... )
  {
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    std::string::_Tidy(a2, 0, 0);
    std::string::_Assign_rv(
      a2,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36);
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36, 1, 0);
  std::string::_Tidy(a3, 1, 0);
  sub_1802FC740(a4);
  sub_18024D770((__int64)a4, (__int64)*a4);
  return a2;
}
