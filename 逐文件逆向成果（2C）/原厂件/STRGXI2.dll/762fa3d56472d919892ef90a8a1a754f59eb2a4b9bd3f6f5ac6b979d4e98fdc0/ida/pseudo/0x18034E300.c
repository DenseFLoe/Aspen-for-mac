void **__fastcall sub_18034E300(void **Block, char a2)
{
  *Block = &std::collate<wchar_t>::`vftable';
  free(Block[3]);
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
