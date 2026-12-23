__int64 __fastcall sub_1800664B0(int a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // r9
  int v6; // ecx
  int v7; // eax
  unsigned __int8 *v8; // rax
  int v9; // ecx
  int v10; // edx
  unsigned __int8 *v11; // rax
  int v12; // ecx
  int v13; // edx
  int v14; // r11d
  int v15; // r14d
  int v16; // edi
  int v17; // eax
  int v18; // esi
  int v19; // r10d
  unsigned __int8 *v20; // rcx
  int v21; // eax
  int v22; // edx
  int v23; // edi
  int v24; // r11d
  _DWORD *v25; // r10
  unsigned __int8 *v26; // rcx
  int v27; // eax
  int v28; // edx
  __int64 v29; // rax
  __int64 v30; // r10
  __int64 v31; // r11
  __int64 v32; // r8
  unsigned __int8 *v33; // rax
  __int64 v34; // r8
  int v35; // ecx
  int v36; // edx
  unsigned __int8 *v37; // rax
  int v38; // ecx
  int v39; // edx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  bool v43; // zf

  v2 = a1;
  if ( (unsigned int)sub_18005D980(a1) == 0 )
  {
    v5 = qword_1804FC650[v2];
    if ( *(_DWORD *)(v5 + 27548) == 1 || *(_DWORD *)(a2 + 4736) != 1 )
    {
      v6 = *(_DWORD *)(v5 + 80);
      v7 = *(_DWORD *)(a2 + 4708);
      if ( v6 == v7
        && *(_DWORD *)(a2 + 4) != 1
        && *(_DWORD *)(v5 + 11216) != 1
        && (v6 != 1 || *(int *)(v5 + 76) < 11)
        && (v7 != 1 || *(int *)(a2 + 4764) < 11)
        && (*(_DWORD *)(v5 + 27560) != 1
         || *(_DWORD *)(a2 + 4756) != 1
         || *(_QWORD *)(v5 + 27568) == *(_QWORD *)(a2 + 4728))
        && *(_DWORD *)(v5 + 240) == *(_DWORD *)(a2 + 4768)
        && *(_DWORD *)(v5 + 244) == *(_DWORD *)(a2 + 16)
        && *(_DWORD *)(v5 + 260) == *(_DWORD *)(a2 + 20)
        && *(_DWORD *)(v5 + 304) == *(_DWORD *)(a2 + 64)
        && *(_DWORD *)(v5 + 248) == *(_DWORD *)(a2 + 12)
        && *(_DWORD *)(v5 + 72) == *(_DWORD *)(a2 + 4760) )
      {
        v8 = (unsigned __int8 *)(v5 + 4);
        do
        {
          v9 = v8[a2 + 148 - (v5 + 4)];
          v10 = *v8 - v9;
          if ( v10 != 0 )
            break;
          ++v8;
        }
        while ( v9 != 0 );
        if ( v10 == 0 )
        {
          v11 = (unsigned __int8 *)(v5 + 11185);
          do
          {
            v12 = v11[a2 + 661 - (v5 + 11185)];
            v13 = *v11 - v12;
            if ( v13 != 0 )
              break;
            ++v11;
          }
          while ( v12 != 0 );
          if ( v13 == 0 )
          {
            v14 = *(_DWORD *)(a2 + 2468);
            if ( *(_DWORD *)(v5 + 27404) == v14 )
            {
              v15 = *(_DWORD *)(a2 + 1200);
              if ( *(_DWORD *)(v5 + 11200) != v15 )
                return 1;
              if ( *(_DWORD *)(v5 + 11208) != *(_DWORD *)(a2 + 2464) )
                return 1;
              if ( *(_DWORD *)(v5 + 144) != *(_DWORD *)(a2 + 2448) )
                return 1;
              v16 = *(_DWORD *)(a2 + 136);
              if ( *(_DWORD *)(v5 + 252) != v16 || *(_DWORD *)(v5 + 256) != *(_DWORD *)(a2 + 144) )
                return 1;
              v17 = *(_DWORD *)(a2 + 2456);
              if ( v17 != 0 || *(int *)(a2 + 4764) < 4 )
              {
                if ( *(_DWORD *)v5 == 60 * v17 )
                  goto LABEL_41;
                return 1;
              }
              if ( *(_DWORD *)v5 != 0xFFFFFFF )
                return 1;
LABEL_41:
              v18 = 0;
              v19 = 0;
              if ( v14 <= 0 )
              {
LABEL_47:
                if ( v16 == 1 )
                {
                  v23 = *(_DWORD *)(a2 + 1580);
                  v24 = 0;
                  if ( v23 > 0 )
                  {
                    v25 = (_DWORD *)(a2 + 108);
                    do
                    {
                      v26 = (unsigned __int8 *)(17LL * v24 + v5 + 15252);
                      do
                      {
                        v27 = v26[a2 + 1584 - (v5 + 15252)];
                        v28 = *v26 - v27;
                        if ( v28 != 0 )
                          break;
                        ++v26;
                      }
                      while ( v27 != 0 );
                      if ( v28 != 0 || *(_DWORD *)((char *)v25 + v5 - a2 + 23268) != *v25 )
                        return 1;
                      ++v24;
                      ++v25;
                    }
                    while ( v24 < v23 );
                  }
                }
                if ( v15 > 0 )
                {
                  do
                  {
                    v29 = 17LL * v18;
                    v30 = v29 + a2;
                    v31 = v29 + v5;
                    v32 = v29 + a2 + 1204;
                    v33 = (unsigned __int8 *)(v29 + v5 + 348);
                    v34 = v32 - (_QWORD)v33;
                    do
                    {
                      v35 = v33[v34];
                      v36 = *v33 - v35;
                      if ( v36 != 0 )
                        break;
                      ++v33;
                    }
                    while ( v35 != 0 );
                    if ( v36 != 0 )
                      return 1;
                    v37 = (unsigned __int8 *)(v31 + 535);
                    do
                    {
                      v38 = v37[v30 + 1391 - (v31 + 535)];
                      v39 = *v37 - v38;
                      if ( v39 != 0 )
                        break;
                      ++v37;
                    }
                    while ( v38 != 0 );
                    if ( v39 != 0 )
                      return 1;
                  }
                  while ( ++v18 < v15 );
                }
                v40 = *(_DWORD *)(a2 + 8);
                if ( v40 != 0 )
                {
                  v41 = v40 - 1;
                  if ( v41 != 0 )
                  {
                    v42 = v41 - 1;
                    if ( v42 != 0 )
                    {
                      if ( v42 != 1 )
                        return 2;
                      v43 = *(_DWORD *)(v5 + 116) == 3;
                    }
                    else
                    {
                      v43 = *(_DWORD *)(v5 + 116) == 2;
                    }
                  }
                  else
                  {
                    v43 = *(_DWORD *)(v5 + 116) == 0;
                  }
                }
                else
                {
                  v43 = *(_DWORD *)(v5 + 116) == 1;
                }
                if ( !v43 )
                  return 1;
                return 2;
              }
              while ( 1 )
              {
                v20 = (unsigned __int8 *)(17LL * v19 + v5 + 27408);
                do
                {
                  v21 = v20[a2 + 2472 - (v5 + 27408)];
                  v22 = *v20 - v21;
                  if ( v22 != 0 )
                    break;
                  ++v20;
                }
                while ( v21 != 0 );
                if ( v22 != 0 )
                  return 1;
                if ( ++v19 >= v14 )
                  goto LABEL_47;
              }
            }
          }
        }
      }
    }
  }
  return 1;
}
