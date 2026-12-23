int __cdecl sub_10158BD0(int a1, char **a2, int a3, int a4, int a5, int a6, char a7, _BYTE *a8)
{
  int result; // eax
  int v9; // esi
  int v10; // edi
  char v11; // dl
  char **v12; // ebp
  int v13; // ecx
  int v14; // ebp
  char *v15; // edi
  char *v16; // ebx
  char *v17; // ebp
  char v18; // [esp+2h] [ebp-1Eh] BYREF
  char v19; // [esp+3h] [ebp-1Dh] BYREF
  char *v20; // [esp+4h] [ebp-1Ch] BYREF
  int v21; // [esp+8h] [ebp-18h] BYREF
  int v22; // [esp+Ch] [ebp-14h] BYREF
  char *v23; // [esp+10h] [ebp-10h] BYREF
  void *Block; // [esp+14h] [ebp-Ch]
  int v25; // [esp+18h] [ebp-8h]
  int v26; // [esp+1Ch] [ebp-4h]

  v18 = 0;
  v23 = nullptr;
  Block = nullptr;
  v25 = 0;
  v26 = 0;
  if ( a1 == 0 )
  {
    sub_100F7360(13, 108, 125, (int)"crypto\\asn1\\tasn_dec.c", 653);
    return 0;
  }
  if ( *(_BYTE *)a4 == 5 )
  {
    v9 = a5;
    v10 = -1;
  }
  else
  {
    v9 = *(_DWORD *)(a4 + 4);
    v10 = a5;
  }
  v11 = a7;
  v21 = v9;
  if ( v9 == -4 )
  {
    if ( v10 >= 0 )
    {
      sub_100F7360(13, 108, 127, (int)"crypto\\asn1\\tasn_dec.c", 667);
      return 0;
    }
    if ( a7 != 0 )
    {
      sub_100F7360(13, 108, 126, (int)"crypto\\asn1\\tasn_dec.c", 672);
      return 0;
    }
    v12 = a2;
    v20 = *a2;
    if ( sub_10158790(nullptr, &v21, &v19, nullptr, nullptr, (int *)&v20, a3, -1, 0, 0, (int)a8) == 0 )
    {
      sub_100F7360(13, 108, 58, (int)"crypto\\asn1\\tasn_dec.c", 679);
      return 0;
    }
    v9 = v21;
    v11 = a7;
    if ( v19 != 0 )
      v9 = -3;
  }
  else
  {
    v12 = a2;
  }
  if ( v10 == -1 )
  {
    v10 = v9;
    v13 = 0;
  }
  else
  {
    v13 = a6;
  }
  v20 = *v12;
  result = sub_10158790(&v21, nullptr, nullptr, &v22, &v19, (int *)&v20, a3, v10, v13, v11, (int)a8);
  if ( result == 0 )
  {
    sub_100F7360(13, 108, 58, (int)"crypto\\asn1\\tasn_dec.c", 694);
    return 0;
  }
  if ( result != -1 )
  {
    v14 = 0;
    if ( v9 == 16 || v9 == 17 )
    {
      if ( v19 == 0 )
      {
        sub_100F7360(13, 108, 156, (int)"crypto\\asn1\\tasn_dec.c", 712);
        return 0;
      }
    }
    else
    {
      if ( v9 != -3 )
      {
        if ( v19 != 0 )
        {
          if ( v9 == 5 || v9 == 1 || v9 == 6 || v9 == 2 || v9 == 10 )
          {
            sub_100F7360(13, 108, 195, (int)"crypto\\asn1\\tasn_dec.c", 730);
            return 0;
          }
          v18 = 1;
          if ( sub_10158950((int *)&v23, (void **)&v20, v21, v22, -1, 0, 0) == 0 )
            goto LABEL_51;
          v15 = v23;
          if ( sub_1018A930(&v23, v23 + 1) == 0 )
          {
            sub_100F7360(13, 108, 65, (int)"crypto\\asn1\\tasn_dec.c", 748);
LABEL_51:
            if ( v18 != 0 )
              sub_100F4610(Block);
            return v14;
          }
          v16 = v20;
          *((_BYTE *)Block + (_DWORD)v15) = 0;
          v17 = (char *)Block;
        }
        else
        {
          v15 = (char *)v21;
          v17 = v20;
          v16 = &v20[v21];
        }
        goto LABEL_48;
      }
      if ( a8 != nullptr )
        *a8 = 0;
    }
    v17 = *a2;
    if ( (_BYTE)v22 != 0 )
    {
      if ( sub_10159200(&v20, v21, v22) == 0 )
        goto LABEL_50;
      v16 = v20;
      v15 = (char *)(v20 - v17);
    }
    else
    {
      v15 = &v20[v21 - (_DWORD)v17];
      v16 = &v20[v21];
    }
LABEL_48:
    if ( sub_10158F30(a1, v17, (size_t)v15, v9, &v18, a4) != 0 )
    {
      v14 = 1;
      *a2 = v16;
      goto LABEL_51;
    }
LABEL_50:
    v14 = 0;
    goto LABEL_51;
  }
  return result;
}
