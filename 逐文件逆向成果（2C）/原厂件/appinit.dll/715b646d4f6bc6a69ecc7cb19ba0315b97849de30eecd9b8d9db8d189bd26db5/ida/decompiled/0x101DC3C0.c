int __cdecl sub_101DC3C0(int *a1)
{
  int *v1; // ebx
  int v3; // esi
  unsigned int **v4; // eax
  signed int **v5; // esi
  int **v6; // eax
  int **v7; // edx
  int *v8; // eax
  unsigned __int8 *v9; // esi
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // ebx
  int *v13; // ecx
  int *v14; // ebp
  int v15; // esi
  unsigned int **v16; // edi
  int v17; // esi
  unsigned __int8 *v18; // ecx
  unsigned __int8 *v19; // edx
  unsigned int v20; // esi
  int v21; // edi
  _DWORD *v22; // ecx
  _DWORD *v23; // edx
  unsigned int v24; // esi
  bool v25; // cf
  unsigned __int8 v26; // al
  unsigned __int8 v27; // al
  unsigned __int8 v28; // al
  int v29; // eax
  unsigned __int8 *v30; // ecx
  unsigned __int8 *v31; // edx
  unsigned int v32; // esi
  int v33; // edi
  int i; // eax
  char v35; // dl
  unsigned __int8 *v36; // ecx
  unsigned __int8 *v37; // edx
  unsigned int v38; // esi
  int v39; // edi
  int v40; // eax
  int v41; // eax
  _DWORD *v42; // eax
  unsigned __int8 *v43; // ecx
  unsigned __int8 *v44; // edx
  unsigned int v45; // esi
  int v46; // edi
  signed int **v47; // [esp+4h] [ebp-4Ch] BYREF
  unsigned int **v48; // [esp+8h] [ebp-48h] BYREF
  int v49; // [esp+Ch] [ebp-44h]
  _BYTE v50[16]; // [esp+10h] [ebp-40h] BYREF
  _BYTE v51[16]; // [esp+20h] [ebp-30h] BYREF
  _BYTE v52[16]; // [esp+30h] [ebp-20h] BYREF
  _BYTE v53[16]; // [esp+40h] [ebp-10h] BYREF

  v1 = a1;
  if ( a1 == nullptr )
    return 1;
  v3 = 0;
  if ( sub_10147B80((int)a1) - 1 <= 0 )
  {
LABEL_6:
    v5 = nullptr;
    v47 = nullptr;
    if ( sub_10147B80((int)a1) <= 0 )
      return 1;
    while ( 1 )
    {
      v6 = (int **)sub_10147D40(v1, (int)v5);
      v7 = v6;
      if ( v6 != nullptr && (v8 = *v6, *v7 != nullptr) && (v9 = (unsigned __int8 *)v8[2]) != nullptr && *v8 >= 2 )
        v10 = v9[1] | (*v9 << 8);
      else
        v10 = 0;
      v11 = v10 - 1;
      if ( v11 != 0 )
      {
        if ( v11 == 1 )
          v12 = 16;
        else
          v12 = 0;
      }
      else
      {
        v12 = 4;
      }
      if ( v7 == nullptr )
        return 0;
      v13 = v7[1];
      if ( v13 == nullptr )
        return 0;
      if ( *v13 != 0 )
      {
        if ( *v13 != 1 )
          return 0;
        v14 = (int *)v13[1];
        if ( sub_10147B80((int)v14) == 0 )
          return 0;
        v15 = 0;
        if ( sub_10147B80((int)v14) - 1 > 0 )
        {
          do
          {
            v16 = (unsigned int **)sub_10147D40(v14, v15);
            v48 = v16;
            v49 = v15 + 1;
            v17 = sub_10147D40(v14, v15 + 1);
            if ( sub_101DC8A0((int)v16, v51, v50, v12) == 0 || sub_101DC8A0(v17, v52, v53, v12) == 0 )
              return 0;
            v18 = v51;
            v19 = v52;
            v20 = v12 - 4;
            if ( v12 < 4 )
            {
LABEL_30:
              v21 = 0;
              if ( v20 == -4 )
                goto LABEL_38;
            }
            else
            {
              while ( *(_DWORD *)v18 == *(_DWORD *)v19 )
              {
                v18 += 4;
                v19 += 4;
                v25 = v20 < 4;
                v20 -= 4;
                if ( v25 )
                  goto LABEL_30;
              }
            }
            v21 = *v18 - *v19;
            if ( v21 == 0 && v20 != -3 )
            {
              v21 = v18[1] - v19[1];
              if ( v21 == 0 && v20 != -2 )
              {
                v21 = v18[2] - v19[2];
                if ( v21 == 0 && v20 != -1 )
                  v21 = v18[3] - v19[3];
              }
            }
LABEL_38:
            if ( v21 >= 0 )
              return 0;
            v22 = v51;
            v23 = v50;
            v24 = v12 - 4;
            if ( v12 < 4 )
            {
LABEL_42:
              if ( v24 == -4 )
                goto LABEL_51;
            }
            else
            {
              while ( *v22 == *v23 )
              {
                ++v22;
                ++v23;
                v25 = v24 < 4;
                v24 -= 4;
                if ( v25 )
                  goto LABEL_42;
              }
            }
            v25 = *(_BYTE *)v22 < *(_BYTE *)v23;
            if ( *(_BYTE *)v22 != *(_BYTE *)v23
              || v24 != -3
              && ((v26 = *((_BYTE *)v22 + 1), v25 = v26 < *((_BYTE *)v23 + 1), v26 != *((_BYTE *)v23 + 1))
               || v24 != -2
               && ((v27 = *((_BYTE *)v22 + 2), v25 = v27 < *((_BYTE *)v23 + 2), v27 != *((_BYTE *)v23 + 2))
                || v24 != -1 && (v28 = *((_BYTE *)v22 + 3), v25 = v28 < *((_BYTE *)v23 + 3), v28 != *((_BYTE *)v23 + 3)))) )
            {
              v29 = v25 ? -1 : 1;
              goto LABEL_52;
            }
LABEL_51:
            v29 = 0;
LABEL_52:
            if ( v29 > 0 )
              return 0;
            v30 = v52;
            v31 = v53;
            v32 = v12 - 4;
            if ( v12 < 4 )
            {
LABEL_56:
              v33 = 0;
              if ( v32 == -4 )
                goto LABEL_64;
            }
            else
            {
              while ( *(_DWORD *)v30 == *(_DWORD *)v31 )
              {
                v30 += 4;
                v31 += 4;
                v25 = v32 < 4;
                v32 -= 4;
                if ( v25 )
                  goto LABEL_56;
              }
            }
            v33 = *v30 - *v31;
            if ( v33 == 0 && v32 != -3 )
            {
              v33 = v30[1] - v31[1];
              if ( v33 == 0 && v32 != -2 )
              {
                v33 = v30[2] - v31[2];
                if ( v33 == 0 && v32 != -1 )
                  v33 = v30[3] - v31[3];
              }
            }
LABEL_64:
            if ( v33 > 0 )
              return 0;
            for ( i = v12 - 1; i >= 0; --i )
            {
              v35 = v52[i];
              v52[i] = v35 - 1;
              if ( v35 != 0 )
                break;
            }
            v36 = v50;
            v37 = v52;
            v38 = v12 - 4;
            if ( v12 < 4 )
            {
LABEL_71:
              v39 = 0;
              if ( v38 == -4 )
                goto LABEL_79;
            }
            else
            {
              while ( *(_DWORD *)v36 == *(_DWORD *)v37 )
              {
                v36 += 4;
                v37 += 4;
                v25 = v38 < 4;
                v38 -= 4;
                if ( v25 )
                  goto LABEL_71;
              }
            }
            v39 = *v36 - *v37;
            if ( v39 == 0 && v38 != -3 )
            {
              v39 = v36[1] - v37[1];
              if ( v39 == 0 && v38 != -2 )
              {
                v39 = v36[2] - v37[2];
                if ( v39 == 0 && v38 != -1 )
                  v39 = v36[3] - v37[3];
              }
            }
LABEL_79:
            if ( v39 >= 0 || *v48 == (unsigned int *)1 && (int)sub_101DD050(v51, v50, v12) >= 0 )
              return 0;
            v40 = sub_10147B80((int)v14);
            v15 = v49;
          }
          while ( v49 < v40 - 1 );
        }
        v41 = sub_10147B80((int)v14);
        v42 = (_DWORD *)sub_10147D40(v14, v41 - 1);
        if ( v42 != nullptr && *v42 == 1 )
          break;
      }
LABEL_99:
      v1 = a1;
      v47 = (signed int **)((char *)v47 + 1);
      v5 = v47;
      if ( (int)v5 >= sub_10147B80((int)a1) )
        return 1;
    }
    if ( sub_101DC8A0((int)v42, v51, v50, v12) == 0 )
      return 0;
    v43 = v51;
    v44 = v50;
    v45 = v12 - 4;
    if ( v12 < 4 )
    {
LABEL_89:
      v46 = 0;
      if ( v45 == -4 )
        goto LABEL_97;
    }
    else
    {
      while ( *(_DWORD *)v43 == *(_DWORD *)v44 )
      {
        v43 += 4;
        v44 += 4;
        v25 = v45 < 4;
        v45 -= 4;
        if ( v25 )
          goto LABEL_89;
      }
    }
    v46 = *v43 - *v44;
    if ( v46 == 0 && v45 != -3 )
    {
      v46 = v43[1] - v44[1];
      if ( v46 == 0 && v45 != -2 )
      {
        v46 = v43[2] - v44[2];
        if ( v46 == 0 && v45 != -1 )
          v46 = v43[3] - v44[3];
      }
    }
LABEL_97:
    if ( v46 > 0 || (int)sub_101DD050(v51, v50, v12) >= 0 )
      return 0;
    goto LABEL_99;
  }
  while ( 1 )
  {
    v4 = (unsigned int **)sub_10147D40(a1, v3++);
    v48 = v4;
    v47 = (signed int **)sub_10147D40(a1, v3);
    if ( sub_101DBBB0(&v48, &v47) >= 0 )
      return 0;
    if ( v3 >= sub_10147B80((int)a1) - 1 )
      goto LABEL_6;
  }
}
