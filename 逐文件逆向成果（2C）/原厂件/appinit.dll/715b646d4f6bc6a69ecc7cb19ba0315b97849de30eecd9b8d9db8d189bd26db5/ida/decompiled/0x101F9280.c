void __thiscall std::iostream::~iostream<char,std::char_traits<char>>(std::iostream *this)
{
  char *v1; // edx

  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 32) = &std::iostream::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 36) = *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 32;
  v1 = (char *)this - 8;
  *(_DWORD *)&v1[*(_DWORD *)(*((_DWORD *)this - 4) + 4) - 8] = &std::ostream::`vftable';
  *(_DWORD *)&v1[*(_DWORD *)(*((_DWORD *)this - 4) + 4) - 12] = *(_DWORD *)(*((_DWORD *)this - 4) + 4) - 8;
  *(_DWORD *)&v1[*(_DWORD *)(*((_DWORD *)this - 8) + 4) - 24] = &std::istream::`vftable';
  *(_DWORD *)&v1[*(_DWORD *)(*((_DWORD *)this - 8) + 4) - 28] = *(_DWORD *)(*((_DWORD *)this - 8) + 4) - 24;
}
