std::exception *__fastcall sub_180371314(std::exception *Block, char a2)
{
  *(_QWORD *)Block = &std::exception::`vftable';
  std::exception::_Tidy(Block);
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
