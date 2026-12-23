__int64 __fastcall std::streambuf::sbumpc(std::streambuf *this)
{
  unsigned __int8 *v1; // rax

  if ( unknown_libname_197((__int64)this) <= 0 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(std::streambuf *))(*(_QWORD *)this + 56LL))(this);
  }
  else
  {
    v1 = (unsigned __int8 *)std::streambuf::_Gninc(this);
    return (unsigned int)unknown_libname_289(v1);
  }
}
