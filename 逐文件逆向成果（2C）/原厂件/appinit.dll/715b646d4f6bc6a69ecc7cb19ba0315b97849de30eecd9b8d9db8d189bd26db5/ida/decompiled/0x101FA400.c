// Microsoft VisualC 14/net runtime
void *__thiscall unknown_libname_22(void *Block, char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
