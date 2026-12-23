void __fastcall std::ios::init(std::ios *this, std::streambuf *a2, char a3)
{
  __int64 v3; // rdx

  sub_18024E980((__int64)this);
  *((_QWORD *)this + 9) = a2;
  *((_QWORD *)this + 10) = 0;
  LOBYTE(v3) = 32;
  *((_BYTE *)this + 88) = sub_180258760(this, v3);
  if ( *((_QWORD *)this + 9) == 0 )
    sub_180257FD0(this, 4, 0);
  if ( a3 != 0 )
    std::ios_base::_Addstd(this);
}
