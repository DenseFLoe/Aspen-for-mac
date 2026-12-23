std::_Locinfo *__thiscall std::_Locinfo::_Locinfo(std::_Locinfo *this, char *Locale)
{
  std::_Lockit::_Lockit(this, 0);
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_WORD *)this + 12) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 48) = 0;
  if ( Locale == nullptr )
    std::_Xruntime_error("bad locale name");
  std::_Locinfo::_Locinfo_ctor(this, Locale);
  return this;
}
