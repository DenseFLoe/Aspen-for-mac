std::exception *__fastcall sub_180381214(std::exception *Block, char a2)
{
  *(_QWORD *)Block = &std::bad_exception::`vftable';
  sub_180371284(Block);
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
