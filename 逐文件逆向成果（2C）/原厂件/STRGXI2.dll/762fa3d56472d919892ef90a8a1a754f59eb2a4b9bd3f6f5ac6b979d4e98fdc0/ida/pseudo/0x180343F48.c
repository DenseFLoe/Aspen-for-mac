std::_Lockit *__fastcall std::_Lockit::_Lockit(std::_Lockit *this)
{
  *(_DWORD *)this = 0;
  lock(12);
  return this;
}
