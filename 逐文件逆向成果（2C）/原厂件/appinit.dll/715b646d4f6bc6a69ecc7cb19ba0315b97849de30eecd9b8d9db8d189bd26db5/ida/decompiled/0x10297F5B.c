void __thiscall std::ios_base::_Tidy(std::ios_base *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  std::ios_base::_Callfns(this, (enum std::ios_base::event)0);
  v2 = *((_DWORD **)this + 10);
  if ( v2 != nullptr )
  {
    do
    {
      v3 = (_DWORD *)*v2;
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != nullptr );
  }
  *((_DWORD *)this + 10) = 0;
  v4 = *((_DWORD **)this + 11);
  if ( v4 != nullptr )
  {
    do
    {
      v5 = (_DWORD *)*v4;
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != nullptr );
  }
  *((_DWORD *)this + 11) = 0;
}
