void __thiscall sub_10209AD0(_DWORD *this)
{
  std::ios_base *v2; // edi

  v2 = (std::ios_base *)(this + 26);
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 104) = &std::ofstream::`vftable';
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 108) = *(_DWORD *)(*this + 4) - 104;
  sub_10209980(this + 1);
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 104) = &std::ostream::`vftable';
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 108) = *(_DWORD *)(*this + 4) - 8;
  *(_DWORD *)v2 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v2);
}
