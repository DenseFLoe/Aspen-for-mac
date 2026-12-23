_DWORD *__thiscall sub_101F8A40(
        _DWORD *this,
        size_t *a2,
        _DWORD *Block,
        int a4,
        int a5,
        int a6,
        size_t Size,
        unsigned int a8,
        int a9,
        void *a10,
        void *Src,
        int a12)
{
  int v13; // ebx
  int v14; // eax
  void *v15; // edx
  void *v16; // ecx
  void *v17; // edx
  void *v18; // eax
  size_t *v19; // eax
  _DWORD **p_Block; // eax
  _BYTE *v21; // edx

  v13 = (int)a10;
  v14 = (int)Src;
  v15 = this + 3;
  *(this + 3) = 0;
  *(this + 7) = 0;
  *(this + 8) = 15;
  *((_BYTE *)this + 12) = 0;
  *(this + 9) = 0;
  *(this + 13) = 0;
  *(this + 14) = 15;
  *((_BYTE *)this + 36) = 0;
  *(this + 15) = 0;
  *(this + 19) = 0;
  *(this + 20) = 15;
  *((_BYTE *)this + 60) = 0;
  *(this + 21) = 0;
  *(this + 25) = 0;
  *(this + 26) = 15;
  *((_BYTE *)this + 84) = 0;
  *(this + 27) = 0;
  *(this + 31) = 0;
  *(this + 32) = 15;
  *((_BYTE *)this + 108) = 0;
  *(this + 34) = 0;
  *(this + 38) = 0;
  *(this + 39) = 15;
  *((_BYTE *)this + 136) = 0;
  *(this + 40) = 0;
  *(this + 44) = 0;
  *(this + 45) = 15;
  *((_BYTE *)this + 160) = 0;
  v16 = this + 15;
  if ( v16 != (void *)v14 )
  {
    v17 = (void *)v14;
    if ( *(_DWORD *)(v14 + 20) >= 0x10u )
      v17 = *(void **)v14;
    std::string::assign(v16, v17, *(_DWORD *)(v14 + 16));
    v15 = this + 3;
  }
  *(this + 2) = a9;
  if ( v15 != (void *)v13 )
  {
    v18 = (void *)v13;
    if ( *(_DWORD *)(v13 + 20) >= 0x10u )
      v18 = *(void **)v13;
    std::string::assign(v15, v18, *(_DWORD *)(v13 + 16));
  }
  if ( this + 21 != a2 )
  {
    v19 = a2;
    if ( a2[5] >= 0x10 )
      v19 = (size_t *)*a2;
    std::string::assign(this + 21, v19, a2[4]);
  }
  *(this + 1) = a12;
  p_Block = &Block;
  if ( this + 9 != &Block )
  {
    if ( a8 >= 0x10 )
      p_Block = (_DWORD **)Block;
    std::string::assign(this + 9, p_Block, Size);
  }
  if ( a8 >= 0x10 )
  {
    v21 = Block;
    if ( a8 + 1 >= 0x1000 )
    {
      v21 = (_BYTE *)*(Block - 1);
      if ( (unsigned int)((char *)Block - v21 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v21);
  }
  return this;
}
