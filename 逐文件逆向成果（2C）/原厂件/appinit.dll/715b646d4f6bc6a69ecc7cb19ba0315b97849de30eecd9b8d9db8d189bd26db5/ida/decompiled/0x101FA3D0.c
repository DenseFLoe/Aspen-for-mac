_DWORD *__thiscall std::_Facet_base::`scalar deleting destructor'(_DWORD *Block, char a2)
{
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
