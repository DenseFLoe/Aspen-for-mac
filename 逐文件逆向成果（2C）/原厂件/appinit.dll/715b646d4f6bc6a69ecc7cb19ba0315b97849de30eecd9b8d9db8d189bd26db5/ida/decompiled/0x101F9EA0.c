void __thiscall sub_101F9EA0(_DWORD *this)
{
  std::ios_base *v2; // ebx
  _DWORD *v3; // esi
  int v4; // ecx
  void (__thiscall ***v5)(_DWORD, int); // eax

  v2 = (std::ios_base *)(this + 26);
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 104) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 108) = *(_DWORD *)(*this + 4) - 104;
  *(this + 6) = &std::stringbuf::`vftable';
  sub_10200450(this + 6);
  v3 = *((_DWORD **)v2 - 7);
  *((_DWORD *)v2 - 20) = &std::streambuf::`vftable';
  if ( v3 != nullptr )
  {
    v4 = v3[1];
    if ( v4 != 0 )
    {
      v5 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v4 + 8))(v4);
      if ( v5 != nullptr )
        (**v5)(v5, 1);
    }
    operator delete(v3);
  }
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 104) = &std::iostream::`vftable';
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 108) = *(_DWORD *)(*this + 4) - 32;
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*((_DWORD *)v2 - 22) + 4) - 88) = &std::ostream::`vftable';
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*((_DWORD *)v2 - 22) + 4) - 92) = *(_DWORD *)(*((_DWORD *)v2 - 22) + 4) - 8;
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 104) = &std::istream::`vftable';
  *(_DWORD *)((char *)v2 + *(_DWORD *)(*this + 4) - 108) = *(_DWORD *)(*this + 4) - 24;
  *(_DWORD *)v2 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v2);
}
