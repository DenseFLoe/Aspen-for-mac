char *__thiscall std::iostream::`scalar deleting destructor'(std::iostream *this, char a2)
{
  char *v2; // esi

  v2 = (char *)this - 32;
  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 32) = &std::iostream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 36) = *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 32;
  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 4) + 4) - 16) = &std::ostream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 4) + 4) - 20) = *(_DWORD *)(*((_DWORD *)this - 4) + 4) - 8;
  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 32) = &std::istream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 36) = *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 24;
  *(_DWORD *)this = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
