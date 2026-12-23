__int64 __fastcall sub_1800B1FF0(__int64 *a1, __int64 a2, _DWORD *a3, int a4)
{
  int v7; // esi
  BOOL v8; // ebp
  int v9; // edi
  __int64 v10; // r12
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // r15
  __int64 *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // rcx
  __int64 *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r14
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rax
  BOOL v28; // esi
  int v29; // ebp
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // ecx
  _DWORD *v34; // r10
  int v35; // edx
  int v36; // r8d
  int v37; // r9d
  _DWORD *v38; // rax
  int v39; // ecx
  bool v40; // cc
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // rax
  int v48; // ecx
  int v49; // edx
  int v50; // ecx
  __int64 v51; // rax
  __int64 v53; // [rsp+20h] [rbp-68h] BYREF
  __int64 v54; // [rsp+28h] [rbp-60h] BYREF
  __int64 v55; // [rsp+30h] [rbp-58h]
  _BOOL8 v56; // [rsp+38h] [rbp-50h]
  __int64 v57; // [rsp+40h] [rbp-48h]
  __int64 v58; // [rsp+48h] [rbp-40h]

  v7 = 1;
  v54 = 0;
  v8 = false;
  v9 = 0;
  LODWORD(v53) = 0;
  sub_180025630(2u, off_1804A3BA0[0], 1339, aEntered_44);
  if ( a1 == nullptr || a3 == nullptr || a2 == 0 || *(_QWORD *)(a2 + 40) == 0 )
    return 2501;
  *(_DWORD *)(a2 + 56) = 0;
  v10 = (int)sub_1800B4810(a2);
  v11 = (int)sub_1800B3880(a2);
  v12 = sub_1800B4870(a2);
  v13 = v12;
  if ( (_DWORD)v10 == 0 && (_DWORD)v11 == 0 )
    v8 = v12 == 0;
  v14 = a1;
  v54 = *a1;
  if ( !sub_180024DA0(v54) )
  {
    do
    {
      v15 = sub_180024DB0(*v14);
      if ( v15 == 0 )
        break;
      if ( (unsigned int)sub_1801262F0(*(_QWORD *)(v15 + 40)) == 0 )
      {
        v7 = 0;
        LODWORD(v53) = v9;
      }
      v16 = *v14;
      ++v9;
      v17 = *(_QWORD *)(v16 + 8);
      v14 = (__int64 *)(v16 + 8);
    }
    while ( !sub_180024DA0(v17) );
  }
  v18 = 0;
  v57 = v11;
  v19 = *a1;
  v20 = a1;
  v56 = v8;
  v54 = v19;
  v58 = v7;
  v55 = v13;
  if ( !sub_180024DA0(v19) )
  {
    do
    {
      v21 = sub_180024DB0(*v20);
      v22 = *v20;
      v54 = *v20;
      v23 = v21;
      if ( v21 == 0 )
        goto LABEL_108;
      v24 = *(_QWORD *)(v21 + 40);
      if ( v24 == 0 )
        goto LABEL_108;
      v25 = *(_DWORD *)(v24 + 27440);
      if ( v25 == 1 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a2 + 40) + 27440LL) != 1 )
          goto LABEL_105;
      }
      else if ( *(_DWORD *)(*(_QWORD *)(a2 + 40) + 27440LL) == 1 )
      {
        goto LABEL_108;
      }
      v26 = *(_QWORD *)(v21 + 64);
      if ( v26 != 0 && *(_DWORD *)(v26 + 84) == -1 && *(_DWORD *)(*(_QWORD *)(a2 + 40) + 27440LL) == 1 )
        goto LABEL_108;
      v27 = *(_QWORD *)(a2 + 64);
      if ( v27 != 0 && *(_DWORD *)(v27 + 84) == -1 && v25 == 1 )
        goto LABEL_105;
      sub_180025630(2u, off_1804A3BA8[0], 1157, aEntered_45, v53);
      if ( *(_QWORD *)(v23 + 40) != 0 )
      {
        v30 = *(_QWORD *)(v23 + 64);
        if ( v30 != 0 && *(_DWORD *)(v30 + 80) == 1 )
        {
          v28 = true;
          v29 = 1;
        }
        else
        {
          v29 = 0;
          v28 = true;
        }
      }
      else
      {
        v28 = true;
        v29 = 1;
      }
      sub_180025630(2u, off_1804A3BD0[0], 1216, aEntered_46);
      v31 = *(_QWORD *)(v23 + 40);
      if ( v31 != 0 )
        v28 = sub_1801262F0(v31) == 3;
      sub_180025630(2u, off_1804A3BC8[0], 1191, aEntered_47);
      v32 = *(_QWORD *)(v23 + 40);
      v33 = v32 == 0 || sub_1801262F0(v32) == 1;
      if ( v10 == 0 && v29 == 1 || v56 && (v29 == 1 || v28 || v33 == 1) )
        break;
      if ( v10 == 1 && v29 == 0 )
        goto LABEL_105;
      if ( v57 != 1 )
        goto LABEL_54;
      if ( v29 == 1 || v33 == (_DWORD)v57 )
        break;
      if ( v28 )
      {
        if ( v58 != 0 )
          goto LABEL_54;
        if ( (int)v53 <= 0 )
        {
          v13 = v55;
LABEL_54:
          v34 = *(_DWORD **)(a2 + 40);
          v35 = v34[25];
          v36 = v34[24];
          v37 = v34[23];
          if ( v57 != 1 || !v28 )
            goto LABEL_69;
          v38 = *(_DWORD **)(v23 + 40);
          v39 = v38[25];
          v40 = v35 <= v39;
          if ( v35 < v39 )
            break;
          if ( v35 == v39 )
          {
            if ( v36 < v38[24] )
              break;
            v40 = v35 <= v39;
            if ( v35 == v39 )
            {
              if ( v36 == v38[24] && v37 < v38[23] )
                break;
              v40 = v35 <= v39;
            }
          }
          if ( v40 && (v35 != v39 || v36 <= v38[24] && (v35 != v39 || v36 != v38[24] || v37 <= v38[23])) )
          {
LABEL_69:
            if ( v13 == 1 )
            {
              if ( v29 == 1 )
                break;
              goto LABEL_105;
            }
            v41 = *(_QWORD *)(a2 + 64);
            if ( v41 == 0 )
              goto LABEL_83;
            if ( *(_DWORD *)(v41 + 84) != 0 )
            {
              v42 = *(_QWORD *)(v23 + 64);
              if ( v42 != 0 && *(_DWORD *)(v42 + 84) == 0 )
                break;
LABEL_79:
              if ( *(_DWORD *)(v41 + 84) == -1 )
              {
                v44 = *(_QWORD *)(v23 + 64);
                if ( v44 == 0 || *(_DWORD *)(v44 + 84) != -1 )
                  break;
              }
              if ( *(_DWORD *)(v41 + 84) == -1 )
              {
LABEL_85:
                v46 = v34[21];
                if ( v46 == 0 && *(_DWORD *)(*(_QWORD *)(v23 + 40) + 84LL) == 1 )
                  break;
                if ( v46 == 1 )
                {
                  if ( *(_DWORD *)(*(_QWORD *)(v23 + 40) + 84LL) == 0 )
                    goto LABEL_105;
                  v47 = *(_QWORD *)(v23 + 64);
                  if ( v47 != 0 )
                  {
                    v48 = *(_DWORD *)(v41 + 84);
                    v49 = *(_DWORD *)(v47 + 84);
                    if ( v48 > v49 )
                      break;
                    if ( v48 < v49 )
                      goto LABEL_105;
                  }
                }
                v50 = v34[2780];
                if ( v50 == 1 && *(_DWORD *)(*(_QWORD *)(v23 + 40) + 11120LL) != 1 )
                  break;
                if ( v50 == 2 )
                {
                  v51 = *(_QWORD *)(v23 + 40);
                  if ( *(_DWORD *)(v51 + 11120) == 0 )
                    break;
                  if ( *(_DWORD *)(v51 + 11120) == 1 )
                    goto LABEL_105;
                }
                if ( v50 == 0 && (unsigned int)(*(_DWORD *)(*(_QWORD *)(v23 + 40) + 11120LL) - 1) <= 1 )
                  goto LABEL_105;
                if ( v34[29] == 2 )
                {
                  if ( *(_DWORD *)(*(_QWORD *)(v23 + 40) + 116LL) != 2 )
                    goto LABEL_105;
                }
                else if ( *(_DWORD *)(*(_QWORD *)(v23 + 40) + 116LL) == 2 )
                {
                  break;
                }
                if ( a4 != 0 || v18 >= *a3 )
                  break;
                goto LABEL_105;
              }
LABEL_83:
              v45 = *(_QWORD *)(v23 + 64);
              if ( v45 == 0 || *(_DWORD *)(v45 + 84) != -1 )
                goto LABEL_85;
            }
            else
            {
              v43 = *(_QWORD *)(v23 + 64);
              if ( v43 != 0 && *(_DWORD *)(v43 + 84) == 0 )
                goto LABEL_79;
            }
          }
LABEL_105:
          v20 = (__int64 *)(*v20 + 8);
          ++v18;
          goto LABEL_106;
        }
        ++v18;
        v20 = (__int64 *)(*v20 + 8);
        LODWORD(v53) = v53 - 1;
      }
      else
      {
        ++v18;
        v20 = (__int64 *)(*v20 + 8);
        LODWORD(v53) = v53 - 1;
      }
LABEL_106:
      v13 = v55;
    }
    while ( !sub_180024DA0(*v20) );
  }
  v22 = v54;
LABEL_108:
  if ( v22 == 0 || *v20 != 0 )
  {
    if ( (unsigned int)sub_180024E40(v20, a2) == 18 )
      return 2505;
  }
  else if ( (unsigned int)sub_180024EE0((__int64)&v54, a2) == 18 )
  {
    return 2505;
  }
  *a3 = v18;
  return sub_1800B29A0(a1, &v53);
}
