size_t *__thiscall sub_102005D0(size_t *Src, size_t a2, char Val)
{
  unsigned int v5; // edx
  size_t v6; // esi
  size_t *v7; // eax
  char *v8; // esi
  size_t v10; // ecx
  _DWORD *v11; // eax
  _DWORD *v12; // esi
  _DWORD *v13; // [esp+Ch] [ebp-10h]
  size_t Size; // [esp+10h] [ebp-Ch]
  _BYTE *v15; // [esp+14h] [ebp-8h]
  unsigned int v16; // [esp+18h] [ebp-4h]
  size_t v17; // [esp+24h] [ebp+8h]
  size_t v18; // [esp+24h] [ebp+8h]
  char *v19; // [esp+24h] [ebp+8h]

  v5 = *(Src + 5);
  v6 = *(Src + 4);
  Size = v6;
  v16 = v5;
  if ( a2 > v5 - v6 )
  {
    if ( 0x7FFFFFFF - v6 < a2 )
      unknown_libname_19();
    v10 = (v6 + a2) | 0xF;
    if ( v10 <= 0x7FFFFFFF )
    {
      v17 = v5 >> 1;
      if ( v5 <= 0x7FFFFFFF - (v5 >> 1) )
      {
        if ( v10 < v5 + v17 )
          v10 = v5 + v17;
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
    v18 = v10;
    v11 = sub_10200510(v10 + 1);
    v13 = v11;
    *(Src + 4) = v6 + a2;
    *(Src + 5) = v18;
    v19 = (char *)v11 + v6;
    v15 = (char *)v11 + v6 + a2;
    if ( v16 < 0x10 )
    {
      memmove(v11, Src, v6);
      memset(v19, Val, a2);
      *v15 = 0;
      *Src = (size_t)v13;
      return Src;
    }
    else
    {
      v12 = (_DWORD *)*Src;
      memmove(v11, (const void *)*Src, Size);
      memset(v19, Val, a2);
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
    *(Src + 4) = v6 + a2;
    v7 = Src;
    if ( v5 >= 0x10 )
      v7 = (size_t *)*Src;
    v8 = (char *)v7 + v6;
    memset(v8, Val, a2);
    v8[a2] = 0;
    return Src;
  }
}
