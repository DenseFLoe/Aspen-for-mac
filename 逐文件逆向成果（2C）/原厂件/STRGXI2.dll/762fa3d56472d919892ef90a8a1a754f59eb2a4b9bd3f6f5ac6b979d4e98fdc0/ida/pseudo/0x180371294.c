const char **__fastcall std::exception::operator=(const char **this, const char **a2)
{
  if ( this != a2 )
  {
    std::exception::_Tidy((std::exception *)this);
    if ( *((_BYTE *)a2 + 16) != 0 )
      std::exception::_Copy_str((std::exception *)this, a2[1]);
    else
      *(this + 1) = a2[1];
  }
  return this;
}
