int __cdecl sub_101911D0(_DWORD *a1, _DWORD *a2, _DWORD *a3, unsigned int a4, char *a5, int *a6, _DWORD *a7)
{
  _DWORD *v7; // ebp
  unsigned int v8; // esi
  void *v9; // ebx
  _DWORD *v10; // edi
  unsigned int v12; // eax
  _DWORD *v13; // ecx
  unsigned int v14; // ebx
  unsigned int v15; // esi
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // eax
  int v19; // esi
  char *v20; // ebx
  void *v21; // eax
  void *v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // ebx
  int *v25; // edi
  int v26; // eax
  unsigned int v27; // eax
  _DWORD *v28; // esi
  int v29; // ecx
  _DWORD *v30; // eax
  unsigned int *v31; // esi
  _BYTE *v32; // eax
  unsigned int v33; // ecx
  _DWORD *v34; // esi
  int v35; // eax
  _BYTE *v36; // ebx
  unsigned int v37; // ecx
  unsigned int v38; // eax
  int v39; // ebp
  void *v40; // eax
  char *j; // esi
  void *v42; // edi
  void *v43; // eax
  _DWORD *k; // esi
  unsigned int v45; // edx
  unsigned int v46; // eax
  _DWORD *v47; // ebx
  unsigned int v48; // edi
  int v49; // esi
  int v50; // edx
  int *v51; // esi
  void *v52; // eax
  int v53; // ecx
  unsigned int v54; // ebx
  char *v55; // eax
  char *v56; // ecx
  char *v57; // edi
  char *v58; // eax
  unsigned int v59; // edx
  char *v60; // esi
  int *v61; // ebx
  int v62; // eax
  unsigned int v63; // edi
  void *v64; // eax
  unsigned int v65; // ebx
  char *v66; // eax
  char *v67; // esi
  _DWORD ***v68; // edi
  int v69; // eax
  unsigned int i; // esi
  int v71; // edi
  int v72; // ecx
  _DWORD *v73; // esi
  int *v74; // edi
  _DWORD *v75; // edx
  char *v76; // eax
  char *v77; // eax
  int v78; // eax
  int v79; // esi
  int v80; // eax
  int v81; // ecx
  int v82; // eax
  int v83; // esi
  bool v84; // cf
  int v85; // eax
  _DWORD *v86; // [esp-8h] [ebp-68h]
  int v87; // [esp-4h] [ebp-64h]
  void *v88; // [esp+10h] [ebp-50h]
  int *Block; // [esp+14h] [ebp-4Ch]
  unsigned int v90; // [esp+18h] [ebp-48h]
  unsigned int v91; // [esp+1Ch] [ebp-44h]
  _BYTE *v92; // [esp+20h] [ebp-40h]
  char *v93; // [esp+24h] [ebp-3Ch]
  int Src; // [esp+28h] [ebp-38h]
  char *Srca; // [esp+28h] [ebp-38h]
  unsigned int v96; // [esp+2Ch] [ebp-34h]
  unsigned int v97; // [esp+30h] [ebp-30h] BYREF
  void *v98; // [esp+34h] [ebp-2Ch]
  char *v99; // [esp+38h] [ebp-28h]
  unsigned int v100; // [esp+3Ch] [ebp-24h]
  int v101; // [esp+40h] [ebp-20h]
  void *v102; // [esp+44h] [ebp-1Ch]
  void *v103; // [esp+48h] [ebp-18h]
  int v104; // [esp+4Ch] [ebp-14h]
  char *v105; // [esp+50h] [ebp-10h]
  int v106; // [esp+54h] [ebp-Ch]
  _DWORD *v107; // [esp+58h] [ebp-8h]
  char *v108; // [esp+5Ch] [ebp-4h]

  v7 = a1;
  v8 = 0;
  v87 = a1[2];
  v107 = nullptr;
  v102 = nullptr;
  v96 = 0;
  Src = 0;
  v106 = 0;
  v101 = 0;
  Block = nullptr;
  v93 = nullptr;
  v92 = nullptr;
  v91 = 0;
  v103 = nullptr;
  v9 = nullptr;
  v97 = 0;
  v98 = nullptr;
  if ( sub_101535C0(v87) || sub_101535C0(a1[3]) )
  {
    v10 = a3;
    if ( a3 == nullptr )
    {
LABEL_19:
      v12 = a4;
      goto LABEL_20;
    }
LABEL_9:
    v13 = (_DWORD *)sub_1001A870((int)a1);
    v107 = v13;
    if ( v13 == nullptr )
    {
      sub_100F7360(16, 187, 113, (int)"crypto\\ec\\ec_mult.c", 470);
LABEL_62:
      v39 = 0;
      goto LABEL_63;
    }
    v14 = a1[24];
    v97 = v14;
    if ( v14 != 0 && *(_DWORD *)(v14 + 8) != 0 && sub_10165150(a1, v13, **(_DWORD ***)(v14 + 16), (int)a7) == 0 )
    {
      v15 = *(_DWORD *)(v14 + 4);
      v96 = v15;
      v16 = sub_10153680(v10);
      v17 = *(_DWORD *)(v14 + 8);
      v8 = v16 / v15 + 1;
      if ( v8 > v17 )
        v8 = *(_DWORD *)(v14 + 8);
      Src = v8;
      v106 = 1 << (*(_BYTE *)(v14 + 12) - 1);
      if ( *(_DWORD *)(v14 + 20) != v106 * v17 )
      {
        sub_100F7360(16, 187, 68, (int)"crypto\\ec\\ec_mult.c", 498);
        v9 = nullptr;
        goto LABEL_62;
      }
    }
    else
    {
      v8 = 1;
      v97 = 0;
      Src = 1;
      v98 = (void *)1;
    }
    goto LABEL_19;
  }
  v10 = a3;
  if ( a3 != nullptr )
  {
    if ( a4 == 0 )
      return sub_10190C00((int)a1, a2, (int)a3, nullptr, a7);
    goto LABEL_9;
  }
  v12 = a4;
  if ( a4 == 1 )
    return sub_10190C00((int)a1, a2, *a6, *(_DWORD **)a5, a7);
LABEL_20:
  v18 = v8 + v12;
  v19 = 4 * v18;
  v90 = v18;
  Block = (int *)sub_100F45E0(4 * v18);
  v92 = sub_100F45E0(v19);
  v20 = (char *)sub_100F45E0(v19 + 4);
  v93 = v20;
  v21 = sub_100F45E0(v19);
  v88 = v21;
  if ( v20 != nullptr )
    *(_DWORD *)v20 = 0;
  if ( Block == nullptr || v92 == nullptr || v20 == nullptr || v21 == nullptr )
  {
    sub_100F7360(16, 187, 65, (int)"crypto\\ec\\ec_mult.c", 523);
    goto LABEL_61;
  }
  v22 = v98;
  v23 = a4;
  v24 = 0;
  v100 = 0;
  v99 = (char *)v98 + a4;
  if ( (char *)v98 + a4 != nullptr )
  {
    v25 = Block;
    v104 = v93 - (char *)Block;
    v26 = (char *)a6 - (char *)Block;
    v105 = (char *)((char *)a6 - (char *)Block);
    v108 = (char *)(v92 - (_BYTE *)Block);
    do
    {
      if ( v24 >= v23 )
      {
        v28 = a3;
        v27 = sub_10153680(a3);
      }
      else
      {
        v27 = sub_10153680(*(_DWORD **)((char *)v25 + v26));
        v28 = a3;
      }
      if ( v27 < 0x7D0 )
      {
        if ( v27 < 0x320 )
        {
          if ( v27 < 0x12C )
          {
            if ( v27 < 0x46 )
              v29 = 2 - (v27 < 0x14);
            else
              v29 = 3;
          }
          else
          {
            v29 = 4;
          }
        }
        else
        {
          v29 = 5;
        }
      }
      else
      {
        v29 = 6;
      }
      *v25 = v29;
      v100 += 1 << (v29 - 1);
      *(int *)((char *)v25 + v104 + 4) = 0;
      if ( v24 >= a4 )
        v30 = v28;
      else
        v30 = *(_DWORD **)((char *)v25 + (_DWORD)v105);
      v31 = (unsigned int *)&v108[(_DWORD)v25];
      v32 = sub_10188FB0(v30, *v25, (unsigned int *)&v108[(_DWORD)v25]);
      *(int *)((char *)v25 + v104) = (int)v32;
      if ( v32 == nullptr )
        goto LABEL_61;
      v33 = v91;
      v26 = (int)v105;
      if ( *v31 > v91 )
        v33 = *v31;
      v23 = a4;
      ++v24;
      ++v25;
      v91 = v33;
    }
    while ( v24 < (unsigned int)v99 );
    v10 = a3;
    v22 = v98;
  }
  if ( Src != 0 )
  {
    v34 = (_DWORD *)v97;
    if ( v97 != 0 )
    {
      v97 = 0;
      if ( v22 != nullptr )
      {
        sub_100F7360(16, 187, 68, (int)"crypto\\ec\\ec_mult.c", 562);
        goto LABEL_61;
      }
      v35 = v34[3];
      Block[v23] = v35;
      v36 = sub_10188FB0(v10, v35, &v97);
      v98 = v36;
      if ( v36 == nullptr )
      {
LABEL_61:
        v9 = v88;
        goto LABEL_62;
      }
      v37 = v97;
      if ( v97 > v91 )
      {
        if ( v97 >= v96 * Src )
        {
          v45 = a4;
          v46 = v90;
        }
        else
        {
          v38 = (v97 + v96 - 1) / v96;
          if ( v38 > v34[2] )
          {
            sub_100F7360(16, 187, 68, (int)"crypto\\ec\\ec_mult.c", 605);
            sub_100F4610(v36);
            goto LABEL_61;
          }
          v45 = a4;
          v46 = a4 + v38;
          v90 = v46;
        }
        Srca = v36;
        v47 = (_DWORD *)v34[4];
        v48 = v45;
        if ( v45 < v46 )
        {
          v49 = 4 * v45;
          v50 = v93 - v92;
          v51 = (int *)&v92[v49];
          v105 = (char *)(v93 - v92);
          v108 = (char *)((_BYTE *)v88 - v92);
          while ( 1 )
          {
            v7 = a1;
            if ( v48 >= v90 - 1 )
            {
              *v51 = v37;
            }
            else
            {
              *v51 = v96;
              if ( v37 < v96 )
              {
                sub_100F7360(16, 187, 68, (int)"crypto\\ec\\ec_mult.c", 620);
                sub_100F4610(v98);
                goto LABEL_61;
              }
              v97 = v37 - v96;
            }
            *(int *)((char *)v51 + v50 + 4) = 0;
            v52 = sub_100F45E0(*v51);
            *(int *)((char *)v51 + (_DWORD)v105) = (int)v52;
            if ( v52 == nullptr )
            {
              sub_100F7360(16, 187, 65, (int)"crypto\\ec\\ec_mult.c", 635);
              sub_100F4610(v98);
              goto LABEL_61;
            }
            memmove(v52, Srca, *v51);
            v53 = v91;
            if ( *v51 > v91 )
              v53 = *v51;
            v91 = v53;
            if ( *v47 == 0 )
            {
              sub_100F7360(16, 187, 68, (int)"crypto\\ec\\ec_mult.c", 644);
              sub_100F4610(v98);
              goto LABEL_61;
            }
            ++v48;
            *(int *)((char *)v51++ + (_DWORD)v108) = (int)v47;
            v47 += v106;
            Srca += v96;
            if ( v48 >= v90 )
              break;
            v37 = v97;
            v50 = (int)v105;
          }
        }
        sub_100F4610(v98);
      }
      else
      {
        v90 = a4 + 1;
        *(_DWORD *)&v93[4 * a4] = v36;
        *(_DWORD *)&v93[4 * a4 + 4] = 0;
        *(_DWORD *)&v92[4 * a4] = v37;
        *((_DWORD *)v88 + a4) = v34[4];
      }
    }
    else if ( v22 != (void *)1 )
    {
      sub_100F7360(16, 187, 68, (int)"crypto\\ec\\ec_mult.c", 553);
      goto LABEL_61;
    }
  }
  v54 = v100;
  v55 = (char *)sub_100F45E0(4 * v100 + 4);
  v56 = v55;
  v103 = v55;
  if ( v55 == nullptr )
  {
    sub_100F7360(16, 187, 65, (int)"crypto\\ec\\ec_mult.c", 664);
    goto LABEL_61;
  }
  v57 = v99;
  v58 = &v55[4 * v54];
  v59 = 0;
  v105 = v58;
  *(_DWORD *)v58 = 0;
  v60 = v56;
  v106 = 0;
  if ( v57 != nullptr )
  {
    v61 = Block;
    v62 = (_BYTE *)v88 - (_BYTE *)Block;
    v108 = (char *)((_BYTE *)v88 - (_BYTE *)Block);
    do
    {
      *(int *)((char *)v61 + v62) = (int)v60;
      v63 = 0;
      if ( 1 << (*(_BYTE *)v61 - 1) != 0 )
      {
        do
        {
          v64 = sub_101655F0(v7);
          *(_DWORD *)v60 = v64;
          if ( v64 == nullptr )
            goto LABEL_61;
          ++v63;
          v60 += 4;
        }
        while ( v63 < 1 << (*(_BYTE *)v61 - 1) );
        v59 = v106;
      }
      v57 = v99;
      v62 = (int)v108;
      ++v59;
      ++v61;
      v106 = v59;
    }
    while ( v59 < (unsigned int)v99 );
    v58 = v105;
  }
  if ( v60 != v58 )
  {
    sub_100F7360(16, 187, 68, (int)"crypto\\ec\\ec_mult.c", 681);
    goto LABEL_61;
  }
  v102 = sub_101655F0(v7);
  if ( v102 != nullptr )
  {
    v65 = 0;
    if ( v57 != nullptr )
    {
      v66 = (char *)(a5 - (_BYTE *)v88);
      v67 = (char *)((char *)Block - (_BYTE *)v88);
      v68 = (_DWORD ***)v88;
      v108 = (char *)(a5 - (_BYTE *)v88);
      v98 = (void *)((char *)Block - (_BYTE *)v88);
      do
      {
        if ( v65 >= a4 )
          v69 = sub_101651E0(**v68, v107);
        else
          v69 = sub_101651E0(**v68, *(_DWORD **)((char *)v68 + (_DWORD)v66));
        if ( v69 == 0 )
          goto LABEL_61;
        if ( *(_DWORD ***)((char *)v68 + (_DWORD)v67) > (_DWORD **)1 )
        {
          if ( sub_10165260(v7, v102, **v68, (int)a7) == 0 )
            goto LABEL_61;
          for ( i = 1; i < 1 << (*((_BYTE *)v68 + (_DWORD)v98) - 1); ++i )
          {
            if ( sub_10165060(v7, (*v68)[i], (*v68)[i - 1], v102, (int)a7) == 0 )
              goto LABEL_61;
          }
          v67 = (char *)v98;
        }
        v66 = v108;
        ++v65;
        ++v68;
      }
      while ( v65 < (unsigned int)v99 );
    }
    v71 = (int)a7;
    if ( sub_10165850(v7, v100, (int)v103, (int)a7) == 0 )
      goto LABEL_61;
    v72 = v91 - 1;
    v39 = 1;
    v100 = v91 - 1;
    if ( (int)(v91 - 1) < 0 )
      goto LABEL_144;
    while ( 1 )
    {
      v73 = a1;
      if ( v39 == 0 )
      {
        if ( sub_10165260(a1, a2, a2, v71) == 0 )
          goto LABEL_61;
        v72 = v100;
      }
      v106 = 0;
      if ( v90 == 0 )
        goto LABEL_138;
      v74 = (int *)v88;
      v75 = (_DWORD *)(v92 - v93);
      v76 = (char *)(v93 - (_BYTE *)v88);
      v107 = (_DWORD *)(v92 - v93);
      v108 = (char *)(v93 - (_BYTE *)v88);
      do
      {
        v77 = &v76[(_DWORD)v74];
        if ( *(_DWORD *)((char *)v75 + (_DWORD)v77) <= (unsigned int)v72 )
          goto LABEL_136;
        v78 = *(_DWORD *)v77;
        v79 = *(char *)(v78 + v72);
        if ( *(_BYTE *)(v78 + v72) == 0 )
          goto LABEL_135;
        v80 = v79 < 0;
        if ( v79 < 0 )
          v79 = -v79;
        v81 = v101;
        if ( v80 != v101 )
        {
          if ( v39 == 0 )
          {
            if ( sub_101653D0(a1, a2, (int)a7) == 0 )
              goto LABEL_61;
            v81 = v101;
          }
          v101 = v81 == 0;
        }
        v82 = *v74;
        v83 = v79 >> 1;
        if ( v39 != 0 )
        {
          v39 = 0;
          if ( sub_101651E0(a2, *(_DWORD **)(v82 + 4 * v83)) == 0 )
            goto LABEL_149;
          v72 = v100;
          v75 = v107;
LABEL_135:
          v73 = a1;
          goto LABEL_136;
        }
        v86 = *(_DWORD **)(v82 + 4 * v83);
        v73 = a1;
        if ( sub_10165060(a1, a2, a2, v86, (int)a7) == 0 )
          goto LABEL_61;
        v72 = v100;
        v75 = v107;
LABEL_136:
        ++v74;
        v84 = ++v106 < v90;
        v76 = v108;
      }
      while ( v84 );
      v71 = (int)a7;
LABEL_138:
      v100 = --v72;
      if ( v72 < 0 )
      {
        if ( v39 == 0 )
        {
          if ( v101 != 0 )
          {
            v85 = sub_101653D0(v73, a2, v71);
            goto LABEL_145;
          }
          goto LABEL_146;
        }
LABEL_144:
        v85 = sub_101657F0((int)a1, a2);
LABEL_145:
        if ( v85 != 0 )
        {
LABEL_146:
          v9 = v88;
          v39 = 1;
          goto LABEL_63;
        }
        goto LABEL_61;
      }
    }
  }
  v39 = 0;
LABEL_149:
  v9 = v88;
LABEL_63:
  sub_101652F0(v102);
  sub_100F4610(Block);
  sub_100F4610(v92);
  if ( v93 != nullptr )
  {
    v40 = *(void **)v93;
    for ( j = v93; v40 != nullptr; j += 4 )
    {
      sub_100F4610(v40);
      v40 = *((void **)j + 1);
    }
    sub_100F4610(v93);
  }
  v42 = v103;
  if ( v103 != nullptr )
  {
    v43 = *(void **)v103;
    for ( k = v103; v43 != nullptr; ++k )
    {
      sub_10165110(v43);
      v43 = (void *)k[1];
    }
    sub_100F4610(v42);
  }
  sub_100F4610(v9);
  return v39;
}
