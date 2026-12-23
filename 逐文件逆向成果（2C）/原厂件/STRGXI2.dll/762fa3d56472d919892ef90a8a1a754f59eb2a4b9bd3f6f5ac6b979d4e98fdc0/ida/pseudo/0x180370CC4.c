void __fastcall _LocaleUpdate::~_LocaleUpdate(_LocaleUpdate *this)
{
  if ( *((_BYTE *)this + 24) != 0 )
    *(_DWORD *)(*((_QWORD *)this + 2) + 200LL) &= ~2u;
}
