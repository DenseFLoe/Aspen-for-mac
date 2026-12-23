_DWORD *__thiscall sub_10211780(_DWORD *this, _BYTE *a2, _BYTE *a3, int a4)
{
  *this = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  *(this + 4) = 0;
  *(this + 5) = 15;
  *(_BYTE *)this = 0;
  if ( a2 != a3 )
    std::string::assign(this, a2, a3 - a2);
  return this;
}
