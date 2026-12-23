_DWORD *__thiscall sub_102131D0(_DWORD *this)
{
  _DWORD *v2; // [esp+4h] [ebp-18h]
  _DWORD *v3; // [esp+8h] [ebp-14h]

  *this = &std::streambuf::`vftable';
  v3 = operator new(8u);
  if ( v3 != nullptr )
  {
    v3[1] = std::locale::_Init(true);
    v2 = v3;
  }
  else
  {
    v2 = nullptr;
  }
  *(this + 13) = v2;
  sub_10218940(this);
  return this;
}
