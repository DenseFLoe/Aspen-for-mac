int __cdecl sub_10193B50(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, int *a6, _DWORD *a7, int a8)
{
  int v9; // esi
  int v10; // eax
  int v11; // edi
  _DWORD *v12; // ebx
  void **v13; // eax
  int v14; // ebp
  int v15; // esi
  int *v16; // edi
  int v17; // edi
  int v18; // esi
  _DWORD *v19; // eax
  _DWORD *v20; // esi
  _DWORD *v21; // ebx
  int v22; // edi
  int v23; // esi
  _DWORD *v24; // eax
  int i; // ebx
  int v26; // ebp
  int v27; // edi
  _UNKNOWN **v28; // eax
  int v29; // esi
  int v30; // eax
  int v31; // eax
  int v32; // esi
  int v33; // esi
  int v34; // esi
  int v35; // [esp+4h] [ebp-128h]
  int v36; // [esp+8h] [ebp-124h]
  int v37; // [esp+8h] [ebp-124h]
  int v38; // [esp+Ch] [ebp-120h]
  int v39; // [esp+Ch] [ebp-120h]
  int v40; // [esp+10h] [ebp-11Ch]
  int v41; // [esp+10h] [ebp-11Ch]
  _DWORD *v42; // [esp+14h] [ebp-118h]
  int v43; // [esp+14h] [ebp-118h]
  int v44; // [esp+18h] [ebp-114h]
  _DWORD *v45; // [esp+1Ch] [ebp-110h]
  int v46; // [esp+20h] [ebp-10Ch]
  int v47; // [esp+24h] [ebp-108h]
  BOOL v48; // [esp+28h] [ebp-104h]
  _DWORD *v49[32]; // [esp+2Ch] [ebp-100h]
  _DWORD v50[32]; // [esp+ACh] [ebp-80h]

  v48 = false;
  v35 = 0;
  if ( (*(_BYTE *)*a6 & 1) == 0 )
  {
    sub_100F7360(3, 118, 102, (int)"crypto\\bn\\bn_exp2.c", 36);
    return 0;
  }
  v9 = sub_10153680(a3);
  v10 = sub_10153680(a5);
  v11 = v10;
  if ( v9 == 0 && v10 == 0 )
    return sub_101538B0((int)a1, 1);
  if ( v9 > v10 )
    v10 = v9;
  v38 = v10;
  sub_10163F60(a7);
  v42 = (_DWORD *)sub_10163E60(a7);
  v45 = (_DWORD *)sub_10163E60(a7);
  v12 = (_DWORD *)sub_10163E60(a7);
  v50[0] = v12;
  v49[0] = (_DWORD *)sub_10163E60(a7);
  if ( v49[0] != nullptr )
  {
    if ( a8 != 0 )
    {
      v35 = a8;
    }
    else
    {
      v13 = (void **)sub_10181730();
      v35 = (int)v13;
      if ( v13 == nullptr )
      {
LABEL_93:
        sub_101816E0(v13);
        goto LABEL_94;
      }
      if ( sub_101817B0((unsigned int *)v13, a6, a7) == 0 )
      {
LABEL_92:
        v13 = (void **)v35;
        goto LABEL_93;
      }
    }
    if ( v9 <= 671 )
    {
      if ( v9 <= 239 )
      {
        if ( v9 <= 79 )
          v36 = 2 * (v9 > 23) + 1;
        else
          v36 = 4;
      }
      else
      {
        v36 = 5;
      }
    }
    else
    {
      v36 = 6;
    }
    if ( v11 <= 671 )
    {
      if ( v11 <= 239 )
      {
        if ( v11 <= 79 )
        {
          v40 = 2 * (v11 > 23) + 1;
          v14 = v40;
        }
        else
        {
          v14 = 4;
          v40 = 4;
        }
      }
      else
      {
        v14 = 5;
        v40 = 5;
      }
    }
    else
    {
      v14 = 6;
      v40 = 6;
    }
    v15 = (int)a2;
    v16 = a6;
    if ( a2[3] != 0 || sub_10153910(a2, a6) >= 0 )
    {
      if ( sub_10188B50(nullptr, v12, (int)a2, a6, (int)a7) == 0 )
        goto LABEL_91;
      v15 = (int)v12;
    }
    if ( sub_101535C0(v15) )
    {
      sub_101538B0((int)a1, 0);
      v48 = true;
      goto LABEL_91;
    }
    if ( sub_101538F0((int)v12, v15, v35, (int)a7) != 0 )
    {
      if ( v36 > 1 )
      {
        if ( sub_10181AD0(v42, (int)v12, (int)v12, v35, (int)a7) == 0 )
          goto LABEL_91;
        v17 = 1 << (v36 - 1);
        v18 = 1;
        if ( v17 > 1 )
        {
          do
          {
            v19 = (_DWORD *)sub_10163E60(a7);
            v50[v18] = v19;
            if ( v19 == nullptr || sub_10181AD0(v19, (int)v49[v18 + 31], (int)v42, v35, (int)a7) == 0 )
              goto LABEL_91;
          }
          while ( ++v18 < v17 );
        }
        v16 = a6;
      }
      v20 = a4;
      if ( a4[3] != 0 || sub_10153910(a4, v16) >= 0 )
      {
        v21 = v49[0];
        if ( sub_10188B50(nullptr, v49[0], (int)a4, v16, (int)a7) == 0 )
          goto LABEL_91;
        v20 = v49[0];
      }
      else
      {
        v21 = v49[0];
      }
      if ( sub_101535C0((int)v20) )
      {
        sub_101538B0((int)a1, 0);
        v48 = true;
        goto LABEL_91;
      }
      if ( sub_101538F0((int)v21, (int)v20, v35, (int)a7) != 0 )
      {
        if ( v14 <= 1 )
          goto LABEL_55;
        if ( sub_10181AD0(v42, (int)v21, (int)v21, v35, (int)a7) == 0 )
          goto LABEL_91;
        v22 = 1 << (v14 - 1);
        v23 = 1;
        if ( v22 <= 1 )
        {
LABEL_55:
          i = 0;
          v26 = 0;
          v47 = 1;
          v27 = 0;
          v46 = 0;
          v43 = 0;
          v28 = sub_10153950();
          if ( sub_101538F0((int)v45, (int)v28, v35, (int)a7) != 0 )
          {
            v29 = v38 - 1;
            v39 = v38 - 1;
            if ( v39 < 0 )
            {
LABEL_90:
              v48 = sub_10181A70(a1, (int)v45, v35, a7) != 0;
            }
            else
            {
              v44 = v29 - 1;
              v30 = v40;
              v41 = v40 - v36;
              v37 = 2 - v30;
              v31 = 1;
              while ( v31 != 0 || sub_10181AD0(v45, (int)v45, (int)v45, v35, (int)a7) != 0 )
              {
                if ( v27 == 0 && sub_10153500(a3, v29) != 0 )
                {
                  v32 = v44 + v41 + v37;
                  v46 = v32;
                  if ( sub_10153500(a3, v32) == 0 )
                  {
                    do
                      ++v32;
                    while ( sub_10153500(a3, v32) == 0 );
                    v46 = v32;
                  }
                  v27 = 1;
                  v33 = v44;
                  if ( v44 >= v46 )
                  {
                    do
                    {
                      v27 *= 2;
                      if ( sub_10153500(a3, v33) != 0 )
                        ++v27;
                      --v33;
                    }
                    while ( v33 >= v46 );
                    v26 = v43;
                  }
                  v29 = v39;
                }
                if ( i == 0 && sub_10153500(a5, v29) != 0 )
                {
                  v26 = v44 + v37;
                  v43 = v44 + v37;
                  if ( sub_10153500(a5, v44 + v37) == 0 )
                  {
                    do
                      ++v26;
                    while ( sub_10153500(a5, v26) == 0 );
                    v43 = v26;
                  }
                  v34 = v44;
                  for ( i = 1; v34 >= v26; --v34 )
                  {
                    i *= 2;
                    if ( sub_10153500(a5, v34) != 0 )
                      ++i;
                  }
                }
                if ( v27 != 0 && v39 == v46 )
                {
                  if ( sub_10181AD0(v45, (int)v45, v50[v27 >> 1], v35, (int)a7) == 0 )
                    break;
                  v27 = 0;
                  v31 = 0;
                  v47 = 0;
                }
                else
                {
                  v31 = v47;
                }
                if ( i != 0 && v39 == v26 )
                {
                  if ( sub_10181AD0(v45, (int)v45, (int)v49[i >> 1], v35, (int)a7) == 0 )
                    break;
                  i = 0;
                  v31 = 0;
                  v47 = 0;
                }
                --v44;
                v29 = v39 - 1;
                v39 = v29;
                if ( v29 < 0 )
                  goto LABEL_90;
              }
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v24 = (_DWORD *)sub_10163E60(a7);
            v49[v23] = v24;
            if ( v24 == nullptr || sub_10181AD0(v24, (int)v49[v23 - 1], (int)v42, v35, (int)a7) == 0 )
              break;
            if ( ++v23 >= v22 )
              goto LABEL_55;
          }
        }
      }
    }
  }
LABEL_91:
  if ( a8 == 0 )
    goto LABEL_92;
LABEL_94:
  sub_10163DE0(a7);
  return v48;
}
