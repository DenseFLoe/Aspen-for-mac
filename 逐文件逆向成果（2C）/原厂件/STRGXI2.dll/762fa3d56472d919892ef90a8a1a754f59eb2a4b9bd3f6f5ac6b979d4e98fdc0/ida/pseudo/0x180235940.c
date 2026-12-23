void __fastcall std::string::_Copy(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int64 v5; // [rsp+20h] [rbp-68h]
  char v6; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v7[7]; // [rsp+29h] [rbp-5Fh] BYREF
  __int64 v8; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-50h]
  __int64 v10; // [rsp+40h] [rbp-48h]
  unsigned __int64 v11; // [rsp+48h] [rbp-40h]
  __int64 v12; // [rsp+50h] [rbp-38h]
  __int64 v13; // [rsp+58h] [rbp-30h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+60h] [rbp-28h]
  __int64 v15; // [rsp+68h] [rbp-20h]
  __int64 v16; // [rsp+70h] [rbp-18h]

  v16 = -2;
  v5 = a2 | 0xF;
  if ( sub_180237F50(this) >= (a2 | 0xF) )
  {
    v11 = v5 / 3;
    if ( *((_QWORD *)this + 3) / 2uLL > v5 / 3 )
    {
      v9 = *((_QWORD *)this + 3) / 2uLL;
      if ( *((_QWORD *)this + 3) > sub_180237F50(this) - v9 )
        v5 = sub_180237F50(this);
      else
        v5 = *((_QWORD *)this + 3) + *((_QWORD *)this + 3) / 2uLL;
    }
  }
  else
  {
    v5 = a2;
  }
  try
  {
    v15 = sub_180235ED0(this, &v7[1]);
    v13 = sub_180236B50(v15, v5 + 1);
    v8 = v13;
  }
  catch ( ... )
  {
    v5 = a2;
    try
    {
      v10 = sub_180235ED0(this, v7);
      v12 = sub_180236B50(v10, a2 + 1);
      v8 = v12;
    }
    catch ( ... )
    {
      std::string::_Tidy(this, true, 0);
      throw;
    }
  }
  if ( a3 != 0 )
  {
    v3 = unknown_libname_76(this);
    unknown_libname_84(v8, v3, a3);
  }
  std::string::_Tidy(this, true, 0);
  v14 = this;
  v4 = sub_180235ED0(this, &v6);
  sub_180234020(v4, (__int64)v14, (__int64)&v8);
  *((_QWORD *)this + 3) = v5;
  std::string::_Eos(this, a3);
}
