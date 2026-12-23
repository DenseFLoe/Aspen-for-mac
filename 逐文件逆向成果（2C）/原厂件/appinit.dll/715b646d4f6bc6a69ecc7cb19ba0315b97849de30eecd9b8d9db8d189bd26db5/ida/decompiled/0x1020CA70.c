void __thiscall std::filebuf::_Reset_back(std::filebuf *this)
{
  std::filebuf **v1; // edi
  std::filebuf *v2; // edx
  int v3; // esi

  v1 = *((std::filebuf ***)this + 3);
  if ( *v1 == (std::filebuf *)((char *)this + 60) )
  {
    v2 = *((std::filebuf **)this + 20);
    v3 = *((_DWORD *)this + 21);
    *v1 = v2;
    **((_DWORD **)this + 7) = v2;
    **((_DWORD **)this + 11) = v3 - (_DWORD)v2;
  }
}
