void __thiscall sub_10209980(_DWORD *this)
{
  bool v2; // zf
  void **v3; // edi
  int v4; // edx
  void *v5; // ecx
  _DWORD *v6; // esi
  int v7; // ecx
  void (__thiscall ***v8)(_DWORD, int); // eax

  v2 = *(this + 19) == 0;
  *this = &std::filebuf::`vftable';
  if ( !v2 )
  {
    v3 = (void **)*(this + 3);
    if ( *v3 == this + 15 )
    {
      v4 = *(this + 21);
      v5 = (void *)*(this + 20);
      *v3 = v5;
      *(_DWORD *)*(this + 7) = v5;
      *(_DWORD *)*(this + 11) = v4 - (_DWORD)v5;
    }
  }
  if ( *((_BYTE *)this + 72) != 0 )
    sub_1020CAC0(this);
  *this = &std::streambuf::`vftable';
  v6 = (_DWORD *)*(this + 13);
  if ( v6 != nullptr )
  {
    v7 = v6[1];
    if ( v7 != 0 )
    {
      v8 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v7 + 8))(v7);
      if ( v8 != nullptr )
        (**v8)(v8, 1);
    }
    operator delete(v6);
  }
}
