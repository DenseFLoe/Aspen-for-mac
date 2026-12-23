int __cdecl sub_100332CA(int a1, int a2, int a3, int a4, int *a5)
{
  int v5; // edi
  size_t v6; // ebx
  int *v7; // esi
  int v8; // ebp
  int v9; // eax
  char *v10; // eax
  int result; // eax
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // esi
  int v16; // ecx
  int v17; // esi
  int v18; // esi
  _DWORD *v19; // eax
  _DWORD *v20; // ecx
  int v21; // eax
  int v22; // edx
  int v23; // eax
  int v24; // eax
  _DWORD *v25; // edx
  int *v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // esi
  int v30; // eax
  int **v31; // ecx
  int *v32; // eax
  int v33; // edx
  int v34; // edx
  char v35; // cl
  int v36; // esi
  unsigned __int8 v37; // cl
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // ecx
  int v42; // eax
  char *v43; // esi
  bool v44; // zf
  size_t v45; // eax
  int v46; // ecx
  int v47; // edx
  char v48; // al
  char v49; // al
  int v50; // esi
  unsigned __int8 v51; // dl
  int v52; // eax
  char *v53; // eax
  char v54; // cl
  _DWORD *v55; // ecx
  char *v56; // edx
  char v57; // al
  int v58; // ecx
  int v59; // esi
  int v60; // eax
  int i; // ecx
  int v62; // esi
  int v63; // esi
  char *v64; // ebp
  char v65; // al
  size_t v66; // ecx
  int v67; // edx
  char v68; // al
  char v69; // al
  signed int v70; // eax
  void *v71; // eax
  _DWORD *j; // ecx
  int v73; // [esp-10h] [ebp-54h]
  int v74; // [esp-Ch] [ebp-50h]
  const void *v75; // [esp-8h] [ebp-4Ch]
  size_t v77; // [esp-4h] [ebp-48h]
  unsigned __int8 v78; // [esp+13h] [ebp-31h]
  unsigned __int8 v79; // [esp+13h] [ebp-31h]
  int v80; // [esp+14h] [ebp-30h]
  int v81; // [esp+14h] [ebp-30h]
  int v82; // [esp+18h] [ebp-2Ch]
  int v83; // [esp+1Ch] [ebp-28h]
  int v84; // [esp+20h] [ebp-24h]
  int v85; // [esp+20h] [ebp-24h]
  _DWORD *v86; // [esp+24h] [ebp-20h]
  int v87; // [esp+28h] [ebp-1Ch]
  _BYTE *v88; // [esp+28h] [ebp-1Ch]
  int v89; // [esp+28h] [ebp-1Ch]
  _DWORD *v90; // [esp+2Ch] [ebp-18h]
  int v91; // [esp+2Ch] [ebp-18h]
  int v92; // [esp+30h] [ebp-14h]
  int v93; // [esp+30h] [ebp-14h]
  int v94; // [esp+30h] [ebp-14h]
  int v95; // [esp+34h] [ebp-10h]
  int v96; // [esp+34h] [ebp-10h]
  int v97; // [esp+34h] [ebp-10h]
  int *v98; // [esp+38h] [ebp-Ch]
  int v99; // [esp+3Ch] [ebp-8h]
  signed int Size; // [esp+40h] [ebp-4h]
  size_t Sizea; // [esp+40h] [ebp-4h]
  int *Sizeb; // [esp+40h] [ebp-4h]
  size_t Sizec; // [esp+40h] [ebp-4h]
  size_t Sized; // [esp+40h] [ebp-4h]
  size_t Sizee; // [esp+40h] [ebp-4h]
  int v106; // [esp+48h] [ebp+4h]
  char *v107; // [esp+48h] [ebp+4h]

  v5 = a1;
  v6 = 0;
  v7 = (int *)(*(_DWORD *)(a1 + 340) + 20);
  v98 = *(int **)(a1 + 340);
  v8 = 0;
  v83 = 0;
  v9 = sub_10032FF7(v7, *(char **)a4, 0);
  v86 = (_DWORD *)v9;
  if ( v9 == 0 )
  {
    v10 = (char *)sub_100311AE(v98 + 20, *(char **)a4);
    if ( v10 == nullptr )
      return 1;
    v9 = sub_10032FF7(v7, v10, 0x18u);
    v86 = (_DWORD *)v9;
    if ( v9 == 0 )
      return 1;
    if ( *(_BYTE *)(a1 + 232) != 0 )
    {
      if ( sub_10032BD8(a1, v9) == 0 )
        return 1;
      v9 = (int)v86;
    }
  }
  v84 = *(_DWORD *)(v9 + 12);
  v12 = (*(int (__cdecl **)(int, int, _DWORD, _DWORD))(a2 + 36))(a2, a3, *(_DWORD *)(a1 + 364), *(_DWORD *)(a1 + 376));
  v87 = v12;
  Size = *(_DWORD *)(a1 + 364);
  if ( v12 + v84 > Size )
  {
    v13 = v12 + v84 + 16;
    *(_DWORD *)(a1 + 364) = v13;
    v14 = (*(int (__cdecl **)(_DWORD, int))(a1 + 16))(*(_DWORD *)(a1 + 376), 16 * v13);
    if ( v14 == 0 )
      return 1;
    *(_DWORD *)(a1 + 376) = v14;
    if ( v87 > Size )
      (*(void (__cdecl **)(int, int, int, int))(a2 + 36))(a2, a3, v87, v14);
  }
  v15 = *(_DWORD *)(a1 + 376);
  v82 = v15;
  v92 = 0;
  if ( v87 > 0 )
  {
    v16 = 0;
    v80 = 0;
    do
    {
      v17 = *(_DWORD *)(v16 + *(_DWORD *)(v5 + 376));
      v74 = v17 + (*(int (__cdecl **)(int, int))(a2 + 28))(a2, v17);
      v73 = v17;
      v18 = a2;
      v19 = sub_10031246(v5, a2, v73, v74);
      v20 = v19;
      Sizea = (size_t)v19;
      if ( v19 == nullptr )
        return 1;
      if ( *(_BYTE *)(*v19 - 1) != 0 )
      {
        if ( a2 == *(_DWORD *)(v5 + 144) )
          *(_DWORD *)(v5 + 272) = *(_DWORD *)(*(_DWORD *)(v5 + 376) + 16 * v92);
        return 8;
      }
      *(_BYTE *)(*v19 - 1) = 1;
      *(_DWORD *)(v82 + 4 * v8) = *v19;
      v21 = *(_DWORD *)(v5 + 376);
      v22 = v80;
      if ( *(_BYTE *)(v80 + v21 + 12) != 0 )
      {
        v24 = sub_1003182B((int *)(v5 + 400), a2, *(_DWORD *)(v80 + v21 + 4), *(_DWORD *)(v80 + v21 + 8));
        v15 = v82;
        *(_DWORD *)(v82 + 4 * v8 + 4) = v24;
        if ( v24 == 0 )
          return 1;
      }
      else
      {
        LOBYTE(v95) = 1;
        if ( *((_BYTE *)v20 + 8) != 0 )
        {
          v23 = 0;
          if ( v84 > 0 )
          {
            v90 = (_DWORD *)v86[5];
            v18 = a2;
            while ( 1 )
            {
              v5 = a1;
              if ( v20 == (_DWORD *)*v90 )
                break;
              v90 += 3;
              if ( ++v23 >= v84 )
                goto LABEL_24;
            }
            v22 = v80;
            LOBYTE(v95) = *(_BYTE *)(12 * v23 + v86[5] + 4);
          }
        }
LABEL_24:
        result = sub_10032F83(
                   (_DWORD *)v5,
                   v18,
                   v95,
                   *(_DWORD *)(v22 + *(_DWORD *)(v5 + 376) + 4),
                   *(_DWORD *)(v22 + *(_DWORD *)(v5 + 376) + 8),
                   (int *)(v5 + 400));
        if ( result != 0 )
          return result;
        v15 = v82;
        *(_DWORD *)(v82 + 4 * v8 + 4) = *(_DWORD *)(v5 + 416);
      }
      *(_DWORD *)(v5 + 416) = *(_DWORD *)(v5 + 412);
      if ( *(_DWORD *)(Sizea + 4) != 0 )
      {
        if ( *(_BYTE *)(Sizea + 9) != 0 )
        {
          result = sub_10031A37(v5, *(_DWORD **)(Sizea + 4), Sizea, *(_BYTE **)(v15 + 4 * v8 + 4), a5);
          if ( result != 0 )
            return result;
        }
        else
        {
          v8 += 2;
          ++v83;
          *(_BYTE *)(*(_DWORD *)Sizea - 1) = 2;
        }
      }
      else
      {
        v8 += 2;
      }
      v16 = v80 + 16;
      ++v92;
      v80 += 16;
    }
    while ( v92 < v87 );
  }
  v25 = v86;
  *(_DWORD *)(v5 + 368) = v8;
  v26 = (int *)v86[2];
  if ( v26 != nullptr && (v27 = *v26, *(_BYTE *)(*v26 - 1) != 0) )
  {
    v28 = 0;
    if ( v8 > 0 )
    {
      while ( *(_DWORD *)(v15 + 4 * v28) != v27 )
      {
        v28 += 2;
        if ( v28 >= v8 )
          goto LABEL_46;
      }
      *(_DWORD *)(v5 + 372) = v28;
    }
  }
  else
  {
    *(_DWORD *)(v5 + 372) = -1;
  }
LABEL_46:
  v29 = 0;
  if ( v84 > 0 )
  {
    v30 = 0;
    v96 = 0;
    while ( 1 )
    {
      v31 = (int **)(v30 + v25[5]);
      v32 = *v31;
      v33 = **v31;
      if ( *(_BYTE *)(v33 - 1) == 0 )
      {
        Sizeb = v31[2];
        v5 = a1;
        if ( Sizeb != nullptr )
        {
          if ( v32[1] == 0 )
          {
            *(_BYTE *)(v33 - 1) = 1;
            goto LABEL_56;
          }
          if ( *((_BYTE *)v32 + 9) == 0 )
          {
            ++v83;
            *(_BYTE *)(v33 - 1) = 2;
LABEL_56:
            *(_DWORD *)(v82 + 4 * v8) = **v31;
            *(_DWORD *)(v82 + 4 * v8 + 4) = v31[2];
            v8 += 2;
            goto LABEL_57;
          }
          result = sub_10031A37(a1, (_DWORD *)v32[1], (int)v32, Sizeb, a5);
          if ( result != 0 )
            return result;
        }
      }
LABEL_57:
      ++v29;
      v30 = v96 + 12;
      v96 += 12;
      if ( v29 >= v84 )
        break;
      v25 = v86;
    }
  }
  v97 = 0;
  *(_DWORD *)(v82 + 4 * v8) = 0;
  v34 = 0;
  if ( v83 == 0 )
  {
LABEL_112:
    if ( v34 < v8 )
    {
      do
      {
        v60 = *(_DWORD *)(v82 + 4 * v34);
        v34 += 2;
        *(_BYTE *)(v60 - 1) = 0;
      }
      while ( v34 < v8 );
      v5 = a1;
    }
    goto LABEL_115;
  }
  v35 = *(_BYTE *)(v5 + 388);
  v36 = 1 << v35;
  v91 = 1 << v35;
  if ( (2 * v83) >> v35 != 0 )
  {
    v37 = *(_BYTE *)(v5 + 388);
    do
      v38 = v83 >> v37++;
    while ( v38 != 0 );
    v5 = a1;
    *(_BYTE *)(a1 + 388) = v37;
    if ( v37 < 3u )
      *(_BYTE *)(a1 + 388) = 3;
    v36 = 1 << *(_BYTE *)(a1 + 388);
    v91 = v36;
    v39 = (*(int (__cdecl **)(_DWORD, int))(a1 + 16))(*(_DWORD *)(a1 + 380), 12 * v36);
    if ( v39 == 0 )
      return 1;
    *(_DWORD *)(a1 + 380) = v39;
    v40 = 0;
    v34 = 0;
  }
  else
  {
    v40 = *(_DWORD *)(v5 + 384);
  }
  if ( v40 == 0 )
  {
    v40 = -1;
    if ( v91 != 0 )
    {
      v41 = 12 * v91;
      do
      {
        v41 -= 12;
        *(_DWORD *)(v41 + *(_DWORD *)(v5 + 380)) = -1;
        --v36;
      }
      while ( v36 != 0 );
      v40 = -1;
    }
  }
  v85 = v40 - 1;
  *(_DWORD *)(v5 + 384) = v40 - 1;
  if ( v8 > 0 )
  {
    v42 = v82;
    while ( 1 )
    {
      v43 = *(char **)(v42 + 4 * v34);
      v44 = *(v43 - 1) == 2;
      *(v43 - 1) = 0;
      if ( v44 )
        break;
LABEL_109:
      v34 += 2;
      v97 = v34;
      if ( v34 >= v8 )
        goto LABEL_115;
    }
    v81 = 0;
    v45 = *(_DWORD *)(*(_DWORD *)(sub_10032FF7(v98 + 10, v43, 0) + 4) + 4);
    Sizec = v45;
    if ( v45 == 0 )
      return 27;
    v46 = 0;
    v93 = 0;
    v47 = 0;
    if ( *(int *)(v45 + 20) > 0 )
    {
      do
      {
        v78 = *(_BYTE *)(v46 + *(_DWORD *)(v45 + 16));
        if ( *(_DWORD *)(v5 + 412) == *(_DWORD *)(v5 + 408) )
        {
          if ( sub_10031698((int *)(v5 + 400)) == 0 )
            return 1;
          v47 = v81;
        }
        *(_BYTE *)(*(_DWORD *)(v5 + 412))++ = v78;
        v47 = v78 ^ (1000003 * v47);
        v45 = Sizec;
        v46 = v93 + 1;
        v81 = v47;
        v93 = v46;
      }
      while ( v46 < *(_DWORD *)(Sizec + 20) );
    }
    do
      v48 = *v43++;
    while ( v48 != 58 );
    do
    {
      v79 = *v43;
      if ( *(_DWORD *)(v5 + 412) == *(_DWORD *)(v5 + 408) )
      {
        if ( sub_10031698((int *)(v5 + 400)) == 0 )
          return 1;
        v47 = v81;
      }
      *(_BYTE *)(*(_DWORD *)(v5 + 412))++ = *v43;
      v94 = *(_DWORD *)(v5 + 412);
      v47 = v79 ^ (1000003 * v47);
      v49 = *v43++;
      v81 = v47;
    }
    while ( v49 != 0 );
    v50 = v47 & (v91 - 1);
    v51 = 0;
    while ( 1 )
    {
      v55 = (_DWORD *)(12 * v50 + *(_DWORD *)(v5 + 380));
      if ( *v55 != v85 )
        break;
      v52 = v81;
      if ( v81 == v55[1] )
      {
        v53 = *(char **)(v5 + 416);
        v88 = (_BYTE *)v55[2];
        v54 = *v53;
        v5 = a1;
        if ( *v53 == *v88 )
        {
          v89 = v88 - v53;
          while ( v54 != 0 )
          {
            v54 = *++v53;
            v5 = a1;
            if ( *v53 != v53[v89] )
              goto LABEL_93;
          }
          return 8;
        }
LABEL_93:
        if ( *v53 == 0 )
          return 8;
        v52 = v81;
      }
      if ( v51 == 0 )
        v51 = ((unsigned int)(v91 - 1) >> 2) & ((v52 & (unsigned int)~(v91 - 1)) >> (*(_BYTE *)(v5 + 388) - 1)) | 1;
      if ( v50 >= v51 )
        v50 -= v51;
      else
        v50 += v91 - v51;
    }
    if ( *(_BYTE *)(v5 + 233) != 0 )
    {
      *(_BYTE *)(v94 - 1) = *(_BYTE *)(v5 + 456);
      v56 = **(char ***)Sizec;
      Sized = (size_t)v56;
      do
      {
        if ( *(_DWORD *)(v5 + 412) == *(_DWORD *)(v5 + 408) )
        {
          if ( sub_10031698((int *)(v5 + 400)) == 0 )
            return 1;
          v56 = (char *)Sized;
        }
        *(_BYTE *)(*(_DWORD *)(v5 + 412))++ = *v56;
        v94 = *(_DWORD *)(v5 + 412);
        v57 = *v56++;
        Sized = (size_t)v56;
      }
      while ( v57 != 0 );
    }
    v58 = *(_DWORD *)(v5 + 416);
    v59 = 12 * v50;
    v44 = v83-- == 1;
    *(_DWORD *)(v5 + 416) = v94;
    *(_DWORD *)(v82 + 4 * v97) = v58;
    *(_DWORD *)(v59 + *(_DWORD *)(v5 + 380)) = v85;
    *(_DWORD *)(*(_DWORD *)(v5 + 380) + v59 + 4) = v81;
    v34 = v97;
    *(_DWORD *)(*(_DWORD *)(v5 + 380) + v59 + 8) = v58;
    if ( !v44 )
    {
      v42 = v82;
      goto LABEL_109;
    }
    v34 = v97 + 2;
    goto LABEL_112;
  }
LABEL_115:
  for ( i = *a5; i != 0; i = *(_DWORD *)(i + 4) )
    *(_BYTE *)(**(_DWORD **)(i + 12) - 1) = 0;
  if ( *(_BYTE *)(v5 + 232) == 0 )
    return 0;
  v62 = v86[1];
  if ( v62 == 0 )
  {
    v63 = v98[34];
    if ( v63 != 0 )
    {
      v64 = *(char **)a4;
LABEL_127:
      v66 = 0;
      Sizee = 0;
      if ( *(_BYTE *)(v5 + 233) != 0 )
      {
        v67 = **(_DWORD **)v63;
        if ( v67 != 0 )
        {
          do
            v68 = *(_BYTE *)(v67 + v66++);
          while ( v68 != 0 );
          Sizee = v66;
        }
      }
      *(_DWORD *)(a4 + 4) = v64;
      *(_DWORD *)(a4 + 16) = *(_DWORD *)(v63 + 20);
      *(_DWORD *)(a4 + 8) = **(_DWORD **)v63;
      *(_DWORD *)(a4 + 20) = v66;
      do
        v69 = v64[v6++];
      while ( v69 != 0 );
      v70 = v6 + v66 + *(_DWORD *)(v63 + 20);
      if ( v70 <= *(_DWORD *)(v63 + 24) )
        goto LABEL_140;
      v99 = v70 + 24;
      v71 = (void *)(*(int (__cdecl **)(int))(v5 + 12))(v70 + 24);
      v106 = (int)v71;
      if ( v71 != nullptr )
      {
        v77 = *(_DWORD *)(v63 + 20);
        v75 = *(const void **)(v63 + 16);
        *(_DWORD *)(v63 + 24) = v99;
        memmove(v71, v75, v77);
        for ( j = *(_DWORD **)(v5 + 348); j != nullptr; j = (_DWORD *)*j )
        {
          if ( j[3] == *(_DWORD *)(v63 + 16) )
            j[3] = v106;
        }
        (*(void (__cdecl **)(_DWORD))(v5 + 20))(*(_DWORD *)(v63 + 16));
        *(_DWORD *)(v63 + 16) = v106;
LABEL_140:
        v107 = (char *)(*(_DWORD *)(v63 + 16) + *(_DWORD *)(v63 + 20));
        memmove(v107, v64, v6);
        if ( Sizee != 0 )
        {
          v107[v6 - 1] = *(_BYTE *)(v5 + 456);
          memmove(&v107[v6], **(const void ***)v63, Sizee);
        }
        *(_DWORD *)a4 = *(_DWORD *)(v63 + 16);
        return 0;
      }
      return 1;
    }
    return 0;
  }
  v63 = *(_DWORD *)(v62 + 4);
  if ( v63 != 0 )
  {
    v64 = *(char **)a4;
    do
      v65 = *v64++;
    while ( v65 != 58 );
    goto LABEL_127;
  }
  return 27;
}
