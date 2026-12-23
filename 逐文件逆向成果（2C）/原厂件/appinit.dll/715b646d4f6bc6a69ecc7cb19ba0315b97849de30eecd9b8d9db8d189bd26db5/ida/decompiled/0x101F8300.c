_DWORD *__thiscall sub_101F8300(_DWORD *this, size_t Size, char a3)
{
  size_t v6; // eax
  void *v7; // esi
  size_t Sizea; // [esp+10h] [ebp+8h]

  *this = 0;
  *(this + 4) = 0;
  *(this + 5) = 15;
  if ( Size > 0xF )
  {
    if ( Size > 0x7FFFFFFF )
      unknown_libname_19();
    v6 = Size | 0xF;
    if ( (Size | 0xF) <= 0x7FFFFFFF )
    {
      if ( v6 < 0x16 )
        v6 = 22;
    }
    else
    {
      v6 = 0x7FFFFFFF;
    }
    Sizea = v6;
    v7 = (void *)sub_10200510(v6 + 1);
    *(this + 4) = Size;
    *(this + 5) = Sizea;
    memset(v7, a3, Size);
    *((_BYTE *)v7 + Size) = 0;
    *this = v7;
    return this;
  }
  else
  {
    *(this + 4) = Size;
    memset(this, a3, Size);
    *((_BYTE *)this + Size) = 0;
    return this;
  }
}
