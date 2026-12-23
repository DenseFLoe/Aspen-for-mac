__int64 __fastcall std::streambuf::uflow(std::streambuf *this)
{
  unsigned __int8 *v1; // rax
  int v4; // [rsp+24h] [rbp-14h] BYREF
  int v5[4]; // [rsp+28h] [rbp-10h] BYREF

  v4 = (*(__int64 (__fastcall **)(std::streambuf *))(*(_QWORD *)this + 48LL))(this);
  v5[0] = sub_180253450();
  if ( std::char_traits<char>::eq_int_type(v5, &v4) )
  {
    return (unsigned int)sub_180253450();
  }
  else
  {
    v1 = (unsigned __int8 *)std::streambuf::_Gninc(this);
    return (unsigned int)unknown_libname_289(v1);
  }
}
