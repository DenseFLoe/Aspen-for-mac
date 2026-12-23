_DWORD *__thiscall type_info::`scalar deleting destructor'(_DWORD *Block, char a2)
{
  *Block = &type_info::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
