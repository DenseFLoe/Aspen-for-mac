BOOL __cdecl sub_10167DD0(_DWORD *a1, char *a2, int *a3, char *Src, signed int Size)
{
  signed int v5; // esi
  int v7; // ebp
  int v8; // eax
  int v9; // ebx
  char *v10; // ecx
  int v12; // eax
  size_t v13; // ebp
  char *v14; // eax
  int *v15; // ebp
  char *v16; // edx
  size_t v17; // ebx
  int v18; // esi
  int v19; // [esp+14h] [ebp+4h]
  char *Sizea; // [esp+24h] [ebp+14h]

  v5 = Size;
  v7 = Size;
  if ( sub_10141FF0((int)a1, 0x2000) != 0 )
    v7 = (Size + 7) / 8;
  v8 = *a1;
  v9 = *(_DWORD *)(*a1 + 4);
  if ( (*(_DWORD *)(*a1 + 16) & 0x100000) != 0 )
  {
    v10 = a2;
    if ( v9 == 1 )
    {
      if ( a2 != Src && (a2 - Src < (unsigned int)v7 || -v7 < (unsigned int)(a2 - Src)) && v7 > 0 )
      {
        sub_100F7360(6, 219, 162, (int)"crypto\\evp\\evp_enc.c", 311);
        return false;
      }
      v8 = *a1;
      v10 = a2;
    }
    v12 = (*(int (__cdecl **)(_DWORD *, char *, char *, signed int))(v8 + 24))(a1, v10, Src, Size);
    if ( v12 < 0 )
      return false;
    *a3 = v12;
    return true;
  }
  else
  {
    if ( Size <= 0 )
    {
      *a3 = 0;
      return Size == 0;
    }
    Sizea = Src;
    v19 = a1[3];
    if ( &a2[v19 - (_DWORD)Src] != nullptr
      && ((unsigned int)&a2[v19 - (_DWORD)Src] < v7 || -v7 < (unsigned int)&a2[v19 - (_DWORD)Src])
      && v7 > 0 )
    {
      sub_100F7360(6, 219, 162, (int)"crypto\\evp\\evp_enc.c", 328);
      return false;
    }
    if ( v19 != 0 || (v5 & a1[26]) != 0 )
    {
      if ( v9 > 32 )
        sub_10141BF0((int)"assertion failed: bl <= (int)sizeof(ctx->buf)", (char)"crypto\\evp\\evp_enc.c");
      if ( v19 != 0 )
      {
        v13 = v9 - v19;
        v14 = (char *)a1 + v19 + 48;
        if ( v9 - v19 > v5 )
        {
          memmove(v14, Src, v5);
          a1[3] += v5;
          *a3 = 0;
          return true;
        }
        memmove(v14, Src, v13);
        Sizea = &Src[v13];
        v5 -= v13;
        if ( (*(int (__cdecl **)(_DWORD *, char *, _DWORD *, int))(*a1 + 24))(a1, a2, a1 + 12, v9) == 0 )
          return false;
        v15 = a3;
        v16 = &a2[v9];
        *a3 = v9;
      }
      else
      {
        v15 = a3;
        v16 = a2;
        *a3 = 0;
      }
      v17 = v5 & (v9 - 1);
      v18 = v5 - v17;
      if ( v18 > 0 )
      {
        if ( (*(int (__cdecl **)(_DWORD *, char *, char *, int))(*a1 + 24))(a1, v16, Sizea, v18) == 0 )
          return false;
        *v15 += v18;
      }
      if ( v17 != 0 )
        memmove(a1 + 12, &Sizea[v18], v17);
      a1[3] = v17;
      return true;
    }
    else if ( (*(int (__cdecl **)(_DWORD *, char *, char *, signed int))(*a1 + 24))(a1, a2, Src, v5) != 0 )
    {
      *a3 = v5;
      return true;
    }
    else
    {
      *a3 = 0;
      return false;
    }
  }
}
