void __fastcall std::exception::_Tidy(void **this)
{
  if ( *((_BYTE *)this + 16) != 0 )
    free(*(this + 1));
  *(this + 1) = nullptr;
  *((_BYTE *)this + 16) = 0;
}
