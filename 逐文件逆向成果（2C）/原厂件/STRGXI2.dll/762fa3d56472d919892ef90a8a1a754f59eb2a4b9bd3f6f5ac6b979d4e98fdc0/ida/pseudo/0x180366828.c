void **__fastcall sub_180366828(void **Block, char a2)
{
  *Block = &std::collate<char>::`vftable';
  free(Block[3]);
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
