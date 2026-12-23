__int64 __fastcall sub_1800B31B0(__int64 a1, __int64 a2, int a3)
{
  int v7; // r15d
  int v8; // eax
  int v9; // r10d
  int v10; // r14d
  int v11; // r11d
  int v12; // ebp
  int v13; // r9d
  unsigned __int8 *v14; // rcx
  int v15; // eax
  int v16; // edx
  int v17; // ebx
  _DWORD *v18; // r10
  unsigned __int8 *v19; // rcx
  int v20; // eax
  int v21; // edx
  int v22; // r10d
  __int64 v23; // rbx
  __int64 v24; // r11
  __int64 v25; // r8
  unsigned __int8 *v26; // rax
  __int64 v27; // r8
  int v28; // ecx
  int v29; // edx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r9
  _DWORD *v33; // rcx
  int v34; // r10d
  char *v35; // r8
  __int64 v36; // r11
  int v37; // eax
  unsigned __int8 *v38; // rcx
  int v39; // eax
  int v40; // edx
  int v41; // eax
  unsigned __int8 *v42; // rcx
  int v43; // eax
  int v44; // edx
  unsigned __int8 *v45; // rax
  int v46; // ecx
  int v47; // edx
  unsigned __int8 *v48; // rax
  int v49; // ecx
  int v50; // edx
  int v51; // r9d
  unsigned __int8 *v52; // rcx
  int v53; // eax
  int v54; // edx
  _QWORD *i; // r9
  unsigned __int8 *v56; // rax
  __int64 v57; // r8
  int v58; // ecx
  int v59; // edx
  unsigned __int8 *v60; // rax
  int v61; // ecx
  int v62; // edx

  sub_180025630(2u, off_1804A3BB8[0], 692, aEntered_50);
  if ( a3 == 1 && ((unsigned int)sub_1801262F0(a1) != 0 || (unsigned int)sub_1801262F0(a2) != 0) )
    return 0;
  if ( *(_DWORD *)(a1 + 84) != 0 )
    return 0;
  v7 = *(_DWORD *)(a1 + 11120);
  if ( v7 == 1 )
    return 0;
  if ( *(_DWORD *)(a2 + 84) != 0 )
    return 0;
  v8 = *(_DWORD *)(a2 + 11120);
  if ( v8 == 1 || v7 == 2 && v8 == 0 )
    return 0;
  if ( v7 == 0 && v8 == 2 )
    return 0;
  if ( *(_DWORD *)(a1 + 27440) != *(_DWORD *)(a2 + 27440)
    || *(_DWORD *)(a1 + 27452) == 1
    && *(_DWORD *)(a2 + 27452) == 1
    && *(_QWORD *)(a1 + 27464) != *(_QWORD *)(a2 + 27464) )
  {
    return 0;
  }
  if ( *(_DWORD *)(a1 + 144) != *(_DWORD *)(a2 + 144) )
    return 0;
  if ( *(_DWORD *)(a1 + 148) != *(_DWORD *)(a2 + 148) )
    return 0;
  if ( *(_DWORD *)(a1 + 152) != *(_DWORD *)(a2 + 152) )
    return 0;
  if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(a2 + 76) )
    return 0;
  v9 = *(_DWORD *)(a2 + 27308);
  if ( *(_DWORD *)(a1 + 27308) != v9 )
    return 0;
  v10 = *(_DWORD *)(a2 + 11104);
  if ( *(_DWORD *)(a1 + 11104) != v10 )
    return 0;
  if ( *(_DWORD *)(a1 + 11112) != *(_DWORD *)(a2 + 11112) )
    return 0;
  if ( *(_DWORD *)(a1 + 140) != *(_DWORD *)(a2 + 140) )
    return 0;
  v11 = *(_DWORD *)(a1 + 156);
  if ( v11 != *(_DWORD *)(a2 + 156) || *(_DWORD *)(a1 + 160) != *(_DWORD *)(a2 + 160) )
    return 0;
  v12 = 0;
  v13 = 0;
  if ( v9 > 0 )
  {
    do
    {
      v14 = (unsigned __int8 *)(17LL * v13 + a1 + 27312);
      do
      {
        v15 = v14[a2 - a1];
        v16 = *v14 - v15;
        if ( v16 != 0 )
          break;
        ++v14;
      }
      while ( v15 != 0 );
      if ( v16 != 0 )
        return 0;
    }
    while ( ++v13 < v9 );
  }
  if ( v11 == 1 )
  {
    v17 = *(_DWORD *)(a1 + 11124);
    v13 = 0;
    if ( v17 > 0 )
    {
      v18 = (_DWORD *)(a2 + 23280);
      do
      {
        v19 = (unsigned __int8 *)(17LL * v13 + a1 + 15156);
        do
        {
          v20 = v19[a2 - a1];
          v21 = *v19 - v20;
          if ( v21 != 0 )
            break;
          ++v19;
        }
        while ( v20 != 0 );
        if ( v21 != 0 || *(_DWORD *)((char *)v18 + a1 - a2) != *v18 )
          return 0;
        ++v13;
        ++v18;
      }
      while ( v13 < v17 );
    }
  }
  if ( v7 == 2 )
  {
    v22 = 0;
    v23 = 8LL * v13 + 15280;
    v24 = *(_QWORD *)(v23 + a1);
    while ( v24 != 0 )
    {
      v25 = *(_QWORD *)(v23 + a2);
      if ( v25 == 0 )
        return 0;
      v26 = *(unsigned __int8 **)(v23 + a1);
      v27 = v25 - v24;
      do
      {
        v28 = v26[v27];
        v29 = *v26 - v28;
        if ( v29 != 0 )
          break;
        ++v26;
      }
      while ( v28 != 0 );
      if ( v29 != 0 )
        return 0;
      ++v22;
    }
    if ( *(_QWORD *)(v23 + a2) != 0 )
      return 0;
    v30 = v22 + v13;
    v31 = 0;
    v32 = v22 + v13;
    if ( v30 > 0 )
    {
      v33 = (_DWORD *)(a2 + 11128);
      while ( *(_DWORD *)((char *)v33 + a1 - a2) == *v33 )
      {
        ++v31;
        ++v33;
        if ( v31 >= v32 )
          goto LABEL_57;
      }
      return 0;
    }
  }
