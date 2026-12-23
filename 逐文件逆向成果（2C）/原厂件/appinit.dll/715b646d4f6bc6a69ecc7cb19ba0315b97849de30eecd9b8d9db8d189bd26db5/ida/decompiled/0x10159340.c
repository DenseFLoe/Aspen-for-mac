int __cdecl sub_10159340(int a1, char **a2, int a3, int a4, int a5, int a6, int a7, _BYTE *a8, int a9)
{
  _DWORD *v9; // ebx
  _DWORD *v10; // edi
  int v11; // ebp
  int (__cdecl *v13)(int, _DWORD *, _DWORD *, _DWORD); // ecx
  int v14; // edx
  int v15; // eax
  char **v16; // ebp
  int v17; // esi
  int v18; // eax
  int *v19; // esi
  void **v20; // eax
  int *v21; // esi
  int v22; // ebp
  bool v23; // zf
  int v24; // eax
  int v25; // esi
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // esi
  _DWORD *v30; // esi
  int v31; // eax
  int *v32; // eax
  int *v33; // ebp
  void **v34; // eax
  int v35; // eax
  int v36; // ebp
  int *v37; // eax
  void **v38; // eax
  int v39; // edx
  int v40; // edx
  int v41; // eax
  int v42; // eax
  int *v43; // eax
  void **v44; // eax
  char **v45; // esi
  char *v46; // ebp
  char v47; // [esp+Fh] [ebp-1Dh] BYREF
  char *v48; // [esp+10h] [ebp-1Ch] BYREF
  int v49; // [esp+14h] [ebp-18h]
  int i; // [esp+18h] [ebp-14h]
  int (__cdecl *v51)(int, _DWORD *, _DWORD *, _DWORD); // [esp+1Ch] [ebp-10h]
  int v52; // [esp+20h] [ebp-Ch]
  void **v53; // [esp+24h] [ebp-8h]
  char *v54; // [esp+28h] [ebp-4h]

  v9 = (_DWORD *)a1;
  v10 = (_DWORD *)a4;
  v11 = *(_DWORD *)(a4 + 16);
  if ( a1 == 0 )
    return 0;
  if ( v11 == 0 || (v13 = *(int (__cdecl **)(int, _DWORD *, _DWORD *, _DWORD))(v11 + 16), v51 = v13, v13 == nullptr) )
  {
    v13 = nullptr;
    v51 = nullptr;
  }
  v14 = a9 + 1;
  a9 = v14;
  if ( v14 <= 30 )
  {
    switch ( *(_BYTE *)a4 )
    {
      case 0:
        v15 = *(_DWORD *)(a4 + 8);
        if ( v15 == 0 )
          return sub_10158BD0(a1, a2, a3, a4, a5, a6, a7, a8);
        if ( a5 == -1 && (_BYTE)a7 == 0 )
          return sub_10159A20(a1, a2, a3, v15, 0, a8, v14);
        sub_100F7360(13, 120, 170, (int)"crypto\\asn1\\tasn_dec.c", 175);
        goto LABEL_106;
      case 1:
      case 6:
        v25 = a3;
        v48 = *a2;
        v26 = a5;
        if ( a5 == -1 )
        {
          v26 = 16;
          v27 = 0;
        }
        else
        {
          v27 = a6;
        }
        v28 = sub_10158790(&a3, nullptr, nullptr, &a4, &v47, (int *)&v48, a3, v26, v27, a7, (int)a8);
        if ( v28 == 0 )
        {
          sub_100F7360(13, 120, 58, (int)"crypto\\asn1\\tasn_dec.c", 290);
          goto LABEL_106;
        }
        if ( v28 == -1 )
          return -1;
        if ( v11 != 0 && (*(_BYTE *)(v11 + 4) & 4) != 0 )
        {
          LOBYTE(a1) = 1;
          v29 = (int)&(*a2)[v25 - (_DWORD)v48];
        }
        else
        {
          v29 = a3;
          LOBYTE(a1) = a4;
        }
        v49 = v29;
        if ( v47 == 0 )
        {
          sub_100F7360(13, 120, 149, (int)"crypto\\asn1\\tasn_dec.c", 302);
          goto LABEL_106;
        }
        if ( *v9 == 0 && sub_10157D10((int)v9, (int)v10) == 0 )
        {
          sub_100F7360(13, 120, 58, (int)"crypto\\asn1\\tasn_dec.c", 307);
          goto LABEL_106;
        }
        if ( v51 != nullptr && v51(4, v9, v10, 0) == 0 )
          goto LABEL_105;
        v30 = (_DWORD *)v10[2];
        v31 = 0;
        for ( i = 0; v31 < v10[3]; i = v31 )
        {
          if ( (*v30 & 0x300) != 0 )
          {
            v32 = (int *)sub_1018A490(v9, v30, 0);
            v33 = v32;
            if ( v32 != nullptr )
            {
              v34 = (void **)sub_1018A7D0(v9, v32);
              sub_101585D0(v34, v33);
            }
            v31 = i;
          }
          ++v31;
          v30 += 5;
        }
        v35 = v10[2];
        v36 = 0;
        i = v35;
        if ( (int)v10[3] <= 0 )
        {
          v39 = v49;
        }
        else
        {
          do
          {
            v37 = (int *)sub_1018A490(v9, v35, 1);
            v21 = v37;
            if ( v37 == nullptr )
              goto LABEL_106;
            v38 = (void **)sub_1018A7D0(v9, v37);
            v39 = v49;
            v53 = v38;
            if ( v49 == 0 )
              break;
            v54 = v48;
            if ( sub_10158760(&v48, v49) != 0 )
            {
              if ( (_BYTE)a4 == 0 )
              {
                sub_100F7360(13, 120, 159, (int)"crypto\\asn1\\tasn_dec.c", 341);
                goto LABEL_106;
              }
              v39 = v54 - v48 + v40;
              goto LABEL_86;
            }
            if ( v36 == v10[3] - 1 )
              LOBYTE(v52) = 0;
            else
              LOBYTE(v52) = *(_BYTE *)v21 & 1;
            v41 = sub_10159A20(v53, &v48, v40, v21, v52, a8, a9);
            if ( v41 == 0 )
              goto LABEL_103;
            if ( v41 == -1 )
            {
              sub_101585D0(v53, v21);
              v39 = v49;
            }
            else
            {
              v39 = v54 - v48 + v49;
              v49 = v39;
            }
            ++v36;
            v35 = i + 20;
            i += 20;
          }
          while ( v36 < v10[3] );
        }
        if ( (_BYTE)a4 != 0 && sub_10158760(&v48, v39) == 0 )
        {
          sub_100F7360(13, 120, 137, (int)"crypto\\asn1\\tasn_dec.c", 381);
          goto LABEL_106;
        }
LABEL_86:
        if ( (_BYTE)a1 == 0 && v39 != 0 )
        {
          sub_100F7360(13, 120, 148, (int)"crypto\\asn1\\tasn_dec.c", 386);
          goto LABEL_106;
        }
        if ( v36 < v10[3] )
        {
          v42 = i;
          do
          {
            v43 = (int *)sub_1018A490(v9, v42, 1);
            v21 = v43;
            if ( v43 == nullptr )
              goto LABEL_106;
            if ( (*(_BYTE *)v43 & 1) == 0 )
            {
              sub_100F7360(13, 120, 121, (int)"crypto\\asn1\\tasn_dec.c", 406);
              goto LABEL_103;
            }
            v44 = (void **)sub_1018A7D0(v9, v43);
            sub_101585D0(v44, v21);
            v42 = i + 20;
            ++v36;
            i += 20;
          }
          while ( v36 < v10[3] );
        }
        v45 = a2;
        v46 = v48;
        if ( sub_1018A700((int)v9, *a2, v48 - *a2, (int)v10) != 0 && (v51 == nullptr || v51(5, v9, v10, 0) != 0) )
        {
          *v45 = v46;
          return 1;
        }
        goto LABEL_105;
      case 2:
        if ( v13 != nullptr && v13(4, (_DWORD *)a1, (_DWORD *)a4, 0) == 0 )
          goto LABEL_105;
        if ( *v9 != 0 )
        {
          v18 = sub_1018A7B0(v9, v10);
          if ( v18 >= 0 && v18 < v10[3] )
          {
            v19 = (int *)(v10[2] + 20 * v18);
            v20 = (void **)sub_1018A7D0(v9, v19);
            sub_101585D0(v20, v19);
            sub_1018A7E0(v9, -1, v10);
          }
        }
        else if ( sub_10157D10((int)v9, (int)v10) == 0 )
        {
          sub_100F7360(13, 120, 58, (int)"crypto\\asn1\\tasn_dec.c", 230);
          goto LABEL_106;
        }
        v21 = (int *)v10[2];
        v22 = 0;
        v48 = *a2;
        v23 = v10[3] == 0;
        if ( (int)v10[3] <= 0 )
          goto LABEL_35;
        break;
      case 4:
        return (*(int (__cdecl **)(int, char **, int, int, int, int, int, _BYTE *))(v11 + 16))(
                 a1,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
      case 5:
        v16 = a2;
        v48 = *a2;
        if ( sub_10158790(nullptr, &a1, &a4, nullptr, nullptr, (int *)&v48, a3, -1, 0, 1, (int)a8) == 0 )
        {
          sub_100F7360(13, 120, 58, (int)"crypto\\asn1\\tasn_dec.c", 190);
          goto LABEL_106;
        }
        if ( (_BYTE)a4 != 0 )
        {
          if ( (_BYTE)a7 == 0 )
          {
            sub_100F7360(13, 120, 139, (int)"crypto\\asn1\\tasn_dec.c", 199);
            goto LABEL_106;
          }
        }
        else
        {
          v17 = a1;
          if ( (sub_10158740(a1) & v10[1]) != 0 )
            return sub_10158BD0((int)v9, v16, a3, (int)v10, v17, 0, 0, a8);
          if ( (_BYTE)a7 == 0 )
          {
            sub_100F7360(13, 120, 140, (int)"crypto\\asn1\\tasn_dec.c", 207);
            goto LABEL_106;
          }
        }
        return -1;
      default:
        return 0;
    }
    while ( 1 )
    {
      a4 = sub_1018A7D0(v9, v21);
      v24 = sub_10159A20(a4, &v48, a3, v21, 1, a8, a9);
      if ( v24 != -1 )
        break;
      ++v22;
      v21 += 5;
      if ( v22 >= v10[3] )
        goto LABEL_34;
    }
    if ( v24 > 0 )
    {
LABEL_34:
      v23 = v22 == v10[3];
LABEL_35:
      if ( v23 )
      {
        if ( (_BYTE)a7 != 0 )
        {
          sub_101582C0((int)v9, (int)v10);
          return -1;
        }
        sub_100F7360(13, 120, 143, (int)"crypto\\asn1\\tasn_dec.c", 265);
      }
      else
      {
        sub_1018A7E0(v9, v22, v10);
        if ( v51 == nullptr || v51(5, v9, v10, 0) != 0 )
        {
          *a2 = v48;
          return 1;
        }
LABEL_105:
        sub_100F7360(13, 120, 100, (int)"crypto\\asn1\\tasn_dec.c", 422);
      }
      goto LABEL_106;
    }
    sub_101585D0((void **)a4, v21);
    sub_100F7360(13, 120, 58, (int)"crypto\\asn1\\tasn_dec.c", 253);
LABEL_103:
    if ( v21 != nullptr )
    {
      sub_100F6B60(4, "Field=", v21[3], ", Type=", v10[6]);
      return 0;
    }
  }
  else
  {
    sub_100F7360(13, 120, 201, (int)"crypto\\asn1\\tasn_dec.c", 160);
  }
LABEL_106:
  sub_100F6B60(2, "Type=", v10[6]);
  return 0;
}
