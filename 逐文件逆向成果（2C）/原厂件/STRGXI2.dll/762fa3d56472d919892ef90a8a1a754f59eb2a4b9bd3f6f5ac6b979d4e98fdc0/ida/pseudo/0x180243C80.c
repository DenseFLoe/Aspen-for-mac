__int64 __fastcall sub_180243C80(
        __int64 a1,
        Concurrency::details::_TaskCollectionBase *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // rax
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // [rsp+28h] [rbp-30h]
  unsigned __int64 v9; // [rsp+30h] [rbp-28h]
  char *v10; // [rsp+38h] [rbp-20h]
  char *v11; // [rsp+40h] [rbp-18h]

  v9 = unknown_libname_91((__int64)a3);
  v8 = (char *)Concurrency::details::_TaskCollectionBase::_OwningContext(a2);
  if ( v9 > (unsigned __int64)&v8[-unknown_libname_91((__int64)a2)]
    && (v10 = (char *)Concurrency::details::_TaskCollectionBase::_OwningContext(a3),
        (unsigned __int64)(v11 = &v10[-unknown_libname_91((__int64)a3)]) >= unknown_libname_91((__int64)a2)) )
  {
    v6 = sub_180255790(a3, 0, a2);
    v7 = unknown_libname_142(v6);
    sub_1802477E0(a1, v7);
    return a1;
  }
  else
  {
    v3 = std::string::append(a2, a3);
    v4 = unknown_libname_142(v3);
    sub_1802477E0(a1, v4);
    return a1;
  }
}
