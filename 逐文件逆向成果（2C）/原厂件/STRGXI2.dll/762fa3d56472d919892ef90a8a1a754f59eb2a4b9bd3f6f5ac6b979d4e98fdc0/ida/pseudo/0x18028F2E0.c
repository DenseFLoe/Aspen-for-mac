__int64 __fastcall std::filebuf::pbackfail(_iobuf **this, int a2)
{
  __int64 v2; // rax
  char v4[4]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+24h] [rbp-24h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+2Ch] [rbp-1Ch] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  if ( unknown_libname_260((__int64)this) != 0
    && (v8 = unknown_libname_252((__int64)this)) < (unsigned __int64)unknown_libname_260((__int64)this)
    && ((v5 = sub_180253450(), std::char_traits<char>::eq_int_type(&v5, &v10))
     || (v2 = unknown_libname_260((__int64)this),
         v6 = unknown_libname_289((unsigned __int8 *)(v2 - 1)),
         std::char_traits<char>::eq_int_type(&v6, &v10))) )
  {
    std::streambuf::_Gndec((std::streambuf *)this);
    return std::char_traits<char>::not_eof((unsigned int *)&v10);
  }
  else if ( *(this + 18) != nullptr && (v7 = sub_180253450(), !std::char_traits<char>::eq_int_type(&v7, &v10)) )
  {
    if ( *(this + 15) != nullptr
      || (v4[0] = unknown_libname_288((unsigned __int8 *)&v10), !std::_Ungetc<char>(v4, *(this + 18))) )
    {
      if ( (_iobuf **)unknown_libname_260((__int64)this) == this + 16 )
      {
        return sub_180253450();
      }
      else
      {
        *((_BYTE *)this + 128) = unknown_libname_288((unsigned __int8 *)&v10);
        std::filebuf::_Set_back((std::filebuf *)this);
        return (unsigned int)v10;
      }
    }
    else
    {
      return (unsigned int)v10;
    }
  }
  else
  {
    return sub_180253450();
  }
}
