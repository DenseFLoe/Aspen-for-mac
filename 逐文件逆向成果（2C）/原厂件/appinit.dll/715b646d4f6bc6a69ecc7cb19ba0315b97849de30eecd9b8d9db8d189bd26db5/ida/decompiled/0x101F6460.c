unsigned int *__thiscall sub_101F6460(unsigned int *Src, const void *a2, unsigned int a3)
{
  unsigned int v4; // ebx
  void *v5; // edx
  unsigned int *v6; // esi
  unsigned int v8; // esi
  unsigned int v9; // ecx
  _DWORD *v10; // eax
  _DWORD *v11; // esi
  size_t v12; // [esp-4h] [ebp-24h]
  _DWORD *v13; // [esp+Ch] [ebp-14h]
  int Size; // [esp+14h] [ebp-Ch]
  char *v15; // [esp+18h] [ebp-8h]
  _WORD *v16; // [esp+18h] [ebp-8h]
  void *v17; // [esp+1Ch] [ebp-4h]
  char *v18; // [esp+1Ch] [ebp-4h]
  char *v19; // [esp+1Ch] [ebp-4h]

  v4 = *(Src + 5);
  v5 = (void *)*(Src + 4);
  v17 = v5;
  if ( a3 > v4 - (unsigned int)v5 )
  {
    if ( 2147483646 - (int)v5 < a3 )
      unknown_libname_19();
    v15 = (char *)v5 + a3;
    v8 = ((unsigned int)v5 + a3) | 7;
    if ( v8 <= 0x7FFFFFFE )
    {
      v9 = v4 >> 1;
      if ( v4 <= 2147483646 - (v4 >> 1) )
      {
        if ( v8 < v9 + v4 )
          v8 = v9 + v4;
      }
      else
      {
        v8 = 2147483646;
      }
    }
    else
    {
      v8 = 2147483646;
    }
    v10 = sub_101F5B90(__CFADD__(v8, 1) ? -1 : v8 + 1);
    *(Src + 4) = (unsigned int)v15;
    *(Src + 5) = v8;
    v13 = v10;
    v12 = 2 * (_DWORD)v17;
    Size = 2 * a3;
    v19 = (char *)v10 + 2 * (_DWORD)v17;
    v16 = (_WORD *)v10 + (_DWORD)v15;
    if ( v4 < 8 )
    {
      memmove(v10, Src, v12);
      memmove(v19, a2, Size);
      *v16 = 0;
    }
    else
    {
      v11 = (_DWORD *)*Src;
      memmove(v10, (const void *)*Src, v12);
      memmove(v19, a2, Size);
      *v16 = 0;
      sub_101F53A0(v11, v4 + 1);
    }
    *Src = (unsigned int)v13;
    return Src;
  }
  else
  {
    v6 = Src;
    v18 = (char *)v5 + a3;
    *(Src + 4) = (unsigned int)v5 + a3;
    if ( v4 >= 8 )
      v6 = (unsigned int *)*Src;
    memmove((char *)v6 + 2 * (_DWORD)v5, a2, 2 * a3);
    *((_WORD *)v6 + (_DWORD)v18) = 0;
    return Src;
  }
}
