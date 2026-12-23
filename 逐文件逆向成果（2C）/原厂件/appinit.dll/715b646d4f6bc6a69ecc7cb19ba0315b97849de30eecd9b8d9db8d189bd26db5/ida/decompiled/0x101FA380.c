void *__thiscall sub_101FA380(void *Block, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = *((void **)Block + 2);
  *(_DWORD *)Block = &std::numpunct<char>::`vftable';
  free(v4);
  free(*((void **)Block + 4));
  free(*((void **)Block + 5));
  *(_DWORD *)Block = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
