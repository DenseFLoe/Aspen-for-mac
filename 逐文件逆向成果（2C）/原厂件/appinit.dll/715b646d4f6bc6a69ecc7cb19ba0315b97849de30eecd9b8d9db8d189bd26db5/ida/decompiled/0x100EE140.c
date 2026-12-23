int __cdecl sub_100EE140(_DWORD *Src, int a2, int a3, unsigned __int8 **a4, int *a5)
{
  int v6; // ebx
  int v7; // esi
  int v8; // eax
  unsigned __int8 *v9; // eax
  int result; // eax
  char **v11; // eax
  int v12; // edi
  int v13; // ecx
  int (__cdecl *v14)(int, int); // edx
  int v15; // eax
  int v16; // eax
  _DWORD *v17; // ebx
  int v18; // edi
  int v19; // esi
  int v20; // eax
  unsigned __int8 **v21; // eax
  int v22; // esi
  int v23; // edi
  size_t v24; // ecx
  char v25; // bl
  int v26; // eax
  char *v27; // edx
  int v28; // esi
  _DWORD *v29; // eax
  bool v30; // cc
  char *v31; // ecx
  int v32; // eax
  int v33; // ecx
  size_t v34; // eax
  int *v35; // ecx
  int v36; // edx
  _DWORD *v37; // edi
  int v38; // esi
  int v39; // ebx
  int v40; // eax
  bool v41; // zf
  int v42; // eax
  size_t v43; // eax
  char *v44; // edi
  int v45; // ebx
  _BYTE *v46; // eax
  char v47; // al
  char *v48; // eax
  char v49; // cl
  char *v50; // edi
  char *v51; // eax
  char v52; // dl
  int v53; // ecx
  int i; // eax
  char *v55; // eax
  int v56; // esi
  unsigned __int8 **v57; // ecx
  unsigned __int8 *v58; // edi
  char v59; // dl
  unsigned __int8 *v60; // eax
  unsigned __int8 v61; // bl
  size_t v62; // ebx
  unsigned __int8 v63; // cl
  int v64; // eax
  void *v65; // edi
  _DWORD *j; // eax
  char *v67; // edi
  char v68; // al
  const void *v69; // [esp-8h] [ebp-3Ch]
  size_t v70; // [esp-4h] [ebp-38h]
  int v71; // [esp+10h] [ebp-24h]
  int v72; // [esp+14h] [ebp-20h]
  int v73; // [esp+14h] [ebp-20h]
  int v74; // [esp+14h] [ebp-20h]
  int v75; // [esp+18h] [ebp-1Ch]
  char **v76; // [esp+1Ch] [ebp-18h]
  int v77; // [esp+20h] [ebp-14h]
  size_t Size; // [esp+24h] [ebp-10h]
  size_t Sizea; // [esp+24h] [ebp-10h]
  size_t Sizeb; // [esp+24h] [ebp-10h]
  size_t Sizec; // [esp+24h] [ebp-10h]
  int v82; // [esp+28h] [ebp-Ch]
  unsigned __int8 **v83; // [esp+2Ch] [ebp-8h]
  void *v84; // [esp+30h] [ebp-4h]
  void *v85; // [esp+30h] [ebp-4h]
  void *Srca; // [esp+38h] [ebp+4h]
  _DWORD *Srcb; // [esp+38h] [ebp+4h]
  unsigned __int8 *Srcc; // [esp+38h] [ebp+4h]

  v6 = Src[88];
  v7 = 0;
  v82 = v6;
  v71 = 0;
  v75 = 0;
  v8 = sub_100EB2C0((int *)(v6 + 20), *a4, 0);
  v76 = (char **)v8;
  if ( v8 == 0 )
  {
    v9 = (unsigned __int8 *)sub_100EC540((char *)*a4, (int *)(v6 + 80));
    if ( v9 == nullptr )
      return 1;
    v11 = (char **)sub_100EB2C0((int *)(v6 + 20), v9, 0x18u);
    v76 = v11;
    if ( v11 == nullptr || *((_BYTE *)Src + 236) != 0 && sub_100EBE90((int)Src, v11) == 0 )
      return 1;
    v8 = (int)v76;
  }
  v77 = *(_DWORD *)(v8 + 12);
  v12 = (*(int (__cdecl **)(int, int, _DWORD, _DWORD))(a2 + 40))(a2, a3, Src[94], Src[97]);
  v84 = (void *)v12;
  Srca = (void *)Src[94];
  if ( v12 + v77 > (int)Srca )
  {
    v13 = Src[97];
    v14 = (int (__cdecl *)(int, int))Src[4];
    v15 = v12 + v77 + 16;
    Src[94] = v15;
    v16 = v14(v13, 16 * v15);
    if ( v16 == 0 )
      return 1;
    Src[97] = v16;
    if ( v12 > (int)Srca )
      (*(void (__cdecl **)(int, int, int, int))(a2 + 40))(a2, a3, v12, v16);
  }
  v17 = (_DWORD *)Src[97];
  Srcb = v17;
  v72 = 0;
  if ( v12 > 0 )
  {
    Size = 0;
    v18 = 0;
    do
    {
      v19 = *(_DWORD *)(Size + Src[97]);
      v20 = (*(int (__cdecl **)(int, int))(a2 + 32))(a2, v19);
      v21 = sub_100ED890((int)Src, a2, v19, v19 + v20);
      v22 = (int)v21;
      v83 = v21;
      if ( v21 == nullptr )
        return 1;
      if ( *(*v21 - 1) != 0 )
      {
        if ( a2 == Src[36] )
          Src[72] = *(_DWORD *)(16 * v72 + Src[97]);
        return 8;
      }
      *(*v21 - 1) = 1;
      Srcb[v18] = *v21;
      v23 = v18 + 1;
      v24 = Src[97] + Size;
      if ( *(_BYTE *)(v24 + 12) != 0 )
      {
        if ( sub_100EC4E0(Src + 100, a2, *(_DWORD *)(v24 + 8), *(_DWORD *)(v24 + 4)) != 0 )
        {
          if ( Src[103] != Src[102] || sub_100EB580(Src + 100) != 0 )
          {
            *(_BYTE *)Src[103]++ = 0;
            v28 = Src[104];
          }
          else
          {
            v28 = 0;
          }
        }
        else
        {
          v28 = 0;
        }
        Srcb[v23] = v28;
        if ( v28 == 0 )
          return 1;
        v22 = (int)v83;
        Src[104] = Src[103];
      }
      else
      {
        v25 = 1;
        if ( *((_BYTE *)v21 + 8) != 0 )
        {
          v26 = 0;
          if ( v77 > 0 )
          {
            v27 = v76[5];
            while ( v22 != *(_DWORD *)v27 )
            {
              ++v26;
              v27 += 12;
              if ( v26 >= v77 )
                goto LABEL_24;
            }
            v25 = v76[5][12 * v26 + 4];
          }
        }
LABEL_24:
        result = sub_100EE0D0(*(_DWORD *)(v24 + 8), *(_DWORD *)(v24 + 4), v25, (int)Src, a2, Src + 100);
        if ( result != 0 )
          return result;
        Srcb[v23] = Src[104];
        Src[104] = Src[103];
      }
      v29 = *(_DWORD **)(v22 + 4);
      if ( v29 != nullptr )
      {
        if ( *(_BYTE *)(v22 + 9) != 0 )
        {
          result = sub_100EADD0((int)Src, v29, v22, (_BYTE *)Srcb[v23], a5);
          if ( result != 0 )
            return result;
          v18 = v23 - 1;
        }
        else
        {
          v18 = v23 + 1;
          ++v75;
          *(_BYTE *)(*(_DWORD *)v22 - 1) = 2;
        }
      }
      else
      {
        v18 = v23 + 1;
      }
      Size += 16;
      v30 = v72 + 1 < (int)v84;
      v71 = v18;
      ++v72;
    }
    while ( v30 );
    v17 = Srcb;
    v7 = v18;
  }
  Src[95] = v7;
  v31 = v76[2];
  if ( v31 != nullptr && *(_BYTE *)(*(_DWORD *)v31 - 1) != 0 )
  {
    v32 = 0;
    if ( v7 > 0 )
    {
      v33 = *(_DWORD *)v31;
      while ( v17[v32] != v33 )
      {
        v32 += 2;
        if ( v32 >= v7 )
          goto LABEL_54;
      }
      Src[96] = v32;
    }
  }
  else
  {
    Src[96] = -1;
  }
LABEL_54:
  v73 = 0;
  if ( v77 <= 0 )
    goto LABEL_67;
  Sizea = 0;
  do
  {
    v34 = (size_t)&v76[5][Sizea];
    v35 = *(int **)v34;
    v36 = **(_DWORD **)v34;
    if ( *(_BYTE *)(v36 - 1) != 0 || *(_DWORD *)(v34 + 8) == 0 )
      goto LABEL_65;
    v37 = (_DWORD *)v35[1];
    if ( v37 == nullptr )
    {
      *(_BYTE *)(v36 - 1) = 1;
      goto LABEL_64;
    }
    if ( *((_BYTE *)v35 + 9) == 0 )
    {
      ++v75;
      *(_BYTE *)(v36 - 1) = 2;
LABEL_64:
      v17[v7] = **(_DWORD **)v34;
      v38 = v7 + 1;
      v17[v38] = *(_DWORD *)(v34 + 8);
      v7 = v38 + 1;
      goto LABEL_65;
    }
    result = sub_100EADD0((int)Src, v37, (int)v35, *(_BYTE **)(v34 + 8), a5);
    if ( result != 0 )
      return result;
    v17 = Srcb;
LABEL_65:
    Sizea += 12;
    ++v73;
  }
  while ( v73 < v77 );
  v71 = v7;
LABEL_67:
  v39 = 0;
  Srcb[v7] = 0;
  v74 = 0;
  if ( v75 == 0 )
  {
LABEL_92:
    while ( v39 < v7 )
    {
      v53 = Srcb[v39];
      v39 += 2;
      *(_BYTE *)(v53 - 1) = 0;
    }
LABEL_94:
    for ( i = *a5; i != 0; i = *(_DWORD *)(i + 4) )
      *(_BYTE *)(**(_DWORD **)(i + 12) - 1) = 0;
    v55 = v76[1];
    if ( v55 != nullptr )
    {
      v56 = *((_DWORD *)v55 + 1);
      if ( v56 != 0 )
      {
        v57 = a4;
        v58 = *a4;
        do
          v59 = *v58++;
        while ( v59 != 58 );
        Srcc = v58;
        goto LABEL_103;
      }
    }
    else
    {
      v56 = *(_DWORD *)(v82 + 156);
      if ( v56 != 0 )
      {
        v57 = a4;
        Srcc = *a4;
        v58 = *a4;
LABEL_103:
        v60 = nullptr;
        Sizec = 0;
        if ( *((_BYTE *)Src + 236) != 0 && *((_BYTE *)Src + 237) != 0 && **(_DWORD **)v56 != 0 )
        {
          do
            v61 = (v60++)[**(_DWORD **)v56];
          while ( v61 != 0 );
          Sizec = (size_t)v60;
        }
        v57[1] = v58;
        v57[4] = *(unsigned __int8 **)(v56 + 20);
        v57[2] = **(unsigned __int8 ***)v56;
        v57[5] = v60;
        v62 = 0;
        do
          v63 = v58[v62++];
        while ( v63 != 0 );
        v64 = (int)&v60[v62 + *(_DWORD *)(v56 + 20)];
        if ( v64 > *(_DWORD *)(v56 + 24) )
        {
          v85 = (void *)(v64 + 24);
          v65 = (void *)((int (__cdecl *)(int))Src[3])(v64 + 24);
          if ( v65 == nullptr )
            return 1;
          v70 = *(_DWORD *)(v56 + 20);
          v69 = *(const void **)(v56 + 16);
          *(_DWORD *)(v56 + 24) = v85;
          memmove(v65, v69, v70);
          for ( j = (_DWORD *)Src[90]; j != nullptr; j = (_DWORD *)*j )
          {
            if ( j[3] == *(_DWORD *)(v56 + 16) )
              j[3] = v65;
          }
          ((void (__cdecl *)(_DWORD))Src[5])(*(_DWORD *)(v56 + 16));
          *(_DWORD *)(v56 + 16) = v65;
        }
        v67 = (char *)(*(_DWORD *)(v56 + 16) + *(_DWORD *)(v56 + 20));
        memmove(v67, Srcc, v62);
        if ( Sizec != 0 )
        {
          v68 = *((_BYTE *)Src + 456);
          if ( v68 != 0 )
            v67[v62 - 1] = v68;
          memmove(&v67[v62], **(const void ***)v56, Sizec);
        }
        *a4 = *(unsigned __int8 **)(v56 + 16);
      }
    }
    return 0;
  }
  if ( v7 <= 0 )
    goto LABEL_94;
  while ( 1 )
  {
    v40 = Srcb[v39];
    v41 = *(_BYTE *)(v40 - 1) == 2;
    *(_BYTE *)(v40 - 1) = 0;
    if ( v41 )
      break;
LABEL_90:
    v39 += 2;
    v74 = v39;
    if ( v39 >= v7 )
      goto LABEL_94;
  }
  v42 = sub_100EB2C0((int *)(v82 + 40), (unsigned __int8 *)Srcb[v39], 0);
  if ( v42 == 0 )
    return 1;
  v43 = *(_DWORD *)(*(_DWORD *)(v42 + 4) + 4);
  Sizeb = v43;
  if ( v43 == 0 )
  {
LABEL_89:
    if ( --v75 == 0 )
      goto LABEL_92;
    goto LABEL_90;
  }
  v44 = (char *)Srcb[v39];
  v45 = 0;
  if ( *(int *)(v43 + 20) <= 0 )
  {
    do
LABEL_77:
      v47 = *v44++;
    while ( v47 != 58 );
    while ( Src[103] != Src[102] || sub_100EB580(Src + 100) != 0 )
    {
      v48 = (char *)Src[103];
      if ( v48 == nullptr )
        break;
      *v48 = *v44;
      ++Src[103];
      v49 = *v44++;
      if ( v49 == 0 )
      {
        if ( *((_BYTE *)Src + 237) == 0 )
        {
LABEL_88:
          v7 = v71;
          Srcb[v74] = Src[104];
          Src[104] = Src[103];
          v39 = v74;
          goto LABEL_89;
        }
        *(_BYTE *)(Src[103] - 1) = *((_BYTE *)Src + 456);
        v50 = **(char ***)Sizeb;
        while ( Src[103] != Src[102] || sub_100EB580(Src + 100) != 0 )
        {
          v51 = (char *)Src[103];
          if ( v51 == nullptr )
            break;
          *v51 = *v50;
          ++Src[103];
          v52 = *v50++;
          if ( v52 == 0 )
            goto LABEL_88;
        }
        return 1;
      }
    }
  }
  else
  {
    while ( Src[103] != Src[102] || sub_100EB580(Src + 100) != 0 )
    {
      v46 = (_BYTE *)Src[103];
      if ( v46 == nullptr )
        break;
      *v46 = *(_BYTE *)(v45 + *(_DWORD *)(Sizeb + 16));
      ++Src[103];
      if ( ++v45 >= *(_DWORD *)(Sizeb + 20) )
        goto LABEL_77;
    }
  }
  return 1;
}
