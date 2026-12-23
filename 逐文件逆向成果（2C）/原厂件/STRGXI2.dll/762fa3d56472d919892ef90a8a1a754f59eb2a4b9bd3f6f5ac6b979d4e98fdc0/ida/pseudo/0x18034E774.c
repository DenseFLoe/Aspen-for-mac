void **__fastcall sub_18034E774(void **Block, char a2)
{
  *Block = &std::numpunct<wchar_t>::`vftable';
  j_j_free(Block[2]);
  j_j_free(Block[4]);
  j_j_free(Block[5]);
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
