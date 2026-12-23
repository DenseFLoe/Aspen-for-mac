int __cdecl sub_100328E8(char *Src, _BYTE *a2, size_t Size, int a4)
{
  char *v4; // esi
  int v5; // ebp
  size_t v6; // edi
  int v7; // eax
  _DWORD *v9; // edi
  int v10; // eax
  int v11; // eax
  char v12; // al
  _BYTE *v13; // ebx
  int v14; // eax
  int v15; // eax
  char *v16; // edx
  signed int v17; // ebx
  int v18; // ecx
  int v19; // edi
  int v20; // eax
  int v21; // edx
  void *v22; // eax
  int v23; // [esp-Ch] [ebp-1Ch]
  int v24; // [esp-8h] [ebp-18h]

  v4 = Src;
  v5 = 2;
  if ( *((_DWORD *)Src + 116) == 2 )
  {
    *((_DWORD *)Src + 67) = 36;
    return 0;
  }
  if ( *((_DWORD *)Src + 116) == 3 )
  {
    *((_DWORD *)Src + 67) = 33;
    return 0;
  }
  v6 = Size;
  *((_DWORD *)Src + 116) = 1;
  if ( v6 == 0 )
  {
    v7 = a4;
    v4[468] = a4;
    if ( v7 == 0 )
      return 1;
    v9 = v4 + 24;
    v24 = *((_DWORD *)v4 + 7);
    v23 = *((_DWORD *)v4 + 6);
    *((_DWORD *)v4 + 70) = v23;
    *((_DWORD *)v4 + 10) = v24;
    v10 = (*((int (__cdecl **)(char *, int, int, char *))v4 + 66))(v4, v23, v24, v4 + 24);
    *((_DWORD *)v4 + 67) = v10;
    if ( v10 == 0 )
    {
      v11 = *((_DWORD *)v4 + 116);
      if ( v11 < 0 )
        return 1;
      if ( v11 <= 1 )
      {
        *((_DWORD *)v4 + 116) = 2;
        return 1;
      }
      if ( v11 != 3 )
        return 1;
      (*(void (__cdecl **)(_DWORD, _DWORD, _DWORD, char *))(*((_DWORD *)v4 + 36) + 48))(
        *((_DWORD *)v4 + 36),
        *((_DWORD *)v4 + 70),
        *v9,
        v4 + 392);
      *((_DWORD *)v4 + 70) = *v9;
      return v5;
    }
    goto LABEL_13;
  }
  if ( *((_DWORD *)v4 + 6) == *((_DWORD *)v4 + 7) )
  {
    v12 = a4;
    *((_DWORD *)v4 + 9) += v6;
    v5 = 1;
    v13 = a2;
    v4[468] = v12;
    *((_DWORD *)v4 + 70) = v13;
    *((_DWORD *)v4 + 10) = &v13[v6];
    v14 = (*((int (__cdecl **)(char *, _BYTE *, _BYTE *, char **))v4 + 66))(v4, v13, &v13[v6], &Src);
    *((_DWORD *)v4 + 67) = v14;
    if ( v14 != 0 )
    {
LABEL_13:
      *((_DWORD *)v4 + 69) = *((_DWORD *)v4 + 68);
      *((_DWORD *)v4 + 66) = sub_10030FE6;
      return 0;
    }
    v15 = *((_DWORD *)v4 + 116);
    if ( v15 >= 0 )
    {
      if ( v15 <= 1 )
      {
        v5 = 1;
        if ( a4 != 0 )
        {
          *((_DWORD *)v4 + 116) = 2;
          return 1;
        }
      }
      else if ( v15 == 3 )
      {
        v5 = 2;
      }
    }
    (*(void (__cdecl **)(_DWORD, _DWORD, char *, char *))(*((_DWORD *)v4 + 36) + 48))(
      *((_DWORD *)v4 + 36),
      *((_DWORD *)v4 + 70),
      Src,
      v4 + 392);
    v16 = Src;
    v17 = v6 + v13 - Src;
    if ( v17 == 0 )
    {
LABEL_32:
      v21 = *((_DWORD *)v4 + 2);
      *((_DWORD *)v4 + 6) = v21;
      *((_DWORD *)v4 + 7) = v21 + v17;
      *((_DWORD *)v4 + 70) = v21;
      *((_DWORD *)v4 + 10) = v21 + v17;
      *((_DWORD *)v4 + 68) = v21;
      *((_DWORD *)v4 + 69) = v21;
      return v5;
    }
    v18 = *((_DWORD *)v4 + 2);
    if ( v18 != 0 )
    {
      if ( v17 <= *((_DWORD *)v4 + 8) - v18 )
      {
LABEL_31:
        memmove(*((void **)v4 + 2), v16, v17);
        goto LABEL_32;
      }
      v19 = 2 * v6;
      v20 = (*((int (__cdecl **)(int, int))v4 + 4))(v18, v19);
    }
    else
    {
      v19 = 2 * v6;
      v20 = (*((int (__cdecl **)(int))v4 + 3))(v19);
    }
    if ( v20 == 0 )
    {
      *((_DWORD *)v4 + 67) = 1;
      return 0;
    }
    v16 = Src;
    *((_DWORD *)v4 + 2) = v20;
    *((_DWORD *)v4 + 8) = v19 + v20;
    goto LABEL_31;
  }
  v22 = (void *)sub_100310D8((int)v4, v6);
  if ( v22 != nullptr )
  {
    memmove(v22, a2, v6);
    return sub_10032E9D(v4, v6, a4);
  }
  return 0;
}
