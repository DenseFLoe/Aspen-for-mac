_DWORD *__thiscall sub_10209B70(_DWORD *Block, char a2)
{
  sub_10209980(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
