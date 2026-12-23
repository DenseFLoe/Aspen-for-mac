void __thiscall std::locale::~locale(std::locale *this)
{
  int v1; // ecx
  void (__thiscall ***v2)(_DWORD, int); // eax

  v1 = *((_DWORD *)this + 1);
  if ( v1 != 0 )
  {
    v2 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(int))(*(_DWORD *)v1 + 8))(v1);
    if ( v2 != nullptr )
      (**v2)(v2, 1);
  }
}
