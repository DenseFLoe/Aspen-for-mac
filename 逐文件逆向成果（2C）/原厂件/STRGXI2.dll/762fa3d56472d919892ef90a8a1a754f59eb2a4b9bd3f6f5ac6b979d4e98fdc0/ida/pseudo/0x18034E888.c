void **__fastcall sub_18034E888(void **Block, char a2)
{
  *Block = &std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
  free(Block[2]);
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
