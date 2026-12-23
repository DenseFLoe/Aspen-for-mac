_DWORD *__thiscall sub_101F88C0(_DWORD *this, void **a2, int a3, int a4, void **a5, void **Src, int a7)
{
  void **v8; // edi
  void **v9; // ecx
  void *v10; // edx
  void *v11; // edx
  void *v12; // edx

  v8 = (void **)(this + 3);
  *(this + 3) = 0;
  *(this + 7) = 0;
  *(this + 8) = 15;
  *((_BYTE *)this + 12) = 0;
  *(this + 9) = 0;
  *(this + 13) = 0;
  *(this + 14) = 15;
  *((_BYTE *)this + 36) = 0;
  v9 = (void **)(this + 15);
  *v9 = nullptr;
  v9[4] = nullptr;
  v9[5] = (void *)15;
  *(_BYTE *)v9 = 0;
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
  *this = a3;
  if ( v9 != Src )
  {
    v10 = Src;
    if ( (unsigned int)Src[5] >= 0x10 )
      v10 = *Src;
    std::string::assign(v9, v10, (size_t)Src[4]);
  }
  *(this + 2) = a4;
  if ( v8 != a5 )
  {
    v11 = a5;
    if ( (unsigned int)a5[5] >= 0x10 )
      v11 = *a5;
    std::string::assign(v8, v11, (size_t)a5[4]);
  }
  if ( this + 21 != a2 )
  {
    v12 = a2;
    if ( (unsigned int)a2[5] >= 0x10 )
      v12 = *a2;
    std::string::assign(this + 21, v12, (size_t)a2[4]);
  }
  *(this + 1) = a7;
  return this;
}
