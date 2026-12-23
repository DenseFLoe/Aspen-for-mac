_DWORD *__thiscall std::string::assign(_DWORD *this, void *Src, size_t Size)
{
  unsigned int v5; // ecx
  _DWORD *v6; // ebx
  size_t v8; // ebx
  unsigned int v9; // edx
  _DWORD *v10; // eax
  unsigned int v11; // [esp+Ch] [ebp-4h]
  _DWORD *Sizea; // [esp+1Ch] [ebp+Ch]

  v5 = *(this + 5);
  v11 = v5;
  if ( Size > v5 )
  {
    if ( Size > 0x7FFFFFFF )
      unknown_libname_19();
    v8 = Size | 0xF;
    if ( (Size | 0xF) <= 0x7FFFFFFF )
    {
      v9 = v5 >> 1;
      if ( v5 <= 0x7FFFFFFF - (v5 >> 1) )
      {
        if ( v8 < v9 + v5 )
          v8 = v9 + v5;
      }
      else
      {
        v8 = 0x7FFFFFFF;
      }
    }
    else
    {
      v8 = 0x7FFFFFFF;
    }
    Sizea = sub_10200510(v8 + 1);
    *(this + 4) = Size;
    *(this + 5) = v8;
    memmove(Sizea, Src, Size);
    *((_BYTE *)Sizea + Size) = 0;
    if ( v11 >= 0x10 )
    {
      v10 = (_DWORD *)*this;
      if ( v11 + 1 >= 0x1000 )
      {
        if ( (unsigned int)v10 - *(v10 - 1) - 4 > 0x1F )
          _invalid_parameter_noinfo_noreturn();
        v10 = (_DWORD *)*(v10 - 1);
      }
      operator delete(v10);
    }
    *this = Sizea;
    return this;
  }
  else
  {
    v6 = this;
    if ( v5 >= 0x10 )
      v6 = (_DWORD *)*this;
    *(this + 4) = Size;
    memmove(v6, Src, Size);
    *((_BYTE *)v6 + Size) = 0;
    return this;
  }
}
