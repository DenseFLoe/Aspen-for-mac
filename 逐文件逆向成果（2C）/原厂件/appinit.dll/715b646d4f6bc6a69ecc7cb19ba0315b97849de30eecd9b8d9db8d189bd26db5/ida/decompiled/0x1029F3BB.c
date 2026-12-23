void __thiscall _LocaleUpdate::~_LocaleUpdate(_LocaleUpdate *this)
{
  if ( *((_BYTE *)this + 12) != 0 )
    *(_DWORD *)(*(_DWORD *)this + 848) &= ~2u;
}
