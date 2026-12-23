void **__fastcall sub_180366A0C(void **Block, char a2)
{
  *Block = &std::time_put<char,std::ostreambuf_iterator<char>>::`vftable';
  free(Block[2]);
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
