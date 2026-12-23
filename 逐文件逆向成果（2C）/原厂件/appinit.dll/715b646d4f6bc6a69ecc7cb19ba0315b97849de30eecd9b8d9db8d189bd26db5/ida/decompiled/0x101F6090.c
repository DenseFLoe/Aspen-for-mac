_DWORD *__thiscall sub_101F6090(_DWORD *Block, char a2)
{
  bool v3; // zf
  int *v4; // ecx

  v3 = *(Block + 4) == 0;
  v4 = Block + 4;
  if ( !v3 )
    sub_101F2080(v4);
  sub_101F4800(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
