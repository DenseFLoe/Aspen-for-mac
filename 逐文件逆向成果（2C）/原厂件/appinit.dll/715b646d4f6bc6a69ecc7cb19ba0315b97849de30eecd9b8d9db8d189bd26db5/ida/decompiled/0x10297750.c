// Microsoft VisualC 14/net runtime
// Microsoft VisualC 14/net runtime
char *__thiscall unknown_libname_35(char *Block, char a2)
{
  *(_DWORD *)Block = &std::exception::`vftable';
  __std_exception_destroy(Block + 4);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
