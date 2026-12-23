int __cdecl sub_10033B3B(int a1, int a2, char *Buf2, int a4, int a5, int *a6, char a7)
{
  int (__cdecl **v7)(void *, int, int, int *); // ebx
  int v8; // edi
  int *v9; // ecx
  int *v10; // ebp
  int v11; // esi
  int v12; // eax
  int *v13; // edx
  void (__cdecl *v14)(_DWORD, int *, int); // eax
  int *p_Buf2; // ecx
  bool v16; // zf
  int *v17; // esi
  char *v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // esi
  void (__cdecl *v22)(_DWORD, char *, _DWORD); // eax
  void (__cdecl *v23)(_DWORD, _DWORD, _DWORD); // eax
  int result; // eax
  int v25; // eax
  _DWORD *v26; // esi
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  int v30; // edx
  _BYTE *v31; // eax
  int v32; // eax
  void (__cdecl *v33)(_DWORD, _DWORD, _DWORD); // eax
  int v34; // esi
  void (__cdecl *v35)(_DWORD, int, _DWORD); // eax
  char v36; // al
  _DWORD **v37; // esi
  void (__cdecl *v38)(_DWORD, _DWORD); // ecx
  _DWORD *v39; // edx
  _DWORD *v40; // ecx
  int v41; // esi
  int v42; // eax
  size_t v43; // eax
  _BYTE *v44; // eax
  _BYTE *v45; // ecx
  _BYTE *v46; // edx
  void (__cdecl *v47)(_DWORD, _DWORD); // ecx
  char *v48; // edx
  int v49; // eax
  int v50; // eax
  void (__cdecl *v51)(_DWORD); // eax
  void (__cdecl *v52)(_DWORD, int, int); // esi
  int v53; // eax
  int *v54; // ebp
  int v55; // eax
  int v56; // eax
  void (__cdecl *v57)(int, int *, int); // eax
  void (__cdecl *v58)(_DWORD, int, int); // ecx
  int v59; // [esp-Ch] [ebp-58h]
  int v60; // [esp-Ch] [ebp-58h]
  int v61; // [esp-Ch] [ebp-58h]
  int v62; // [esp-8h] [ebp-54h]
  char *v63; // [esp-4h] [ebp-50h]
  int v64; // [esp-4h] [ebp-50h]
  int v65; // [esp-4h] [ebp-50h]
  int v66; // [esp-4h] [ebp-50h]
  int v67; // [esp-4h] [ebp-50h]
  int v68; // [esp+10h] [ebp-3Ch] BYREF
  int *v69; // [esp+14h] [ebp-38h]
  _BYTE *v70; // [esp+18h] [ebp-34h] BYREF
  int *v71; // [esp+1Ch] [ebp-30h]
  char *v72; // [esp+20h] [ebp-2Ch]
  int v73; // [esp+24h] [ebp-28h]
  _DWORD **v74; // [esp+28h] [ebp-24h] BYREF
  int v75; // [esp+2Ch] [ebp-20h]
  char v76[4]; // [esp+30h] [ebp-1Ch] BYREF
  int v77[6]; // [esp+34h] [ebp-18h] BYREF

  v7 = (int (__cdecl **)(void *, int, int, int *))Buf2;
  v8 = a1;
  v73 = *(_DWORD *)(a1 + 340);
  if ( Buf2 == *(char **)(a1 + 144) )
  {
    v9 = (int *)(a1 + 272);
    v71 = (int *)(a1 + 276);
  }
  else
  {
    v9 = *(int **)(a1 + 284);
    v71 = v9 + 1;
  }
  v10 = a6;
  v69 = v9;
  *v9 = a4;
  while ( 2 )
  {
    v11 = a5;
    v68 = a4;
    v12 = v7[1](v7, a4, a5, &v68);
    v13 = v71;
    *v71 = v68;
    switch ( v12 )
    {
      case -5:
        if ( a7 != 0 )
          goto LABEL_126;
        v58 = *(void (__cdecl **)(_DWORD, int, int))(v8 + 60);
        if ( v58 != nullptr )
        {
          if ( *((_BYTE *)v7 + 68) != 0 )
          {
            v58(*(_DWORD *)(v8 + 4), a4, v11 - a4);
          }
          else
          {
            v67 = *(_DWORD *)(v8 + 48);
            a1 = *(_DWORD *)(v8 + 44);
            ((void (__cdecl *)(int (__cdecl **)(void *, int, int, int *), int *, int, int *, int))v7[14])(
              v7,
              &a4,
              v11,
              &a1,
              v67);
            (*(void (__cdecl **)(_DWORD, _DWORD, int))(v8 + 60))(
              *(_DWORD *)(v8 + 4),
              *(_DWORD *)(v8 + 44),
              a1 - *(_DWORD *)(v8 + 44));
          }
        }
        else if ( *(_DWORD *)(v8 + 80) != 0 )
        {
          sub_1003240B(v8, (int)v7, a4, v11);
        }
        if ( a2 != 0 )
        {
          if ( *(_DWORD *)(v8 + 296) == a2 )
            goto LABEL_136;
          v66 = 13;
        }
        else
        {
          v66 = 3;
        }
        *v69 = v11;
        return v66;
      case -4:
        if ( a7 == 0 )
        {
          if ( a2 <= 0 )
            return 3;
          if ( *(_DWORD *)(v8 + 296) != a2 )
            return 13;
        }
LABEL_126:
        v56 = a4;
        goto LABEL_127;
      case -3:
        if ( a7 != 0 )
          goto LABEL_126;
        *v13 = v11;
        v57 = *(void (__cdecl **)(int, int *, int))(v8 + 60);
        if ( v57 != nullptr )
        {
          v61 = *(_DWORD *)(v8 + 4);
          LOBYTE(a1) = 10;
          v57(v61, &a1, 1);
        }
        else if ( *(_DWORD *)(v8 + 80) != 0 )
        {
          sub_1003240B(v8, (int)v7, a4, v11);
        }
        if ( a2 == 0 )
          return 3;
        if ( *(_DWORD *)(v8 + 296) == a2 )
        {
LABEL_136:
          *v10 = v11;
          return 0;
        }
        return 13;
      case -2:
        if ( a7 != 0 )
          goto LABEL_126;
        return 6;
      case -1:
        if ( a7 != 0 )
          goto LABEL_126;
        return 5;
      case 0:
        *v69 = v68;
        return 4;
      case 1:
      case 2:
        v26 = *(_DWORD **)(v8 + 352);
        if ( v26 != nullptr )
        {
          *(_DWORD *)(v8 + 352) = *v26;
          goto LABEL_36;
        }
        v26 = (_DWORD *)(*(int (__cdecl **)(int))(v8 + 12))(48);
        if ( v26 == nullptr )
          return 1;
        v27 = (*(int (__cdecl **)(int))(v8 + 12))(32);
        v26[9] = v27;
        if ( v27 != 0 )
        {
          v26[10] = v27 + 32;
LABEL_36:
          v26[11] = 0;
          *v26 = *(_DWORD *)(v8 + 348);
          *(_DWORD *)(v8 + 348) = v26;
          v26[4] = 0;
          v26[5] = 0;
          v63 = (char *)v7[16] + a4;
          v26[1] = v63;
          v26[2] = ((int (__cdecl *)(int (__cdecl **)(void *, int, int, int *), char *))v7[7])(v7, v63);
          ++*(_DWORD *)(v8 + 296);
          v28 = v26[1] + v26[2];
          Buf2 = (char *)v26[1];
          v70 = (_BYTE *)v26[9];
          v59 = v26[10] - 1;
          v72 = (char *)v28;
          ((void (__cdecl *)(int (__cdecl **)(void *, int, int, int *), char **, int, _BYTE **, int))v7[14])(
            v7,
            &Buf2,
            v28,
            &v70,
            v59);
          while ( 1 )
          {
            v32 = (int)&v70[-v26[9]];
            v74 = (_DWORD **)v32;
            if ( Buf2 == v72 )
              break;
            v62 = v26[9];
            v75 = 2 * (v26[10] - v62);
            v29 = (*(int (__cdecl **)(int, int))(v8 + 16))(v62, v75);
            v30 = v29;
            if ( v29 == 0 )
              return 1;
            v26[10] = v29 + v75;
            v31 = (char *)v74 + v29;
            v26[9] = v30;
            v70 = v31;
            ((void (__cdecl *)(int (__cdecl **)(void *, int, int, int *), char **, char *, _BYTE **, int))v7[14])(
              v7,
              &Buf2,
              v72,
              &v70,
              v26[10] - 1);
          }
          v26[6] = v32;
          v26[3] = v26[9];
          *v70 = 0;
          result = sub_100332CA(v8, (int)v7, a4, (int)(v26 + 3), v26 + 11);
          if ( result != 0 )
            return result;
          v33 = *(void (__cdecl **)(_DWORD, _DWORD, _DWORD))(v8 + 52);
          if ( v33 != nullptr )
          {
            v33(*(_DWORD *)(v8 + 4), v26[3], *(_DWORD *)(v8 + 376));
          }
          else if ( *(_DWORD *)(v8 + 80) != 0 )
          {
            sub_1003240B(v8, (int)v7, a4, v68);
          }
          sub_10031094(v8 + 400);
          goto LABEL_114;
        }
        (*(void (__cdecl **)(_DWORD *))(v8 + 20))(v26);
        return 1;
      case 3:
      case 4:
        v34 = (int)v7[16] + a4;
        v74 = nullptr;
        LOBYTE(Buf2) = 1;
        v60 = v34 + ((int (__cdecl *)(int (__cdecl **)(void *, int, int, int *), int))v7[7])(v7, v34);
        v77[0] = sub_1003182B((int *)(v8 + 400), (int)v7, v34, v60);
        if ( v77[0] == 0 )
          return 1;
        *(_DWORD *)(v8 + 416) = *(_DWORD *)(v8 + 412);
        result = sub_100332CA(v8, (int)v7, a4, (int)v77, (int *)&v74);
        if ( result != 0 )
          return result;
        *(_DWORD *)(v8 + 416) = *(_DWORD *)(v8 + 412);
        v35 = *(void (__cdecl **)(_DWORD, int, _DWORD))(v8 + 52);
        if ( v35 != nullptr )
        {
          v35(*(_DWORD *)(v8 + 4), v77[0], *(_DWORD *)(v8 + 376));
          v36 = 0;
        }
        else
        {
          v36 = (char)Buf2;
        }
        if ( *(_DWORD *)(v8 + 56) != 0 )
        {
          if ( *(_DWORD *)(v8 + 52) != 0 )
            *v69 = *v71;
          (*(void (__cdecl **)(_DWORD, int))(v8 + 56))(*(_DWORD *)(v8 + 4), v77[0]);
          v36 = 0;
        }
        if ( v36 != 0 && *(_DWORD *)(v8 + 80) != 0 )
          sub_1003240B(v8, (int)v7, a4, v68);
        sub_10031094(v8 + 400);
        v37 = v74;
        while ( v37 != nullptr )
        {
          v38 = *(void (__cdecl **)(_DWORD, _DWORD))(v8 + 104);
          v39 = v37;
          Buf2 = (char *)v37;
          if ( v38 != nullptr )
          {
            v38(*(_DWORD *)(v8 + 4), **v37);
            v39 = v37;
          }
          v40 = v37 + 1;
          v37 = (_DWORD **)v37[1];
          *v40 = *(_DWORD *)(v8 + 360);
          *(_DWORD *)(v8 + 360) = v39;
          *(_DWORD *)(*v39 + 4) = v39[2];
        }
        goto LABEL_63;
      case 5:
        if ( *(_DWORD *)(v8 + 296) == a2 )
          return 13;
        v41 = *(_DWORD *)(v8 + 348);
        *(_DWORD *)(v8 + 348) = *(_DWORD *)v41;
        *(_DWORD *)v41 = *(_DWORD *)(v8 + 352);
        v42 = a4;
        *(_DWORD *)(v8 + 352) = v41;
        Buf2 = (char *)(v42 + 2 * (_DWORD)v7[16]);
        v43 = ((int (__cdecl *)(int (__cdecl **)(void *, int, int, int *), char *))v7[7])(v7, Buf2);
        if ( v43 != *(_DWORD *)(v41 + 8) || memcmp(*(const void **)(v41 + 4), Buf2, v43) != 0 )
        {
          *v69 = (int)Buf2;
          return 7;
        }
        --*(_DWORD *)(v8 + 296);
        if ( *(_DWORD *)(v8 + 56) != 0 )
        {
          v44 = *(_BYTE **)(v41 + 16);
          if ( *(_BYTE *)(v8 + 232) != 0 && v44 != nullptr )
          {
            v45 = (_BYTE *)(*(_DWORD *)(v41 + 12) + *(_DWORD *)(v41 + 28));
            while ( *v44 != 0 )
              *v45++ = *v44++;
            v46 = *(_BYTE **)(v41 + 20);
            if ( *(_BYTE *)(v8 + 233) != 0 && v46 != nullptr )
            {
              *v45++ = *(_BYTE *)(v8 + 456);
              while ( *v46 != 0 )
                *v45++ = *v46++;
            }
            *v45 = 0;
          }
          (*(void (__cdecl **)(_DWORD, _DWORD))(v8 + 56))(*(_DWORD *)(v8 + 4), *(_DWORD *)(v41 + 12));
        }
        else if ( *(_DWORD *)(v8 + 80) != 0 )
        {
          sub_1003240B(v8, (int)v7, a4, v68);
        }
        while ( *(_DWORD *)(v41 + 44) != 0 )
        {
          v47 = *(void (__cdecl **)(_DWORD, _DWORD))(v8 + 104);
          v48 = *(char **)(v41 + 44);
          Buf2 = v48;
          if ( v47 != nullptr )
          {
            v47(*(_DWORD *)(v8 + 4), **(_DWORD **)v48);
            v48 = Buf2;
          }
          *(_DWORD *)(v41 + 44) = *(_DWORD *)(*(_DWORD *)(v41 + 44) + 4);
          *((_DWORD *)v48 + 1) = *(_DWORD *)(v8 + 360);
          *(_DWORD *)(v8 + 360) = v48;
          *(_DWORD *)(*(_DWORD *)v48 + 4) = *((_DWORD *)v48 + 2);
        }
LABEL_63:
        if ( *(_DWORD *)(v8 + 296) == 0 )
          return sub_10030D45(v8, v68, a5, v10);
        goto LABEL_114;
      case 6:
        v52 = *(void (__cdecl **)(_DWORD, int, int))(v8 + 60);
        if ( v52 == nullptr )
          goto LABEL_111;
        if ( *((_BYTE *)v7 + 68) != 0 )
        {
          v52(*(_DWORD *)(v8 + 4), a4, v68 - a4);
        }
        else
        {
          v64 = *(_DWORD *)(v8 + 48);
          Buf2 = *(char **)(v8 + 44);
          ((void (__cdecl *)(int (__cdecl **)(void *, int, int, int *), int *, int, char **, int))v7[14])(
            v7,
            &a4,
            v68,
            &Buf2,
            v64);
          *v71 = a4;
          v52(*(_DWORD *)(v8 + 4), *(_DWORD *)(v8 + 44), (int)&Buf2[-*(_DWORD *)(v8 + 44)]);
          v53 = a4;
          if ( a4 != v68 )
          {
            v54 = v69;
            do
            {
              *v54 = v53;
              v65 = *(_DWORD *)(v8 + 48);
              Buf2 = *(char **)(v8 + 44);
              ((void (__cdecl *)(int (__cdecl **)(void *, int, int, int *), int *, int, char **, int))v7[14])(
                v7,
                &a4,
                v68,
                &Buf2,
                v65);
              *v71 = a4;
              v52(*(_DWORD *)(v8 + 4), *(_DWORD *)(v8 + 44), (int)&Buf2[-*(_DWORD *)(v8 + 44)]);
              v53 = a4;
            }
            while ( a4 != v68 );
            v10 = a6;
          }
        }
        goto LABEL_114;
      case 7:
        v14 = *(void (__cdecl **)(_DWORD, int *, int))(v8 + 60);
        if ( v14 == nullptr )
          goto LABEL_111;
        LOBYTE(Buf2) = 10;
        p_Buf2 = (int *)&Buf2;
        goto LABEL_9;
      case 8:
        v51 = *(void (__cdecl **)(_DWORD))(v8 + 72);
        if ( v51 != nullptr )
        {
          v51(*(_DWORD *)(v8 + 4));
        }
        else if ( *(_DWORD *)(v8 + 80) != 0 )
        {
          sub_1003240B(v8, (int)v7, a4, v68);
        }
        result = sub_10032CA0((_DWORD *)v8, (int)v7, &v68, v11, v10, a7);
        if ( result != 0 )
          return result;
        if ( v68 != 0 )
          goto LABEL_114;
        *(_DWORD *)(v8 + 264) = sub_10032397;
        return 0;
      case 9:
        LOBYTE(a1) = ((int (__cdecl *)(int (__cdecl **)(void *, int, int, int *), int, int))v7[11])(
                       v7,
                       (int)v7[16] + a4,
                       v68 - (_DWORD)v7[16]);
        if ( (_BYTE)a1 == 0 )
        {
          v17 = (int *)v73;
          v18 = (char *)sub_1003182B((int *)(v73 + 80), (int)v7, (int)v7[16] + a4, v68 - (_DWORD)v7[16]);
          Buf2 = v18;
          if ( v18 == nullptr )
            return 1;
          v19 = sub_10032FF7(v17, v18, 0);
          v20 = v73;
          v21 = v19;
          v16 = *(_BYTE *)(v73 + 129) == 0;
          *(_DWORD *)(v73 + 92) = *(_DWORD *)(v73 + 96);
          if ( v16 || *(_BYTE *)(v20 + 130) != 0 )
          {
            if ( v19 != 0 )
            {
              if ( *(_BYTE *)(v19 + 34) != 0 )
                goto LABEL_19;
              return 24;
            }
            else
            {
              return 11;
            }
          }
          else
          {
            if ( v19 == 0 )
            {
              v22 = *(void (__cdecl **)(_DWORD, char *, _DWORD))(v8 + 120);
              if ( v22 != nullptr )
              {
                v22(*(_DWORD *)(v8 + 4), Buf2, 0);
                goto LABEL_114;
              }
LABEL_111:
              v16 = *(_DWORD *)(v8 + 80) == 0;
              goto LABEL_112;
            }
LABEL_19:
            if ( *(_BYTE *)(v19 + 32) != 0 )
            {
              return 12;
            }
            else if ( *(_DWORD *)(v19 + 28) != 0 )
            {
              return 15;
            }
            else
            {
              if ( *(_DWORD *)(v19 + 4) != 0 )
              {
                if ( *(_BYTE *)(v8 + 292) != 0 )
                {
                  result = sub_1003193E(v8, v19, 0);
                  if ( result != 0 )
                    return result;
                  goto LABEL_114;
                }
                v23 = *(void (__cdecl **)(_DWORD, _DWORD, _DWORD))(v8 + 120);
                if ( v23 != nullptr )
                {
                  v23(*(_DWORD *)(v8 + 4), *(_DWORD *)v21, 0);
                  goto LABEL_114;
                }
                goto LABEL_10;
              }
              if ( *(_DWORD *)(v8 + 112) == 0 )
              {
LABEL_10:
                v16 = *(_DWORD *)(v8 + 80) == 0;
LABEL_112:
                if ( !v16 )
                  sub_1003240B(v8, (int)v7, a4, v68);
                goto LABEL_114;
              }
              *(_BYTE *)(v19 + 32) = 1;
              v25 = sub_100313CA(v8);
              *(_BYTE *)(v21 + 32) = 0;
              if ( v25 == 0 )
                return 1;
              if ( (*(int (__cdecl **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(v8 + 112))(
                     *(_DWORD *)(v8 + 116),
                     v25,
                     *(_DWORD *)(v21 + 20),
                     *(_DWORD *)(v21 + 16),
                     *(_DWORD *)(v21 + 24)) != 0 )
              {
                *(_DWORD *)(v8 + 412) = *(_DWORD *)(v8 + 416);
                goto LABEL_114;
              }
              return 21;
            }
          }
        }
        v14 = *(void (__cdecl **)(_DWORD, int *, int))(v8 + 60);
        if ( v14 == nullptr )
          goto LABEL_10;
        p_Buf2 = &a1;
LABEL_9:
        v14(*(_DWORD *)(v8 + 4), p_Buf2, 1);
LABEL_114:
        a4 = v68;
        *v69 = v68;
        if ( *(_DWORD *)(v8 + 464) == 2 )
          return 35;
        if ( *(_DWORD *)(v8 + 464) == 3 )
        {
          v56 = v68;
LABEL_127:
          *v10 = v56;
          return 0;
        }
        continue;
      case 10:
        v49 = ((int (__cdecl *)(int (__cdecl **)(void *, int, int, int *), int))v7[10])(v7, a4);
        if ( v49 < 0 )
          return 14;
        if ( *(_DWORD *)(v8 + 60) != 0 )
        {
          v50 = sub_1006D003(v49, v76);
          (*(void (__cdecl **)(_DWORD, char *, int))(v8 + 60))(*(_DWORD *)(v8 + 4), v76, v50);
          goto LABEL_114;
        }
        goto LABEL_10;
      case 11:
        v55 = sub_10032515(v8, (int)v7, a4, v68);
        goto LABEL_108;
      case 12:
        return 17;
      case 13:
        v55 = sub_1003231F(v8, (int)v7, a4, v68);
LABEL_108:
        if ( v55 == 0 )
          return 1;
        goto LABEL_114;
      default:
        goto LABEL_111;
    }
  }
}
