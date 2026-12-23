void **__fastcall sub_18034E8D0(void **Block, char a2)
{
  *Block = &std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::`vftable';
  free(Block[2]);
  *Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
