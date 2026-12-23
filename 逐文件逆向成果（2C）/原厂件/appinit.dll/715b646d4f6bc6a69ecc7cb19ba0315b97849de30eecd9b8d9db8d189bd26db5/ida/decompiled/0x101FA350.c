_DWORD *__thiscall sub_101FA350(_DWORD *Block, char a2)
{
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
