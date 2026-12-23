int __thiscall sub_101F93F0(_DWORD *this)
{
  _DWORD *v2; // esi
  int v3; // ecx
  void (__thiscall ***v4)(_DWORD, int); // eax
  int v5; // ecx

  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 26) + 4) - 104) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 26) + 4) - 108) = *(_DWORD *)(*(this - 26) + 4) - 104;
  *(this - 20) = &std::stringbuf::`vftable';
  sub_10200450(this - 20);
  v2 = (_DWORD *)*(this - 7);
  *(this - 20) = &std::streambuf::`vftable';
  if ( v2 != nullptr )
  {
    v3 = v2[1];
    if ( v3 != 0 )
    {
      v4 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v3 + 8))(v3);
      if ( v4 != nullptr )
        (**v4)(v4, 1);
    }
    operator delete(v2);
  }
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 26) + 4) - 104) = &std::iostream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 26) + 4) - 108) = *(_DWORD *)(*(this - 26) + 4) - 32;
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 22) + 4) - 88) = &std::ostream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 22) + 4) - 92) = *(_DWORD *)(*(this - 22) + 4) - 8;
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 26) + 4) - 104) = &std::istream::`vftable';
  v5 = *(_DWORD *)(*(this - 26) + 4);
  *(_DWORD *)((char *)this + v5 - 108) = v5 - 24;
  return v5 - 24;
}
