int __cdecl sub_1017DB10(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // ecx
  int (*v6)(void); // edx
  int (__cdecl *v8)(int, int, int, int); // ecx
  void *v9; // esp
  int *v11; // ebx
  void **v12; // ebp
  void **v13; // eax
  int v14; // edx
  int v15; // esi
  int i; // eax
  int v17; // ecx
  _DWORD *v18; // eax
  _DWORD *v19; // eax
  _DWORD *v20; // eax
  _DWORD *v21; // eax
  _DWORD *v22; // eax
  _DWORD *v23; // eax
  _DWORD *v24; // eax
  _DWORD *v25; // eax
  void *v26; // eax
  int v27; // esi
  void ***v28; // eax
  int v29; // edi
  int v30; // esi
  void **v31; // ebx
  void ***v32; // eax
  int v33; // eax
  int j; // esi
  _DWORD *v35; // eax
  _UNKNOWN **v36; // eax
  void **v37; // esi
  int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // esi
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // ecx
  _UNKNOWN **v45; // eax
  _UNKNOWN **v46; // eax
  void **v47; // edi
  int v48; // esi
  _DWORD *v49; // edi
  _UNKNOWN **v50; // eax
  void **v51; // eax
  void **v52; // esi
  void **v53; // eax
  void **v54; // edi
  int v55; // esi
  int v56; // eax
  void **v57; // eax
  void **v58; // ebx
  int v59; // esi
  int v60; // edi
  int v61; // esi
  int v62; // [esp-14h] [ebp-4Ch]
  void **v63; // [esp-14h] [ebp-4Ch]
  _DWORD *v64; // [esp+0h] [ebp-38h]
  int v65; // [esp+4h] [ebp-34h]
  int v66; // [esp+8h] [ebp-30h]
  int v67; // [esp+Ch] [ebp-2Ch]
  int *v68; // [esp+10h] [ebp-28h]
  _DWORD *v69; // [esp+14h] [ebp-24h]
  int v70; // [esp+18h] [ebp-20h]
  void ***v71; // [esp+1Ch] [ebp-1Ch]
  _DWORD *v72; // [esp+20h] [ebp-18h]
  _DWORD v73[5]; // [esp+24h] [ebp-14h]
  void **v74; // [esp+40h] [ebp+8h]

  v5 = *(_DWORD *)(a1 + 8);
  v6 = *(int (**)(void))(v5 + 56);
  if ( v6 != nullptr )
    return v6();
  v8 = *(int (__cdecl **)(int, int, int, int))(v5 + 52);
  if ( v8 == nullptr )
  {
    v9 = alloca(56);
    v11 = nullptr;
    v12 = nullptr;
    v66 = 0;
    v67 = 0;
    v71 = nullptr;
    v68 = nullptr;
    if ( a2 < 512 )
    {
      sub_100F7360(4, 129, 120, (int)"crypto\\rsa\\rsa_gen.c", 78);
      sub_10163E20(nullptr);
      return 0;
    }
    if ( a3 < 2 || a3 > sub_10157050(a2) )
    {
      v59 = 0;
      sub_100F7360(4, 129, 165, (int)"crypto\\rsa\\rsa_gen.c", 84);
LABEL_126:
      sub_10163E20(v12);
      return v59;
    }
    v13 = (void **)sub_10163ED0();
    v12 = v13;
    v74 = v13;
    if ( v13 == nullptr )
      goto LABEL_113;
    sub_10163F60(v13);
    v72 = (_DWORD *)sub_10163E60(v12);
    v64 = (_DWORD *)sub_10163E60(v12);
    v69 = (_DWORD *)sub_10163E60(v12);
    if ( v69 == nullptr )
      goto LABEL_113;
    v14 = a2 % a3;
    v15 = a2 / a3;
    for ( i = 0; i < a3; ++i )
    {
      v17 = v15 + 1;
      if ( i >= v14 )
        v17 = v15;
      v73[i] = v17;
    }
    if ( *(_DWORD *)(a1 + 16) == 0 )
    {
      v18 = sub_10153640();
      *(_DWORD *)(a1 + 16) = v18;
      if ( v18 == nullptr )
        goto LABEL_112;
    }
    if ( *(_DWORD *)(a1 + 24) == 0 )
    {
      v19 = sub_10153740();
      *(_DWORD *)(a1 + 24) = v19;
      if ( v19 == nullptr )
        goto LABEL_112;
    }
    if ( *(_DWORD *)(a1 + 20) == 0 )
    {
      v20 = sub_10153640();
      *(_DWORD *)(a1 + 20) = v20;
      if ( v20 == nullptr )
        goto LABEL_112;
    }
    if ( *(_DWORD *)(a1 + 28) == 0 )
    {
      v21 = sub_10153740();
      *(_DWORD *)(a1 + 28) = v21;
      if ( v21 == nullptr )
        goto LABEL_112;
    }
    if ( *(_DWORD *)(a1 + 32) == 0 )
    {
      v22 = sub_10153740();
      *(_DWORD *)(a1 + 32) = v22;
      if ( v22 == nullptr )
        goto LABEL_112;
    }
    if ( *(_DWORD *)(a1 + 36) == 0 )
    {
      v23 = sub_10153740();
      *(_DWORD *)(a1 + 36) = v23;
      if ( v23 == nullptr )
        goto LABEL_112;
    }
    if ( *(_DWORD *)(a1 + 40) == 0 )
    {
      v24 = sub_10153740();
      *(_DWORD *)(a1 + 40) = v24;
      if ( v24 == nullptr )
        goto LABEL_112;
    }
    if ( *(_DWORD *)(a1 + 44) == 0 )
    {
      v25 = sub_10153740();
      *(_DWORD *)(a1 + 44) = v25;
      if ( v25 == nullptr )
        goto LABEL_112;
    }
    if ( a3 > 2 )
    {
      *(_DWORD *)(a1 + 4) = 1;
      v11 = (int *)sub_10147B30(nullptr, a3 - 2);
      v68 = v11;
      if ( v11 != nullptr )
      {
        v26 = *(void **)(a1 + 48);
        if ( v26 != nullptr )
          sub_10147BB0(v26, (void (__cdecl *)(_DWORD))sub_10157090);
        v27 = 2;
        *(_DWORD *)(a1 + 48) = v11;
        while ( 1 )
        {
          v28 = sub_101570D0();
          v71 = v28;
          if ( v28 == nullptr )
            break;
          sub_10147C10(v11, (int)v28);
          if ( ++v27 >= a3 )
            goto LABEL_40;
        }
      }
      goto LABEL_112;
    }
LABEL_40:
    if ( sub_10153360(*(_DWORD *)(a1 + 20), a4) != 0 )
    {
      v29 = 0;
      v30 = a5;
      while ( 2 )
      {
        v70 = 0;
        if ( v29 != 0 )
        {
          if ( v29 == 1 )
          {
            v31 = *(void ***)(a1 + 32);
          }
          else
          {
            v32 = (void ***)sub_10147D40(v11, v29 - 2);
            v31 = *v32;
            v71 = v32;
          }
        }
        else
        {
          v31 = *(void ***)(a1 + 28);
        }
        sub_10153870((int)v31, 4);
        v33 = v73[v29];
        v65 = v33;
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_49:
            if ( sub_10194320(v31, v33, 0, 0, 0, v30) == 0 )
              goto LABEL_112;
            for ( j = 0; j < v29; ++j )
            {
              if ( j != 0 )
              {
                if ( j == 1 )
                  v35 = *(_DWORD **)(a1 + 32);
                else
                  v35 = *(_DWORD **)sub_10147D40(v68, j - 2);
              }
              else
              {
                v35 = *(_DWORD **)(a1 + 28);
              }
              if ( sub_10153220(v31, v35) == 0 )
              {
                v33 = v65;
                v30 = a5;
                goto LABEL_49;
              }
            }
            v36 = sub_10153950();
            if ( sub_10187BC0(v69, v31, v36) == 0 )
              goto LABEL_112;
            sub_100F7510();
            sub_10153870((int)v69, 4);
            v37 = v74;
            if ( sub_10187150(v64, v69, *(_DWORD *)(a1 + 20), v74) != 0 )
              break;
            v42 = sub_100F7230();
            if ( (v42 & 0xFF000000) != 0x3000000 || (v42 & 0xFFF) != 0x6C )
              goto LABEL_123;
            sub_100F7250();
            v30 = a5;
            v43 = sub_101942D0(a5, 2, v66++);
            if ( v43 == 0 )
              goto LABEL_112;
            v33 = v65;
          }
          v67 += v73[v29];
          if ( v29 == 1 )
          {
            v38 = sub_10187DD0(v64, *(_DWORD *)(a1 + 28), *(_DWORD *)(a1 + 32), v74);
          }
          else
          {
            if ( v29 == 0 )
            {
              v62 = 0;
              goto LABEL_88;
            }
            v38 = sub_10187DD0(v64, *(_DWORD *)(a1 + 16), v31, v74);
          }
          if ( v38 == 0 )
            goto LABEL_123;
          if ( sub_1015C8A0((int)v69, v64, v67 - 4) == 0 )
            goto LABEL_112;
          v39 = sub_101534E0(v69);
          v40 = v39;
          if ( v39 >= 9 && v39 <= 0xF )
            break;
          v67 -= v73[v29];
          v41 = sub_101942D0(a5, 2, v66++);
          if ( v41 == 0 )
            goto LABEL_112;
          if ( a3 <= 4 )
          {
            if ( v70 == 4 )
            {
              v30 = a5;
              v29 = -1;
              v67 = 0;
              goto LABEL_89;
            }
            v33 = v65;
            ++v70;
            v30 = a5;
          }
          else
          {
            if ( v40 >= 9 )
            {
              v30 = a5;
              v33 = v65 - 1;
            }
            else
            {
              v30 = a5;
              v33 = v65 + 1;
            }
            ++v70;
            v65 = v33;
          }
        }
        if ( (v29 <= 1 || sub_10153360((int)v71[3], *(_DWORD *)(a1 + 16)) != 0)
          && sub_10153360(*(_DWORD *)(a1 + 16), (int)v64) != 0 )
        {
          v62 = v29;
LABEL_88:
          v30 = a5;
          if ( sub_101942D0(a5, 3, v62) == 0 )
            break;
LABEL_89:
          if ( ++v29 < a3 )
          {
            v11 = v68;
            continue;
          }
          if ( sub_10153220(*(_DWORD **)(a1 + 28), *(_DWORD **)(a1 + 32)) < 0 )
          {
            v44 = *(_DWORD *)(a1 + 28);
            *(_DWORD *)(a1 + 28) = *(_DWORD *)(a1 + 32);
            *(_DWORD *)(a1 + 32) = v44;
          }
          v45 = sub_10153950();
          if ( sub_10187BC0(v64, *(_DWORD *)(a1 + 28), v45) != 0 )
          {
            v46 = sub_10153950();
            if ( sub_10187BC0(v69, *(_DWORD *)(a1 + 32), v46) != 0 )
            {
              v47 = v74;
              if ( sub_10187DD0(v72, v64, v69, v74) == 0 )
              {
                v12 = v74;
                goto LABEL_113;
              }
              v48 = 2;
              if ( a3 > 2 )
              {
                while ( 1 )
                {
                  v49 = (_DWORD *)sub_10147D40(v68, v48 - 2);
                  v50 = sub_10153950();
                  if ( sub_10187BC0(v49[1], *v49, v50) == 0 || sub_10187DD0(v72, v72, v49[1], v74) == 0 )
                    goto LABEL_112;
                  if ( ++v48 >= a3 )
                  {
                    v47 = v74;
                    break;
                  }
                }
              }
              v51 = (void **)sub_10153640();
              v52 = v51;
              if ( v51 == nullptr )
                break;
              sub_10153960(v51, v72, 4);
              v63 = v52;
              if ( sub_10187150(*(void **)(a1 + 24), *(_DWORD *)(a1 + 20), v52, v47) != 0 )
              {
                sub_10153470(v52);
                v53 = (void **)sub_10153640();
                v54 = v53;
                if ( v53 == nullptr )
                  break;
                sub_10153960(v53, *(_DWORD **)(a1 + 24), 4);
                v37 = v74;
                if ( sub_10188B50(0, *(_DWORD *)(a1 + 36), v54, v64, v74) == 0
                  || sub_10188B50(0, *(_DWORD *)(a1 + 40), v54, v69, v74) == 0 )
                {
                  sub_10153470(v54);
LABEL_123:
                  v12 = v37;
                  goto LABEL_113;
                }
                v55 = 2;
                if ( a3 > 2 )
                {
                  while ( 1 )
                  {
                    v56 = sub_10147D40(v68, v55 - 2);
                    if ( sub_10188B50(0, *(_DWORD *)(v56 + 4), v54, *(_DWORD *)(v56 + 4), v74) == 0 )
                      break;
                    if ( ++v55 >= a3 )
                      goto LABEL_108;
                  }
                  sub_10153470(v54);
                  break;
                }
LABEL_108:
                sub_10153470(v54);
                v57 = (void **)sub_10153640();
                v58 = v57;
                if ( v57 == nullptr )
                  break;
                sub_10153960(v57, *(_DWORD **)(a1 + 28), 4);
                if ( sub_10187150(*(void **)(a1 + 44), *(_DWORD *)(a1 + 32), v58, v74) != 0 )
                {
                  v12 = v74;
                  v60 = 2;
                  if ( a3 <= 2 )
                  {
LABEL_120:
                    sub_10153470(v58);
                    v59 = 1;
LABEL_114:
                    if ( v12 != nullptr )
                    {
                      sub_10163DE0(v12);
                      sub_10163E20(v12);
                      return v59;
                    }
                    goto LABEL_126;
                  }
                  while ( 1 )
                  {
                    v61 = sub_10147D40(v68, v60 - 2);
                    sub_10153960(v58, *(_DWORD **)v61, 4);
                    if ( sub_10187150(*(void **)(v61 + 8), *(_DWORD *)(v61 + 12), v58, v74) == 0 )
                      break;
                    if ( ++v60 >= a3 )
                      goto LABEL_120;
                  }
                  sub_10153470(v58);
LABEL_113:
                  sub_100F7360(4, 129, 3, (int)"crypto\\rsa\\rsa_gen.c", 387);
                  v59 = 0;
                  goto LABEL_114;
                }
                v63 = v58;
              }
              sub_10153470(v63);
            }
          }
        }
        break;
      }
    }
LABEL_112:
    v12 = v74;
    goto LABEL_113;
  }
  if ( a3 == 2 )
    return v8(a1, a2, a4, a5);
  else
    return 0;
}
