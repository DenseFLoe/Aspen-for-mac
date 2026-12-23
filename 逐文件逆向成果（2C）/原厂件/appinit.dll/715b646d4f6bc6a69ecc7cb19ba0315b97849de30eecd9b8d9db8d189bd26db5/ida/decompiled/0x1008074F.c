int __cdecl sub_1008074F(int *a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int v4; // edi
  int v5; // ebx
  int v6; // eax
  int *v7; // esi
  BOOL i; // eax
  int v9; // eax
  int v10; // edi
  int *v11; // esi
  BOOL j; // eax
  int v13; // eax
  int v14; // ebp
  int v15; // ecx
  int v16; // edx
  int v17; // edx
  int v18; // eax
  int v19; // eax
  int v20; // ebx
  int v21; // eax
  _DWORD *v22; // eax
  int v23; // ebx
  int v24; // ebp
  int v25; // eax
  int v26; // eax
  _DWORD *v27; // eax
  int v28; // ecx
  int v29; // edx
  bool v30; // cc
  int v31; // ecx
  int v32; // eax
  int v33; // eax
  int v34; // ebp
  int v35; // eax
  int v36; // eax
  int v37; // ebx
  int v38; // edx
  int v39; // edx
  int v40; // ecx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // edx
  __int64 v47; // rcx
  int v48; // ecx
  int v49; // eax
  int v51; // [esp+10h] [ebp-3Ch]
  int v52; // [esp+14h] [ebp-38h]
  int v53; // [esp+18h] [ebp-34h]
  int v54; // [esp+1Ch] [ebp-30h]
  int v55; // [esp+20h] [ebp-2Ch]
  int v56; // [esp+24h] [ebp-28h] BYREF
  int v57; // [esp+28h] [ebp-24h]
  int v58; // [esp+2Ch] [ebp-20h]
  int v59; // [esp+30h] [ebp-1Ch]
  int v60; // [esp+34h] [ebp-18h]
  int v61; // [esp+38h] [ebp-14h]
  BOOL v62; // [esp+3Ch] [ebp-10h]
  int v63; // [esp+40h] [ebp-Ch]
  int v64; // [esp+44h] [ebp-8h]
  int v65; // [esp+48h] [ebp-4h] BYREF
  __int64 v66; // 0:edx.4,4:ebp.4

  v56 = 0;
  v62 = false;
  v63 = 1;
  v4 = 0;
  v53 = 0;
  v55 = 0;
  v59 = 0;
  v54 = 0;
  v58 = 0;
  sub_100149D8(2, off_10408B98[0], 1408, "Entered");
  if ( a1 == nullptr )
    return 2501;
  if ( a3 == nullptr )
    return 2501;
  v5 = (int)a2;
  if ( a2 == nullptr || a2[9] == 0 )
    return 2501;
  a2[12] = 0;
  v61 = sub_10082222(a2);
  v57 = sub_100823D1(a2);
  v6 = sub_1008123E(a2);
  v65 = v6;
  if ( v61 == 0 && v57 == 0 )
    v62 = v6 == 0;
  v7 = a1;
  v56 = *a1;
  for ( i = sub_100224D0(v56); !i; i = sub_100224D0(*v7) )
  {
    v9 = sub_10022532(*v7);
    if ( v9 == 0 )
      break;
    if ( sub_100AEC44(*(_DWORD *)(v9 + 36)) == 0 )
    {
      v63 = 0;
      v53 = v4;
    }
    ++v4;
    v7 = (int *)(*v7 + 4);
  }
  v10 = 0;
  v11 = a1;
  v56 = *a1;
  for ( j = sub_100224D0(v56); !j; j = sub_100224D0(*v11) )
  {
    v13 = sub_10022532(*v11);
    v14 = v13;
    v15 = *v11;
    v51 = v13;
    v56 = *v11;
    if ( v13 == 0 )
      goto LABEL_137;
    v16 = *(_DWORD *)(v13 + 36);
    if ( v16 == 0 )
      goto LABEL_137;
    v17 = *(_DWORD *)(v16 + 19428);
    if ( v17 != 1 )
    {
      if ( *(_DWORD *)(*(_DWORD *)(v5 + 36) + 19428) == 1 )
        goto LABEL_137;
LABEL_21:
      v18 = *(_DWORD *)(v13 + 56);
      if ( v18 != 0 && *(_DWORD *)(v18 + 84) == -1 && *(_DWORD *)(*(_DWORD *)(v5 + 36) + 19428) == 1 )
        goto LABEL_137;
      v19 = *(_DWORD *)(v5 + 56);
      if ( v19 != 0 && *(_DWORD *)(v19 + 84) == -1 && v17 == 1 )
        goto LABEL_133;
      v60 = sub_10082222(v14);
      v20 = sub_100823D1(v14);
      v64 = v20;
      v21 = sub_1008123E(v14);
      if ( v61 == 0 && v60 == 1 || v62 && (v60 == 1 || v20 == 1 || v21 == 1) )
        break;
      if ( v61 != 1 || v60 != 0 )
      {
        if ( v57 == 1 )
        {
          if ( v60 == 1 || v21 == 1 )
            break;
          if ( v20 == 0 )
          {
            v11 = (int *)(*v11 + 4);
            ++v10;
            --v53;
LABEL_46:
            v5 = (int)a2;
            continue;
          }
          if ( v60 == 0 && v21 == 0 && v63 == 0 && v53 > 0 )
          {
            v11 = (int *)(*v11 + 4);
            ++v10;
            --v53;
            goto LABEL_46;
          }
        }
        v22 = (_DWORD *)a2[9];
        v23 = v22[25];
        v24 = v22[24];
        v52 = v22[23];
        sub_1003E1D6(*(_DWORD *)(*(_DWORD *)(v51 + 36) + 19932), *(_DWORD *)(*(_DWORD *)(v51 + 36) + 19936));
        if ( !sub_1003E1D6(*(_DWORD *)(*(_DWORD *)(v51 + 36) + 19924), *(_DWORD *)(*(_DWORD *)(v51 + 36) + 19928)) )
        {
          v25 = *(_DWORD *)(v51 + 36);
          v54 = *(_DWORD *)(v25 + 19924);
          v58 = *(_DWORD *)(v25 + 19928);
        }
        sub_1003E1D6(*(_DWORD *)(a2[9] + 19932), *(_DWORD *)(a2[9] + 19936));
        if ( !sub_1003E1D6(*(_DWORD *)(a2[9] + 19924), *(_DWORD *)(a2[9] + 19928)) )
        {
          v26 = a2[9];
          v55 = *(_DWORD *)(v26 + 19924);
          v59 = *(_DWORD *)(v26 + 19928);
        }
        if ( v57 != 1 || v64 != 1 )
          goto LABEL_88;
        v27 = *(_DWORD **)(v51 + 36);
        v28 = v27[25];
        if ( v23 < v28 )
          break;
        if ( v23 != v28 )
          goto LABEL_60;
        if ( v24 < v27[24] )
          break;
        if ( v23 == v28 )
        {
          v29 = v52;
          if ( v24 == v27[24] && v52 < v27[23] )
            break;
        }
        else
        {
LABEL_60:
          v29 = v52;
        }
        v30 = v23 <= v28;
        if ( v23 == v28 )
        {
          if ( v24 == v27[24] && v29 == v27[23] )
          {
            v29 = v52;
            if ( v55 < v54 )
              break;
          }
          v30 = v23 <= v28;
          if ( v23 == v28 )
          {
            if ( v24 == v27[24] && v29 == v27[23] )
            {
              v29 = v52;
              if ( v55 == v54 )
              {
                v29 = v52;
                if ( v59 < v58 )
                  break;
              }
            }
            v30 = v23 <= v28;
          }
        }
        if ( v30 )
        {
          if ( v23 != v28
            || v24 <= v27[24]
            && (v23 != v28
             || (v24 != v27[24] || v29 <= v27[23])
             && (v23 != v28
              || (v24 != v27[24] || v29 != v27[23] || (v29 = v52, v55 <= v54))
              && (v23 != v28 || v24 != v27[24] || v29 != v27[23] || v55 != v54 || v59 <= v58))) )
          {
LABEL_88:
            if ( v65 != 1 )
              goto LABEL_89;
            if ( v60 == 1 )
              break;
            if ( v60 != 0 )
            {
LABEL_89:
              v5 = (int)a2;
              v31 = a2[14];
              if ( v31 == 0 )
              {
                v34 = v51;
                goto LABEL_101;
              }
              if ( *(_DWORD *)(v31 + 84) != 0 )
              {
                v32 = *(_DWORD *)(v51 + 56);
                if ( v32 != 0 && *(_DWORD *)(v32 + 84) == 0 )
                  break;
LABEL_96:
                v5 = (int)a2;
                v34 = v51;
                if ( *(_DWORD *)(v31 + 84) == -1 )
                {
                  v35 = *(_DWORD *)(v51 + 56);
                  if ( v35 == 0 || *(_DWORD *)(v35 + 84) != -1 )
                    break;
                }
LABEL_101:
                if ( v31 == 0 || *(_DWORD *)(v31 + 84) != -1 )
                {
                  v36 = *(_DWORD *)(v34 + 56);
                  if ( v36 != 0 && *(_DWORD *)(v36 + 84) == -1 )
                    goto LABEL_133;
                }
                v37 = *(_DWORD *)(v5 + 36);
                v38 = *(_DWORD *)(v37 + 84);
                if ( v38 == 0 && *(_DWORD *)(*(_DWORD *)(v34 + 36) + 84) == 1 )
                  break;
                if ( v38 != 1 )
                  goto LABEL_126;
                if ( *(_DWORD *)(*(_DWORD *)(v34 + 36) + 84) != 0 )
                {
                  v39 = *(_DWORD *)(v34 + 56);
                  if ( v39 == 0 )
                    goto LABEL_126;
                  if ( v31 != 0 && *(_DWORD *)(v31 + 84) > *(_DWORD *)(v39 + 84) )
                    break;
                  if ( *(_DWORD *)(v31 + 84) >= *(_DWORD *)(v39 + 84) )
                  {
LABEL_126:
                    v40 = *(_DWORD *)(v37 + 7116);
                    if ( v40 == 1 && *(_DWORD *)(*(_DWORD *)(v34 + 36) + 7116) != 1 )
                      break;
                    if ( v40 != 2 )
                      goto LABEL_120;
                    v41 = *(_DWORD *)(v34 + 36);
                    if ( *(_DWORD *)(v41 + 7116) == 0 )
                      break;
                    if ( *(_DWORD *)(v41 + 7116) != 1 )
                    {
LABEL_120:
                      if ( v40 != 0 || (v42 = *(_DWORD *)(*(_DWORD *)(v34 + 36) + 7116)) != 1 && v42 != 2 )
                      {
                        v43 = *(_DWORD *)(v34 + 36);
                        v44 = *(_DWORD *)(v37 + 20032);
                        v45 = *(_DWORD *)(v43 + 20032);
                        if ( v44 > v45 )
                          break;
                        if ( v44 >= v45 )
                        {
                          v66 = *(_QWORD *)(v37 + 20552);
                          v47 = *(_QWORD *)(v43 + 20552);
                          if ( SHIDWORD(v66) > SHIDWORD(v47) )
                            break;
                          if ( SHIDWORD(v66) >= SHIDWORD(v47) )
                          {
                            if ( (unsigned int)v66 > (unsigned int)v47 )
                              break;
                            if ( v66 >= v47 )
                            {
                              v5 = (int)a2;
                              v48 = a2[9];
                              if ( *(_DWORD *)(v48 + 116) != 2 )
                              {
                                if ( *(_DWORD *)(v43 + 116) == 2 )
                                  break;
                                if ( *(_DWORD *)(v48 + 116) != 2 )
                                  goto LABEL_132;
                              }
                              if ( *(_DWORD *)(v43 + 116) == 2 )
                              {
LABEL_132:
                                if ( a4 != 0 || v10 >= *a3 )
                                  break;
                              }
                              goto LABEL_133;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else
              {
                v33 = *(_DWORD *)(v51 + 56);
                if ( v33 != 0 && *(_DWORD *)(v33 + 84) == 0 )
                  goto LABEL_96;
              }
            }
          }
        }
      }
      v5 = (int)a2;
      goto LABEL_133;
    }
    if ( *(_DWORD *)(*(_DWORD *)(v5 + 36) + 19428) == 1 )
      goto LABEL_21;
LABEL_133:
    v11 = (int *)(*v11 + 4);
    ++v10;
  }
  v15 = v56;
  v5 = (int)a2;
LABEL_137:
  if ( v15 == 0 || *v11 != 0 )
    v49 = sub_10022554(v11, v5);
  else
    v49 = sub_100224DA((int)&v56, v5);
  if ( v49 == 18 )
    return 2505;
  *a3 = v10;
  return sub_10081ED0(a1, &v65);
}
