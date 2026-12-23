__int64 __fastcall sub_18001EA60(__int64 a1, __int64 a2)
{
  unsigned __int8 *v4; // rax
  __int64 v5; // r10
  int v6; // ecx
  int v7; // r8d
  unsigned __int8 *v8; // rax
  int v9; // ecx
  int v10; // r8d
  int v11; // ebp
  int v12; // r15d
  unsigned int v13; // r12d
  int v14; // ebx
  _DWORD *v15; // r11
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // r10
  unsigned __int8 *v21; // rax
  __int64 v22; // r10
  int v23; // ecx
  int v24; // r8d
  unsigned __int8 *v25; // rax
  int v26; // ecx
  int v27; // r8d
  int v28; // ebx
  _DWORD *v29; // r10
  __int64 v30; // rdi
  unsigned __int8 *v31; // rcx
  int v32; // eax
  int v33; // r8d
  int v34; // eax
  __int64 v35; // r8
  _DWORD *v36; // rcx
  int v37; // ebx
  int v38; // r11d
  unsigned __int8 *v39; // rcx
  int v40; // eax
  int v41; // r8d
  int v42; // ebx
  int v43; // r11d
  unsigned __int8 *v44; // rcx
  int v45; // eax
  int v46; // r8d
  unsigned __int8 *v47; // rax
  int v48; // ecx
  int v49; // r8d

  if ( a1 != 0
    && a2 != 0
    && *(_DWORD *)a1 == *(_DWORD *)a2
    && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4)
    && *(_DWORD *)(a1 + 8) == *(_DWORD *)(a2 + 8)
    && *(_DWORD *)(a1 + 12) == *(_DWORD *)(a2 + 12)
    && *(_DWORD *)(a1 + 16) == *(_DWORD *)(a2 + 16)
    && *(_DWORD *)(a1 + 136) == *(_DWORD *)(a2 + 136)
    && *(_DWORD *)(a1 + 140) == *(_DWORD *)(a2 + 140)
    && *(_DWORD *)(a1 + 144) == *(_DWORD *)(a2 + 144) )
  {
    v4 = (unsigned __int8 *)(a1 + 148);
    v5 = a2 - a1;
    do
    {
      v6 = v4[v5];
      v7 = *v4 - v6;
      if ( v7 != 0 )
        break;
      ++v4;
    }
    while ( v6 != 0 );
    if ( v7 == 0 )
    {
      v8 = (unsigned __int8 *)(a1 + 661);
      do
      {
        v9 = v8[a2 - a1];
        v10 = *v8 - v9;
        if ( v10 != 0 )
          break;
        ++v8;
      }
      while ( v9 != 0 );
      if ( v10 == 0
        && *(_DWORD *)(a1 + 1176) == *(_DWORD *)(a2 + 1176)
        && *(_DWORD *)(a1 + 1180) == *(_DWORD *)(a2 + 1180)
        && *(_DWORD *)(a1 + 1184) == *(_DWORD *)(a2 + 1184)
        && *(_DWORD *)(a1 + 1188) == *(_DWORD *)(a2 + 1188)
        && *(_DWORD *)(a1 + 1192) == *(_DWORD *)(a2 + 1192)
        && *(_DWORD *)(a1 + 1196) == *(_DWORD *)(a2 + 1196) )
      {
        v11 = *(_DWORD *)(a1 + 1200);
        if ( v11 != *(_DWORD *)(a2 + 1200) )
          return 1;
        v12 = *(_DWORD *)(a1 + 1580);
        if ( v12 != *(_DWORD *)(a2 + 1580) )
          return 1;
        v13 = 0;
        v14 = 0;
        if ( v11 > 0 )
        {
          v15 = (_DWORD *)(a2 + 20);
          v16 = a1 - a2;
          while ( *(_DWORD *)((char *)v15 + v16) == *v15 && *(_DWORD *)((char *)v15 + v16 + 44) == v15[11] )
          {
            v17 = 17LL * v14;
            v18 = v17 + a2;
            v19 = v17 + a1;
            v20 = v17 + a2 + 1204;
            v21 = (unsigned __int8 *)(v17 + a1 + 1204);
            v22 = v20 - (_QWORD)v21;
            do
            {
              v23 = v21[v22];
              v24 = *v21 - v23;
              if ( v24 != 0 )
                break;
              ++v21;
            }
            while ( v23 != 0 );
            if ( v24 != 0 )
              break;
            v25 = (unsigned __int8 *)(v19 + 1391);
            do
            {
              v26 = v25[v18 - v19];
              v27 = *v25 - v26;
              if ( v27 != 0 )
                break;
              ++v25;
            }
            while ( v26 != 0 );
            if ( v27 != 0 )
              break;
            ++v14;
            ++v15;
            if ( v14 >= v11 )
              goto LABEL_43;
          }
          return 1;
        }
LABEL_43:
        v28 = 0;
        if ( v12 > 0 )
        {
          v29 = (_DWORD *)(a2 + 108);
          v30 = a1 - a2;
          while ( *(_DWORD *)((char *)v29 + v30) == *v29 )
          {
            v31 = (unsigned __int8 *)(17LL * v28 + a1 + 1584);
            do
            {
              v32 = v31[a2 - a1];
              v33 = *v31 - v32;
              if ( v33 != 0 )
                break;
              ++v31;
            }
            while ( v32 != 0 );
            if ( v33 != 0 || *(_DWORD *)((char *)v29 + v30 + 1852) != v29[463] )
              break;
            ++v28;
            ++v29;
            if ( v28 >= v12 )
              goto LABEL_52;
          }
          return 1;
        }
LABEL_52:
        v34 = *(_DWORD *)(a1 + 4776);
        if ( v34 != *(_DWORD *)(a2 + 4776) )
          return 1;
        v35 = 0;
        if ( v34 > 0 )
        {
          v36 = (_DWORD *)(a2 + 1704);
          while ( *(_DWORD *)((char *)v36 + a1 - a2) == *v36 )
          {
            ++v35;
            ++v36;
            if ( v35 >= *(int *)(a1 + 4776) )
              goto LABEL_57;
          }
          return 1;
        }
LABEL_57:
        if ( *(_DWORD *)(a1 + 1956) != *(_DWORD *)(a2 + 1956) )
          return 1;
        v37 = *(_DWORD *)(a2 + 1988);
        if ( *(_DWORD *)(a1 + 1988) != v37 )
          return 1;
        v38 = 0;
        if ( v37 > 0 )
        {
          do
          {
            v39 = (unsigned __int8 *)(65LL * v38 + a1 + 1992);
            do
            {
              v40 = v39[a2 - a1];
              v41 = *v39 - v40;
              if ( v41 != 0 )
                break;
              ++v39;
            }
            while ( v40 != 0 );
            if ( v41 != 0 )
              return 1;
          }
          while ( ++v38 < v37 );
        }
        if ( *(_DWORD *)(a1 + 2448) != *(_DWORD *)(a2 + 2448) )
          return 1;
        if ( *(_DWORD *)(a1 + 2452) != *(_DWORD *)(a2 + 2452) )
          return 1;
        if ( *(_DWORD *)(a1 + 2456) != *(_DWORD *)(a2 + 2456) )
          return 1;
        if ( *(_DWORD *)(a1 + 2460) != *(_DWORD *)(a2 + 2460) )
          return 1;
        if ( *(_DWORD *)(a1 + 2464) != *(_DWORD *)(a2 + 2464) )
          return 1;
        v42 = *(_DWORD *)(a1 + 2468);
        if ( v42 != *(_DWORD *)(a2 + 2468) )
          return 1;
        v43 = 0;
        if ( v42 > 0 )
        {
          do
          {
            v44 = (unsigned __int8 *)(17LL * v43 + a1 + 2472);
            do
            {
              v45 = v44[a2 - a1];
              v46 = *v44 - v45;
              if ( v46 != 0 )
                break;
              ++v44;
            }
            while ( v45 != 0 );
            if ( v46 != 0 )
              return 1;
          }
          while ( ++v43 < v42 );
        }
        v47 = (unsigned __int8 *)(a1 + 2591);
        do
        {
          v48 = v47[a2 - a1];
          v49 = *v47 - v48;
          if ( v49 != 0 )
            break;
          ++v47;
        }
        while ( v48 != 0 );
        if ( v49 != 0
          || *(_DWORD *)(a1 + 4708) != *(_DWORD *)(a2 + 4708)
          || *(_DWORD *)(a1 + 4712) != *(_DWORD *)(a2 + 4712)
          || *(_DWORD *)(a1 + 4716) != *(_DWORD *)(a2 + 4716)
          || *(_DWORD *)(a1 + 4720) != *(_DWORD *)(a2 + 4720)
          || *(_QWORD *)(a1 + 4728) != *(_QWORD *)(a2 + 4728)
          || *(_DWORD *)(a1 + 4736) != *(_DWORD *)(a2 + 4736)
          || *(_DWORD *)(a1 + 4740) != *(_DWORD *)(a2 + 4740)
          || *(_DWORD *)(a1 + 4744) != *(_DWORD *)(a2 + 4744)
          || *(_DWORD *)(a1 + 4752) != *(_DWORD *)(a2 + 4752)
          || *(_DWORD *)(a1 + 4756) != *(_DWORD *)(a2 + 4756)
          || *(_DWORD *)(a1 + 4760) != *(_DWORD *)(a2 + 4760)
          || *(_DWORD *)(a1 + 4764) != *(_DWORD *)(a2 + 4764)
          || *(_DWORD *)(a1 + 4768) != *(_DWORD *)(a2 + 4768)
          || *(_DWORD *)(a1 + 4772) != *(_DWORD *)(a2 + 4772)
          || *(_DWORD *)(a1 + 4780) != *(_DWORD *)(a2 + 4780)
          || *(_DWORD *)(a1 + 4784) != *(_DWORD *)(a2 + 4784) )
        {
          return 1;
        }
        LOBYTE(v13) = *(_DWORD *)(a1 + 4792) != *(_DWORD *)(a2 + 4792);
        return v13;
      }
    }
  }
  return 1;
}
