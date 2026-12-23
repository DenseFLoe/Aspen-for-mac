size_t *__thiscall sub_10201890(size_t *Src, size_t a2, char *Srca, size_t a4)
{
  size_t v5; // edi
  unsigned int v6; // ecx
  char *v8; // eax
  char *v9; // ecx
  size_t v11; // ecx
  _DWORD *v12; // edx
  size_t v13; // edi
  char *v14; // edi
  _DWORD *v15; // [esp+Ch] [ebp-10h]
  size_t v16; // [esp+10h] [ebp-Ch]
  char *v17; // [esp+14h] [ebp-8h]
  size_t Size; // [esp+18h] [ebp-4h]
  size_t Sizea; // [esp+18h] [ebp-4h]
  char *v20; // [esp+2Ch] [ebp+10h]
  size_t v21; // [esp+2Ch] [ebp+10h]
  size_t v22; // [esp+2Ch] [ebp+10h]
  char *v23; // [esp+2Ch] [ebp+10h]

  v5 = *(Src + 4);
  if ( v5 < a2 )
    unknown_libname_24();
  v6 = *(Src + 5);
  Size = *(Src + 5);
  if ( a4 > Size - v5 )
  {
    if ( 0x7FFFFFFF - v5 < a4 )
      unknown_libname_19();
    v11 = (v5 + a4) | 0xF;
    if ( v11 <= 0x7FFFFFFF )
    {
      v21 = Size >> 1;
      if ( Size <= 0x7FFFFFFF - (Size >> 1) )
      {
        if ( v11 < v21 + Size )
          v11 = v21 + Size;
      }
      else
      {
        v11 = 0x7FFFFFFF;
      }
    }
    else
    {
      v11 = 0x7FFFFFFF;
    }
    v22 = v11;
    v12 = sub_10200510(v11 + 1);
    *(Src + 5) = v22;
    *(Src + 4) = v5 + a4;
    v13 = v5 - a2 + 1;
    v15 = v12;
    v16 = v13;
    v23 = (char *)v12 + a2;
    v17 = (char *)v12 + a2 + a4;
    if ( Size < 0x10 )
    {
      memmove(v12, Src, a2);
      memmove(v23, Srca, a4);
      memmove(v17, (char *)Src + a2, v13);
      *Src = (size_t)v15;
      return Src;
    }
    else
    {
      v14 = (char *)*Src;
      memmove(v12, (const void *)*Src, a2);
      memmove(v23, Srca, a4);
      memmove(v17, &v14[a2], v16);
      if ( Size + 1 >= 0x1000 )
      {
        if ( (unsigned int)&v14[-*((_DWORD *)v14 - 1) - 4] > 0x1F )
          _invalid_parameter_noinfo_noreturn();
        v14 = *((char **)v14 - 1);
      }
      operator delete(v14);
      *Src = (size_t)v15;
      return Src;
    }
  }
  else
  {
    v20 = (char *)Src;
    *(Src + 4) = v5 + a4;
    v8 = (char *)Src;
    if ( v6 >= 0x10 )
    {
      v8 = (char *)*Src;
      v20 = (char *)*Src;
    }
    v9 = &v8[a2];
    if ( &Srca[a4] <= &v8[a2] || Srca > &v20[v5] )
    {
      Sizea = a4;
    }
    else if ( v9 > Srca )
    {
      Sizea = v9 - Srca;
    }
    else
    {
      Sizea = 0;
    }
    memmove(&v9[a4], v9, v5 - a2 + 1);
    memmove(&v20[a2], Srca, Sizea);
    memmove(&v20[a2 + Sizea], &Srca[Sizea + a4], a4 - Sizea);
    return Src;
  }
}
