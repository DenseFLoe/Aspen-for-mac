std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::replace(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        size_t a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        unsigned __int64 a5,
        size_t a6)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  size_t v18; // [rsp+20h] [rbp-88h]
  unsigned __int64 v19; // [rsp+28h] [rbp-80h]
  size_t v20; // [rsp+30h] [rbp-78h]
  const void *v21; // [rsp+38h] [rbp-70h]
  const void *v22; // [rsp+40h] [rbp-68h]
  const void *v23; // [rsp+48h] [rbp-60h]
  const void *v24; // [rsp+50h] [rbp-58h]
  const void *v25; // [rsp+58h] [rbp-50h]
  const void *v26; // [rsp+60h] [rbp-48h]
  const void *v27; // [rsp+68h] [rbp-40h]
  const void *v28; // [rsp+70h] [rbp-38h]
  const void *v29; // [rsp+78h] [rbp-30h]
  const void *v30; // [rsp+88h] [rbp-20h]
  const void *v31; // [rsp+90h] [rbp-18h]

  if ( *((_QWORD *)this + 2) < a2 || unknown_libname_91((__int64)a4) < a5 )
    sub_180236B10();
  if ( *((_QWORD *)this + 2) - a2 < a3 )
    a3 = *((_QWORD *)this + 2) - a2;
  v20 = unknown_libname_91((__int64)a4) - a5;
  if ( v20 < a6 )
    a6 = v20;
  if ( -1LL - a6 <= *((_QWORD *)this + 2) - a3 )
    sub_180236AD0();
  v18 = *((_QWORD *)this + 2) - a3 - a2;
  v19 = a6 + *((_QWORD *)this + 2) - a3;
  if ( *((_QWORD *)this + 2) < v19 )
    std::string::_Grow(this, v19, 0);
  if ( this == a4 )
  {
    if ( a6 > a3 )
    {
      if ( a5 > a2 )
      {
        if ( a3 + a2 > a5 )
        {
          v26 = (const void *)(a5 + unknown_libname_76((__int64 *)this));
          v14 = unknown_libname_76((__int64 *)this);
          unknown_libname_89((void *)(a2 + v14), v26, a3);
          v28 = (const void *)(a3 + a2 + unknown_libname_76((__int64 *)this));
          v15 = unknown_libname_76((__int64 *)this);
          unknown_libname_89((void *)(a6 + a2 + v15), v28, v18);
          v31 = (const void *)(a6 + a5 + unknown_libname_76((__int64 *)this));
          v16 = unknown_libname_76((__int64 *)this);
          unknown_libname_89((void *)(a3 + a2 + v16), v31, a6 - a3);
        }
        else
        {
          v22 = (const void *)(a3 + a2 + unknown_libname_76((__int64 *)this));
          v12 = unknown_libname_76((__int64 *)this);
          unknown_libname_89((void *)(a6 + a2 + v12), v22, v18);
          v24 = (const void *)(a6 + a5 - a3 + unknown_libname_76((__int64 *)this));
          v13 = unknown_libname_76((__int64 *)this);
          unknown_libname_89((void *)(a2 + v13), v24, a6);
        }
      }
      else
      {
        v21 = (const void *)(a3 + a2 + unknown_libname_76((__int64 *)this));
        v10 = unknown_libname_76((__int64 *)this);
        unknown_libname_89((void *)(a6 + a2 + v10), v21, v18);
        v27 = (const void *)(a5 + unknown_libname_76((__int64 *)this));
        v11 = unknown_libname_76((__int64 *)this);
        unknown_libname_89((void *)(a2 + v11), v27, a6);
      }
    }
    else
    {
      v30 = (const void *)(a5 + unknown_libname_76((__int64 *)this));
      v8 = unknown_libname_76((__int64 *)this);
      unknown_libname_89((void *)(a2 + v8), v30, a6);
      v25 = (const void *)(a3 + a2 + unknown_libname_76((__int64 *)this));
      v9 = unknown_libname_76((__int64 *)this);
      unknown_libname_89((void *)(a6 + a2 + v9), v25, v18);
    }
  }
  else
  {
    v29 = (const void *)(a3 + a2 + unknown_libname_76((__int64 *)this));
    v6 = unknown_libname_76((__int64 *)this);
    unknown_libname_89((void *)(a6 + a2 + v6), v29, v18);
    v23 = (const void *)(a5 + unknown_libname_77((__int64 *)a4));
    v7 = unknown_libname_76((__int64 *)this);
    unknown_libname_84((void *)(a2 + v7), v23, a6);
  }
  std::string::_Eos(this, v19);
  return this;
}
