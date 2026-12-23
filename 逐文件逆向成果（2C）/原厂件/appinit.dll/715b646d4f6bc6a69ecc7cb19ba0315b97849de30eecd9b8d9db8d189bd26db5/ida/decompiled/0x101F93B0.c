int __thiscall sub_101F93B0(_DWORD *this)
{
  int result; // eax
  _DWORD *v3; // esi
  int v4; // ecx
  void (__thiscall ***v5)(_DWORD, int); // eax

  *this = &std::stringbuf::`vftable';
  result = sub_10200450();
  *this = &std::streambuf::`vftable';
  v3 = (_DWORD *)*(this + 13);
  if ( v3 != nullptr )
  {
    v4 = v3[1];
    if ( v4 != 0 )
    {
      v5 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v4 + 8))(v4);
      if ( v5 != nullptr )
        (**v5)(v5, 1);
    }
    return operator delete(v3);
  }
  return result;
}
