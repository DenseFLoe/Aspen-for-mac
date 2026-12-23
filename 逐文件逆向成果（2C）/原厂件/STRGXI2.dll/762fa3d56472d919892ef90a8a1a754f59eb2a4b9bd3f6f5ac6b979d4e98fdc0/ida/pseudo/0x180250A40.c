void __fastcall std::ctype<char>::_Tidy(void **this)
{
  if ( *((int *)this + 8) <= 0 )
  {
    if ( *((int *)this + 8) < 0 )
      j_j_free(*(this + 3));
  }
  else
  {
    free(*(this + 3));
  }
  free(*(this + 5));
}
