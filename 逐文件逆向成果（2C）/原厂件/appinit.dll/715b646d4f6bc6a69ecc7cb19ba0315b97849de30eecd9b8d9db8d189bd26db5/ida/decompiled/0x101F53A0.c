int __stdcall sub_101F53A0(_DWORD *Block, int a2)
{
  void *v2; // ecx

  v2 = Block;
  if ( (unsigned int)(2 * a2) >= 0x1000 )
  {
    if ( (unsigned int)Block - *(Block - 1) - 4 > 0x1F )
      _invalid_parameter_noinfo_noreturn();
    v2 = (void *)*(Block - 1);
  }
  return operator delete(v2);
}
