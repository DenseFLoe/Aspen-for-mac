void __fastcall `std::locale::name'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::_Locinfo::~_Locinfo((std::_Locinfo *)(a2 + 88));
  }
}
