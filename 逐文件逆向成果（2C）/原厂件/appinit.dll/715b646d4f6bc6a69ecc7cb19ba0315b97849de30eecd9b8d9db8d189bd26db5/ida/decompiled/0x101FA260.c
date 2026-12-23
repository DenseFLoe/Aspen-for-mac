_DWORD *__thiscall sub_101FA260(_DWORD *Block, char a2)
{
  _DWORD *v3; // edi
  int v4; // ecx
  void (__thiscall ***v5)(_DWORD, int); // eax

  *Block = &std::stringbuf::`vftable';
  sub_10200450(Block);
  v3 = (_DWORD *)*(Block + 13);
  *Block = &std::streambuf::`vftable';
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
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
