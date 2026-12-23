void __thiscall std::_Locinfo::~_Locinfo(void **this)
{
  std::_Locinfo::_Locinfo_dtor((struct std::_Locinfo *)this);
  if ( *(this + 11) != nullptr )
    free(*(this + 11));
  *(this + 11) = nullptr;
  if ( *(this + 9) != nullptr )
    free(*(this + 9));
  *(this + 9) = nullptr;
  if ( *(this + 7) != nullptr )
    free(*(this + 7));
  *(this + 7) = nullptr;
  if ( *(this + 5) != nullptr )
    free(*(this + 5));
  *(this + 5) = nullptr;
  if ( *(this + 3) != nullptr )
    free(*(this + 3));
  *(this + 3) = nullptr;
  if ( *(this + 1) != nullptr )
    free(*(this + 1));
  *(this + 1) = nullptr;
  std::_Lockit::~_Lockit((std::_Lockit *)this);
}
