// Hidden C++ exception states: #wind=7
std::_Locinfo *__fastcall std::_Locinfo::_Locinfo(std::_Locinfo *this, const char *a2)
{
  _BYTE pExceptionObject[32]; // [rsp+28h] [rbp-20h] BYREF

  std::_Lockit::_Lockit(this, 0);
  std::_Yarn<char>::_Yarn<char>((std::_Locinfo *)((char *)this + 8));
  std::_Yarn<char>::_Yarn<char>((std::_Locinfo *)((char *)this + 24));
  std::_Yarn<wchar_t>::_Yarn<wchar_t>((std::_Locinfo *)((char *)this + 40));
  std::_Yarn<wchar_t>::_Yarn<wchar_t>((std::_Locinfo *)((char *)this + 56));
  std::_Yarn<char>::_Yarn<char>((std::_Locinfo *)((char *)this + 72));
  std::_Yarn<char>::_Yarn<char>((std::_Locinfo *)((char *)this + 88));
  if ( a2 == nullptr )
  {
    sub_180248880(pExceptionObject, "bad locale name");
    throw (std::runtime_error *)pExceptionObject;
  }
  std::_Locinfo::_Locinfo_ctor(this, a2);
  return this;
}
