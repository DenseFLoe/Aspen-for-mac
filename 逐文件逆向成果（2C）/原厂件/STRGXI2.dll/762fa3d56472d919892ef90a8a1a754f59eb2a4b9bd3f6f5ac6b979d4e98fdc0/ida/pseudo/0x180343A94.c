_QWORD *__fastcall sub_180343A94(_QWORD *Block, char a2)
{
  *Block = &std::bad_alloc::`vftable';
  sub_180371284(Block);
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