LABEL_57:
  v34 = 0;
  if ( v10 > 0 )
  {
    v35 = (char *)(a2 + 164);
    v36 = a1 - a2;
    do
    {
      v37 = *(_DWORD *)&v35[v36];
      if ( (v37 & 0x80u) != 0 || *v35 < 0 )
      {
        if ( v37 != *(_DWORD *)v35 )
          return 0;
        v38 = (unsigned __int8 *)(17LL * v34 + a1 + 252);
        do
        {
          v39 = v38[a2 - a1];
          v40 = *v38 - v39;
          if ( v40 != 0 )
            break;
          ++v38;
        }
        while ( v39 != 0 );
        if ( v40 != 0 )
          return 0;
      }
      v41 = *(_DWORD *)&v35[v36 + 44];
      if ( (v41 & 0x80u) != 0 || v35[44] < 0 )
      {
        if ( v41 != *((_DWORD *)v35 + 11) )
          return 0;
        v42 = (unsigned __int8 *)(17LL * v34 + a1 + 439);
        do
        {
          v43 = v42[a2 - a1];
          v44 = *v42 - v43;
          if ( v44 != 0 )
            break;
          ++v42;
        }
        while ( v43 != 0 );
        if ( v44 != 0 )
          return 0;
      }
      ++v34;
      v35 += 4;
    }
    while ( v34 < v10 );
  }
  if ( *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4) && *(_DWORD *)(a1 + 116) == *(_DWORD *)(a2 + 116) )
  {
    if ( v7 != 2 )
      return 1;
    if ( *(_DWORD *)(a1 + 88) == *(_DWORD *)(a2 + 88) )
    {
      v45 = (unsigned __int8 *)(a1 + 9088);
      do
      {
        v46 = v45[a2 - a1];
        v47 = *v45 - v46;
        if ( v47 != 0 )
          break;
        ++v45;
      }
      while ( v46 != 0 );
      if ( v47 == 0 )
      {
        v48 = (unsigned __int8 *)(a1 + 11089);
        do
        {
          v49 = v48[a2 - a1];
          v50 = *v48 - v49;
          if ( v50 != 0 )
            break;
          ++v48;
        }
        while ( v49 != 0 );
        if ( v50 == 0 )
        {
          v51 = *(_DWORD *)(a2 + 11108);
          if ( *(_DWORD *)(a1 + 11108) == v51 )
          {
            if ( v51 > 0 )
            {
              do
              {
                v52 = (unsigned __int8 *)(65LL * v12 + a1 + 626);
                do
                {
                  v53 = v52[a2 - a1];
                  v54 = *v52 - v53;
                  if ( v54 != 0 )
                    break;
                  ++v52;
                }
                while ( v53 != 0 );
                if ( v54 != 0 )
                  return 0;
              }
              while ( ++v12 < v51 );
            }
            for ( i = (_QWORD *)(a2 + 1088); ; ++i )
            {
              v56 = *(unsigned __int8 **)((char *)i + a1 - a2);
              if ( v56 == nullptr )
                break;
              if ( *i == 0 )
                return 0;
              v57 = *i - (_QWORD)v56;
              do
              {
                v58 = v56[v57];
                v59 = *v56 - v58;
                if ( v59 != 0 )
                  break;
                ++v56;
              }
              while ( v58 != 0 );
              if ( v59 != 0 )
                return 0;
            }
            if ( *i == 0
              && *(_DWORD *)(a1 + 11116) == *(_DWORD *)(a2 + 11116)
              && *(_DWORD *)(a1 + 27444) == *(_DWORD *)(a2 + 27444)
              && *(_DWORD *)(a1 + 27448) == *(_DWORD *)(a2 + 27448)
              && *(_DWORD *)(a1 + 27456) == *(_DWORD *)(a2 + 27456)
              && *(_DWORD *)(a1 + 27472) == *(_DWORD *)(a2 + 27472)
              && *(_DWORD *)(a1 + 27476) == *(_DWORD *)(a2 + 27476)
              && *(_DWORD *)(a1 + 27484) == *(_DWORD *)(a2 + 27484)
              && *(_DWORD *)(a1 + 27488) == *(_DWORD *)(a2 + 27488)
              && *(_DWORD *)(a1 + 27492) == *(_DWORD *)(a2 + 27492)
              && *(_DWORD *)(a1 + 27496) == *(_DWORD *)(a2 + 27496)
              && *(_DWORD *)(a1 + 27500) == *(_DWORD *)(a2 + 27500)
              && *(_DWORD *)(a1 + 27504) == *(_DWORD *)(a2 + 27504)
              && *(_DWORD *)(a1 + 27508) == *(_DWORD *)(a2 + 27508)
              && *(_DWORD *)(a1 + 27512) == *(_DWORD *)(a2 + 27512)
              && *(_DWORD *)(a1 + 27520) == *(_DWORD *)(a2 + 27520)
              && *(_DWORD *)(a1 + 27524) == *(_DWORD *)(a2 + 27524)
              && *(_DWORD *)(a1 + 27516) == *(_DWORD *)(a2 + 27516)
              && *(_DWORD *)(a1 + 27528) == *(_DWORD *)(a2 + 27528)
              && *(_DWORD *)(a1 + 27532) == *(_DWORD *)(a2 + 27532)
              && *(_DWORD *)(a1 + 27536) == *(_DWORD *)(a2 + 27536) )
            {
              v60 = (unsigned __int8 *)(a1 + 27540);
              do
              {
                v61 = v60[a2 - a1];
                v62 = *v60 - v61;
                if ( v62 != 0 )
                  break;
                ++v60;
              }
              while ( v61 != 0 );
              if ( v62 == 0 && *(_DWORD *)(a1 + 27936) == *(_DWORD *)(a2 + 27936) )
                return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}
