std::ios_base::failure *__thiscall std::ios_base::failure::failure(
        std::ios_base::failure *this,
        char *Src,
        const struct std::error_code *a3)
{
  int v4; // edi
  int v5; // ebx
  void *v6; // edx
  void *Block[5]; // [esp+14h] [ebp-28h] BYREF
  unsigned int v9; // [esp+28h] [ebp-14h]
  int v10; // [esp+38h] [ebp-4h]

  Block[0] = nullptr;
  v4 = *(_DWORD *)a3;
  v5 = *((_DWORD *)a3 + 1);
  Block[4] = nullptr;
  v9 = 15;
  std::string::assign(Block, Src, strlen(Src));
  v10 = 0;
  sub_101F8CD0((char *)this, v4, v5, Block);
  if ( v9 >= 0x10 )
  {
    v6 = Block[0];
    if ( v9 + 1 >= 0x1000 )
    {
      v6 = *((void **)Block[0] - 1);
      if ( (unsigned int)((char *)Block[0] - (char *)v6 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v6);
  }
  *(_DWORD *)this = &std::ios_base::failure::`vftable';
  return this;
}
