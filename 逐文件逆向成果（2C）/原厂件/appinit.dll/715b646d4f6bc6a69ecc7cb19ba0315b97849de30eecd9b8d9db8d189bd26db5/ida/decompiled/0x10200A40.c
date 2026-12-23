int __stdcall sub_10200A40(_DWORD *Block, int a2)
{
  void *v2; // eax

  v2 = Block;
  if ( (unsigned int)(24 * a2) >= 0x1000 )
  {
    if ( (unsigned int)Block - *(Block - 1) - 4 > 0x1F )
      _invalid_parameter_noinfo_noreturn();
    v2 = (void *)*(Block - 1);
  }
  return operator delete(v2);
}
