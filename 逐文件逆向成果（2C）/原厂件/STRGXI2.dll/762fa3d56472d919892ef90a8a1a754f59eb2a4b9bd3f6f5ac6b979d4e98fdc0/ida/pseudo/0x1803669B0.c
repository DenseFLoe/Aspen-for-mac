void **__fastcall sub_1803669B0(void **Block, char a2)
{
  *Block = &std::time_get<char,std::istreambuf_iterator<char>>::`vftable';
  j_j_free(Block[2]);
  j_j_free(Block[3]);
  j_j_free(Block[4]);
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
