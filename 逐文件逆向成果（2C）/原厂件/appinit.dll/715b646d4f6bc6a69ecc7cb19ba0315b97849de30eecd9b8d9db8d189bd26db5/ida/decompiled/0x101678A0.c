int __cdecl sub_101678A0(_DWORD *a1, char *a2, int *a3, char *a4, void *Src)
{
  int v7; // ebx
  size_t v8; // edi
  int v9; // eax
  char *v10; // ecx
  int v11; // ecx
  char *v12; // eax
  char *v13; // ebx
  int Srca; // [esp+14h] [ebp+14h]

  if ( a1[2] != 0 )
    return sub_10167DD0((int)a1, (int)a2, (int)a3, a4, (size_t)Src);
  v7 = (int)Src;
  v8 = *(_DWORD *)(*a1 + 4);
  if ( sub_10141FF0((int)a1, 0x2000) != 0 )
    v7 = ((int)Src + 7) / 8;
  v9 = *a1;
  if ( (*(_DWORD *)(*a1 + 16) & 0x100000) != 0 )
  {
    v10 = a2;
    if ( v8 == 1 )
    {
      if ( a2 != a4 && (a2 - a4 < (unsigned int)v7 || -v7 < (unsigned int)(a2 - a4)) && v7 > 0 )
      {
        sub_100F7360(6, 166, 162, (int)"crypto\\evp\\evp_enc.c", 462);
        return 0;
      }
      v9 = *a1;
      v10 = a2;
    }
    v11 = (*(int (__cdecl **)(_DWORD *, char *, char *, void *))(v9 + 24))(a1, v10, a4, Src);
    if ( v11 >= 0 )
    {
      *a3 = v11;
      return 1;
    }
    else
    {
      *a3 = 0;
      return 0;
    }
  }
  else
  {
    if ( (int)Src <= 0 )
    {
      *a3 = 0;
      return Src == nullptr;
    }
    if ( (a1[23] & 0x100) != 0 )
      return sub_10167DD0((int)a1, (int)a2, (int)a3, a4, (size_t)Src);
    if ( v8 > 0x20 )
      sub_10141BF0((int)"assertion failed: b <= sizeof(ctx->final)", (char)"crypto\\evp\\evp_enc.c");
    v12 = a4;
    v13 = a2;
    if ( a1[25] != 0 )
    {
      if ( a2 == a4 || sub_10168030(a2, a4, v8) != 0 )
      {
        sub_100F7360(6, 166, 162, (int)"crypto\\evp\\evp_enc.c", 489);
        return 0;
      }
      memmove(a2, a1 + 27, v8);
      v12 = a4;
      v13 = &a2[v8];
      Srca = 1;
    }
    else
    {
      Srca = 0;
    }
    if ( sub_10167DD0((int)a1, (int)v13, (int)a3, v12, (size_t)Src) == 0 )
      return 0;
    if ( v8 <= 1 || a1[3] != 0 )
    {
      a1[25] = 0;
    }
    else
    {
      *a3 -= v8;
      a1[25] = 1;
      memmove(a1 + 27, &v13[*a3], v8);
    }
    if ( Srca != 0 )
      *a3 += v8;
    return 1;
  }
}
