// Microsoft VisualC v7/14 64bit runtime
void **__fastcall unknown_libname_923(void **Block, char a2)
{
  *Block = &std::_Mpunct<unsigned short>::`vftable';
  j_j_free(Block[2]);
  j_j_free(Block[4]);
  j_j_free(Block[5]);
  j_j_free(Block[6]);
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
