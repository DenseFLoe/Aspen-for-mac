__int64 __fastcall `std::locale::id::operator unsigned __int64`(std::locale::id *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)this == 0 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)v2, 0);
    if ( *(_QWORD *)this == 0 )
      *(_QWORD *)this = ++dword_18054F1B0;
    std::_Lockit::~_Lockit((std::_Lockit *)v2);
  }
  return *(_QWORD *)this;
}
