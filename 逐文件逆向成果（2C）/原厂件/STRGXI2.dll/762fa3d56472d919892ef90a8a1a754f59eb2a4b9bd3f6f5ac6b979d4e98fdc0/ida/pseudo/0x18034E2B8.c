void **__fastcall sub_18034E2B8(void **Block, char a2)
{
  *Block = &std::collate<unsigned short>::`vftable';
  free(Block[3]);
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
