void __thiscall std::allocator<char>::deallocate(std::allocator<char> *this, char *const Block, unsigned int a3)
{
  char *v3; // eax

  v3 = Block;
  if ( a3 >= 0x1000 )
  {
    if ( (unsigned int)&Block[-*((_DWORD *)Block - 1) - 4] > 0x1F )
      _invalid_parameter_noinfo_noreturn();
    v3 = *((char **)Block - 1);
  }
  operator delete(v3);
}
