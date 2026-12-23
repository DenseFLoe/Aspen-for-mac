size_t *__thiscall sub_10200730(size_t *Src, void *Srca, size_t Size)
{
  unsigned int v5; // edx
  size_t v6; // esi
  size_t *v7; // eax
  char *v8; // esi
  size_t v10; // ecx
  _DWORD *v11; // eax
  _DWORD *v12; // esi
  _DWORD *v13; // [esp+Ch] [ebp-10h]
  size_t v14; // [esp+10h] [ebp-Ch]
  _BYTE *v15; // [esp+14h] [ebp-8h]
  unsigned int v16; // [esp+18h] [ebp-4h]
  size_t Sizea; // [esp+28h] [ebp+Ch]
  size_t Sizec; // [esp+28h] [ebp+Ch]
  char *Sizeb; // [esp+28h] [ebp+Ch]

  v5 = *(Src + 5);
  v6 = *(Src + 4);
  v14 = v6;
  v16 = v5;
  if ( Size > v5 - v6 )
  {
    if ( 0x7FFFFFFF - v6 < Size )
      unknown_libname_19();
    v10 = (v6 + Size) | 0xF;
    if ( v10 <= 0x7FFFFFFF )
    {
      Sizea = v5 >> 1;
      if ( v5 <= 0x7FFFFFFF - (v5 >> 1) )
      {
        if ( v10 < v5 + Sizea )
          v10 = v5 + Sizea;
      }
      else
      {
        v10 = 0x7FFFFFFF;
      }
    }
    else
    {
      v10 = 0x7FFFFFFF;
    }
    Sizec = v10;
    v11 = sub_10200510(v10 + 1);
    v13 = v11;
    *(Src + 4) = v6 + Size;
    *(Src + 5) = Sizec;
    Sizeb = (char *)v11 + v6;
    v15 = (char *)v11 + v6 + Size;
    if ( v16 < 0x10 )
    {
      memmove(v11, Src, v6);
      memmove(Sizeb, Srca, Size);
      *v15 = 0;
      *Src = (size_t)v13;
      return Src;
    }
    else
    {
      v12 = (_DWORD *)*Src;
      memmove(v11, (const void *)*Src, v14);
      memmove(Sizeb, Srca, Size);
      *v15 = 0;
      if ( v16 + 1 >= 0x1000 )
      {
        if ( (unsigned int)v12 - *(v12 - 1) - 4 > 0x1F )
          _invalid_parameter_noinfo_noreturn();
        v12 = (_DWORD *)*(v12 - 1);
      }
      operator delete(v12);
      *Src = (size_t)v13;
      return Src;
    }
  }
  else
  {
    *(Src + 4) = v6 + Size;
    v7 = Src;
    if ( v5 >= 0x10 )
      v7 = (size_t *)*Src;
    v8 = (char *)v7 + v6;
    memmove(v8, Srca, Size);
    v8[Size] = 0;
    return Src;
  }
}
