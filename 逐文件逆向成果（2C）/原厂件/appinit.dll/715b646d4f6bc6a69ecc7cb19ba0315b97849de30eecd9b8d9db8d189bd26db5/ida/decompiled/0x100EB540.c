_DWORD *__thiscall sub_100EB540(_DWORD *this)
{
  _DWORD *result; // eax
  _DWORD *v2; // edx
  bool v3; // zf

  result = (_DWORD *)*this;
  if ( *(this + 1) != 0 )
  {
    if ( result != nullptr )
    {
      do
      {
        v2 = (_DWORD *)*result;
        v3 = *result == 0;
        *result = *(this + 1);
        *(this + 1) = result;
        result = v2;
      }
      while ( !v3 );
    }
  }
  else
  {
    *(this + 1) = result;
  }
  *this = 0;
  *(this + 4) = 0;
  *(this + 3) = 0;
  *(this + 2) = 0;
  return result;
}
