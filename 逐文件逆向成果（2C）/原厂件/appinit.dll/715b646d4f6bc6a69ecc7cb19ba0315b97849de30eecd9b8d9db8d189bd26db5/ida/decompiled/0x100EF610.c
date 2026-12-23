int __cdecl sub_100EF610(char *Src, int a2, int a3, int a4, int a5, int a6, int *a7)
{
  int v7; // ebx
  int v9; // esi
  int result; // eax
  int v12; // eax
  void (__cdecl *v13)(_DWORD, _DWORD, _DWORD, _DWORD, int); // eax
  int v14; // eax
  int v15; // eax
  _BYTE *v16; // esi
  int v17; // eax
  _DWORD *v18; // eax
  int (__cdecl *v19)(_DWORD); // eax
  void (__cdecl *v20)(_DWORD); // eax
  char **v21; // eax
  unsigned __int8 **v22; // eax
  char *v23; // eax
  _BYTE *v24; // eax
  _BYTE *v25; // eax
  _BYTE *v26; // eax
  int v27; // eax
  int v28; // edi
  _BYTE *v29; // eax
  _BYTE *v30; // eax
  int v31; // ebx
  _BYTE *v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int (__cdecl *v36)(_DWORD); // eax
  int v37; // eax
  int v38; // eax
  unsigned __int8 *v39; // eax
  unsigned __int8 *v40; // ebx
  unsigned __int8 **v41; // eax
  char v42; // al
  unsigned __int8 *v43; // eax
  unsigned __int8 *v44; // ebx
  unsigned __int8 **v45; // eax
  int v46; // eax
  _BYTE *v47; // esi
  int v48; // edx
  int v49; // eax
  unsigned int v50; // eax
  int (__cdecl *v51)(_DWORD, unsigned int); // ecx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int (__cdecl *v55)(int); // ecx
  int v56; // eax
  int v57; // eax
  int v58; // ecx
  _BYTE *v59; // eax
  char v60; // cl
  int v61; // eax
  int v62; // edx
  int v63; // eax
  _DWORD *v64; // eax
  int (__cdecl *v65)(_DWORD); // eax
  unsigned __int8 *v66; // eax
  unsigned __int8 *v67; // ebx
  int v68; // eax
  int v69; // edi
  int v70; // eax
  bool v71; // zf
  void (__cdecl *v72)(_DWORD, unsigned __int8 *, int); // eax
  int v73; // eax
  char **v74; // eax
  _DWORD *v75; // eax
  int v76; // eax
  int v77; // eax
  int v78; // edi
  char **v79; // eax
  char *v80; // eax
  int v81; // ecx
  char v82; // dl
  int v83; // edx
  int v84; // eax
  _DWORD *v85; // eax
  _DWORD *v86; // eax
  int (__cdecl *v87)(_DWORD); // eax
  int v88; // [esp-Ch] [ebp-28h]
  int v89; // [esp-8h] [ebp-24h]
  int v90; // [esp-4h] [ebp-20h]
  int *v91; // [esp-4h] [ebp-20h]
  _DWORD *v92; // [esp+10h] [ebp-Ch]
  int v93; // [esp+14h] [ebp-8h]
  _DWORD *v94; // [esp+18h] [ebp-4h]
  char Srca; // [esp+20h] [ebp+4h]
  int Srcb; // [esp+20h] [ebp+4h]
  int v97; // [esp+30h] [ebp+14h]
  int v98; // [esp+30h] [ebp+14h]

  v7 = a2;
  v9 = *((_DWORD *)Src + 88);
  v93 = v9;
  if ( a2 == *((_DWORD *)Src + 36) )
  {
    v94 = Src + 288;
    v92 = Src + 292;
  }
  else
  {
    v94 = *((_DWORD **)Src + 75);
    v92 = v94 + 1;
  }
  while ( 2 )
  {
    *v94 = a3;
    Srca = 1;
    *v92 = a6;
    if ( a5 <= 0 )
    {
      if ( a7 != nullptr && a5 != 0 )
      {
        *a7 = a3;
        return 0;
      }
      if ( (unsigned int)a5 >= 0xFFFFFFFC || a5 == 0 )
      {
        switch ( a5 )
        {
          case -4:
            if ( v7 != *((_DWORD *)Src + 36) )
              return 0;
            if ( Src[464] != 0 )
              result = (*((int (__cdecl **)(char *, int, int, int, int))Src + 64))(Src + 256, -4, a4, a4, v7) != -1
                     ? 0
                     : 2;
            else
              result = 3;
            break;
          case -3:
            goto LABEL_10;
          case -2:
            return 6;
          case -1:
            return 5;
          case 0:
            *v94 = a6;
            return 4;
          default:
            abort();
        }
        return result;
      }
LABEL_10:
      a5 = -a5;
      a6 = a4;
    }
    v97 = (*((int (__cdecl **)(char *, int, int, int, int))Src + 64))(Src + 256, a5, a3, a6, v7);
    switch ( v97 )
    {
      case -1:
        if ( a5 == 12 )
          return 17;
        else
          return 8 * (a5 == 28) + 2;
      case 0:
        if ( a5 == 14 )
          goto LABEL_37;
        goto LABEL_33;
      case 1:
        result = sub_100ECBB0(a6, (int)Src, 0, a3);
        if ( result != 0 )
          return result;
        a2 = *((_DWORD *)Src + 36);
        v7 = a2;
        goto LABEL_37;
      case 2:
        if ( Src[465] != 0 )
        {
          *(_BYTE *)(v9 + 129) = 1;
          if ( *((_DWORD *)Src + 117) == 0 || *((_DWORD *)Src + 28) == 0 )
            goto LABEL_310;
          v86 = (_DWORD *)sub_100EB2C0((int *)(v9 + 132), "#", 0x20u);
          if ( v86 == nullptr )
            return 1;
          v86[4] = *((_DWORD *)Src + 89);
          *(_BYTE *)(v9 + 131) = 0;
          if ( (*((int (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))Src + 28))(
                 *((_DWORD *)Src + 29),
                 0,
                 v86[4],
                 v86[3],
                 v86[5]) == 0 )
            return 21;
          if ( *(_BYTE *)(v9 + 131) != 0 && *(_BYTE *)(v9 + 130) == 0 )
          {
            v87 = *((int (__cdecl **)(_DWORD))Src + 27);
            if ( v87 != nullptr && v87(*((_DWORD *)Src + 1)) == 0 )
              return 22;
          }
        }
LABEL_310:
        v91 = a7;
        *((_DWORD *)Src + 70) = sub_100EF5D0;
        return sub_100EF5D0((unsigned __int8 **)Src, a3, a4, v91);
      case 3:
        if ( *((_DWORD *)Src + 21) != 0 )
          goto LABEL_37;
        goto LABEL_33;
      case 4:
        if ( *((_DWORD *)Src + 21) != 0 )
        {
          v12 = sub_100EC5D0(a3, (int *)Src + 100, v7, a6);
          *((_DWORD *)Src + 79) = v12;
          if ( v12 == 0 )
            return 1;
          *((_DWORD *)Src + 104) = *((_DWORD *)Src + 103);
          *((_DWORD *)Src + 81) = 0;
          Srca = 0;
        }
        *((_DWORD *)Src + 80) = 0;
        goto LABEL_32;
      case 5:
        Src[465] = 0;
        *(_BYTE *)(v9 + 129) = 1;
        if ( *((_DWORD *)Src + 21) != 0 )
        {
          v35 = sub_100EC5D0(a3 + *(_DWORD *)(v7 + 68), (int *)Src + 100, v7, a6 - *(_DWORD *)(v7 + 68));
          *((_DWORD *)Src + 80) = v35;
          if ( v35 == 0 )
            return 1;
          v7 = a2;
          *((_DWORD *)Src + 104) = *((_DWORD *)Src + 103);
          Srca = 0;
        }
        else
        {
          *((_DWORD *)Src + 80) = "#";
        }
        if ( *(_BYTE *)(v9 + 130) == 0 && *((_DWORD *)Src + 117) == 0 )
        {
          v36 = *((int (__cdecl **)(_DWORD))Src + 27);
          if ( v36 != nullptr && v36(*((_DWORD *)Src + 1)) == 0 )
            return 22;
        }
        if ( *((_DWORD *)Src + 78) == 0 )
        {
          v37 = sub_100EB2C0((int *)(v9 + 132), "#", 0x20u);
          *((_DWORD *)Src + 78) = v37;
          if ( v37 == 0 )
            return 1;
          *(_DWORD *)(v37 + 20) = 0;
        }
LABEL_128:
        if ( *(_BYTE *)(v9 + 128) == 0 || *((_DWORD *)Src + 78) == 0 )
          goto LABEL_32;
        *(_DWORD *)(*((_DWORD *)Src + 78) + 12) = sub_100EC5D0(
                                                    a3 + *(_DWORD *)(v7 + 68),
                                                    (int *)(v9 + 80),
                                                    v7,
                                                    a6 - *(_DWORD *)(v7 + 68));
        v38 = *((_DWORD *)Src + 78);
        if ( *(_DWORD *)(v38 + 12) == 0 )
          return 1;
        *(_DWORD *)(v38 + 16) = *((_DWORD *)Src + 89);
        *(_DWORD *)(v9 + 96) = *(_DWORD *)(v9 + 92);
LABEL_31:
        if ( *((_DWORD *)Src + 34) == 0 )
          goto LABEL_32;
        goto LABEL_35;
      case 6:
        Src[465] = 0;
        *(_BYTE *)(v9 + 129) = 1;
        if ( *((_DWORD *)Src + 21) != 0 )
        {
          v14 = sub_100EC5D0(a3 + *(_DWORD *)(v7 + 68), (int *)Src + 100, v7, a6 - *(_DWORD *)(v7 + 68));
          *((_DWORD *)Src + 81) = v14;
          if ( v14 == 0 )
            return 1;
          v7 = a2;
          *((_DWORD *)Src + 104) = *((_DWORD *)Src + 103);
          Srca = 0;
        }
        v15 = sub_100EB2C0((int *)(v9 + 132), "#", 0x20u);
        *((_DWORD *)Src + 78) = v15;
        if ( v15 == 0 )
          return 1;
LABEL_26:
        if ( (*(int (__cdecl **)(int, int, int, _DWORD *))(v7 + 56))(v7, a3, a6, v94) == 0 )
          return 2;
        if ( *(_BYTE *)(v9 + 128) == 0 || *((_DWORD *)Src + 78) == 0 )
          goto LABEL_32;
        v16 = (_BYTE *)sub_100EC5D0(a3 + *(_DWORD *)(v7 + 68), (int *)(v9 + 80), v7, a6 - *(_DWORD *)(v7 + 68));
        if ( v16 == nullptr )
          return 1;
        sub_100EB240(v16);
        *(_DWORD *)(*((_DWORD *)Src + 78) + 20) = v16;
        *(_DWORD *)(v93 + 96) = *(_DWORD *)(v93 + 92);
        goto LABEL_31;
      case 7:
        v13 = *((void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, int))Src + 21);
        if ( v13 == nullptr )
          goto LABEL_33;
        v13(*((_DWORD *)Src + 1), *((_DWORD *)Src + 79), *((_DWORD *)Src + 80), *((_DWORD *)Src + 81), 1);
        *((_DWORD *)Src + 79) = 0;
        sub_100EB540((_DWORD *)Src + 100);
        goto LABEL_37;
      case 8:
        v17 = *((_DWORD *)Src + 79);
        if ( v17 != 0 )
        {
          (*((void (__cdecl **)(_DWORD, int, _DWORD, _DWORD, _DWORD))Src + 21))(
            *((_DWORD *)Src + 1),
            v17,
            *((_DWORD *)Src + 80),
            *((_DWORD *)Src + 81),
            0);
          sub_100EB540((_DWORD *)Src + 100);
          Srca = 0;
        }
        if ( *((_DWORD *)Src + 80) == 0 && Src[465] == 0 )
          goto LABEL_53;
        *(_BYTE *)(v9 + 129) = 1;
        if ( *((_DWORD *)Src + 117) != 0 && *((_DWORD *)Src + 28) != 0 )
        {
          v18 = (_DWORD *)sub_100EB2C0((int *)(v9 + 132), "#", 0x20u);
          if ( v18 == nullptr )
            return 1;
          if ( Src[465] != 0 )
            v18[4] = *((_DWORD *)Src + 89);
          *(_BYTE *)(v9 + 131) = 0;
          if ( (*((int (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))Src + 28))(
                 *((_DWORD *)Src + 29),
                 0,
                 v18[4],
                 v18[3],
                 v18[5]) == 0 )
            return 21;
          if ( *(_BYTE *)(v9 + 131) != 0 && *(_BYTE *)(v9 + 130) == 0 )
          {
            v19 = *((int (__cdecl **)(_DWORD))Src + 27);
            if ( v19 != nullptr && v19(*((_DWORD *)Src + 1)) == 0 )
              return 22;
          }
        }
        Src[465] = 0;
LABEL_53:
        v20 = *((void (__cdecl **)(_DWORD))Src + 22);
        if ( v20 == nullptr )
          goto LABEL_32;
        v20(*((_DWORD *)Src + 1));
        goto LABEL_37;
      case 9:
        if ( (*(int (__cdecl **)(int, int, int))(v7 + 48))(v7, a3, a6) != 0 )
        {
          *((_DWORD *)Src + 78) = 0;
          goto LABEL_33;
        }
        if ( *(_BYTE *)(v9 + 128) == 0 )
        {
LABEL_153:
          *(_DWORD *)(v9 + 92) = *(_DWORD *)(v9 + 96);
          *((_DWORD *)Src + 78) = 0;
LABEL_33:
          if ( *((_DWORD *)Src + 20) != 0 )
            sub_100EB0D0(a6, a2, (int)Src, a3);
          goto LABEL_35;
        }
        v39 = (unsigned __int8 *)sub_100EC5D0(a3, (int *)(v9 + 80), v7, a6);
        v40 = v39;
        if ( v39 == nullptr )
          return 1;
        v41 = (unsigned __int8 **)sub_100EB2C0((int *)v9, v39, 0x20u);
        *((_DWORD *)Src + 78) = v41;
        if ( v41 == nullptr )
          return 1;
        if ( *v41 != v40 )
        {
          *(_DWORD *)(v9 + 92) = *(_DWORD *)(v9 + 96);
          *((_DWORD *)Src + 78) = 0;
          goto LABEL_33;
        }
        *(_DWORD *)(v9 + 96) = *(_DWORD *)(v9 + 92);
        *(_DWORD *)(*((_DWORD *)Src + 78) + 20) = 0;
        *(_BYTE *)(*((_DWORD *)Src + 78) + 29) = 0;
        if ( *((_DWORD *)Src + 115) != 0 || *((_DWORD *)Src + 75) != 0 )
LABEL_161:
          v42 = 0;
        else
          v42 = 1;
LABEL_162:
        *(_BYTE *)(*((_DWORD *)Src + 78) + 30) = v42;
        if ( *((_DWORD *)Src + 34) == 0 )
          goto LABEL_33;
        goto LABEL_36;
      case 10:
        if ( *(_BYTE *)(v9 + 128) == 0 )
          goto LABEL_153;
        v43 = (unsigned __int8 *)sub_100EC5D0(a3, (int *)(v9 + 80), v7, a6);
        v44 = v43;
        if ( v43 == nullptr )
          return 1;
        v45 = (unsigned __int8 **)sub_100EB2C0((int *)(v9 + 132), v43, 0x20u);
        *((_DWORD *)Src + 78) = v45;
        if ( v45 == nullptr )
          return 1;
        if ( *v45 != v44 )
        {
          *(_DWORD *)(v9 + 92) = *(_DWORD *)(v9 + 96);
          *((_DWORD *)Src + 78) = 0;
          goto LABEL_33;
        }
        *(_DWORD *)(v9 + 96) = *(_DWORD *)(v9 + 92);
        *(_DWORD *)(*((_DWORD *)Src + 78) + 20) = 0;
        v42 = 1;
        *(_BYTE *)(*((_DWORD *)Src + 78) + 29) = 1;
        if ( *((_DWORD *)Src + 115) != 0 || *((_DWORD *)Src + 75) != 0 )
          goto LABEL_161;
        goto LABEL_162;
      case 11:
        if ( *(_BYTE *)(v9 + 128) != 0 && *((_DWORD *)Src + 34) != 0 )
          goto LABEL_37;
        goto LABEL_33;
      case 12:
        if ( *(_BYTE *)(v9 + 128) == 0 )
          goto LABEL_33;
        v31 = sub_100ED240((int)Src, v7, a3 + *(_DWORD *)(v7 + 68), a6 - *(_DWORD *)(v7 + 68));
        v34 = *((_DWORD *)Src + 78);
        if ( v34 != 0 )
        {
          *(_DWORD *)(v34 + 4) = *(_DWORD *)(v9 + 120);
          *(_DWORD *)(*((_DWORD *)Src + 78) + 8) = *(_DWORD *)(v9 + 116) - *(_DWORD *)(v9 + 120);
          *(_DWORD *)(v9 + 120) = *(_DWORD *)(v9 + 116);
          if ( *((_DWORD *)Src + 34) != 0 )
          {
            *v92 = a3;
            (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))Src + 34))(
              *((_DWORD *)Src + 1),
              **((_DWORD **)Src + 78),
              *(unsigned __int8 *)(*((_DWORD *)Src + 78) + 29),
              *(_DWORD *)(*((_DWORD *)Src + 78) + 4),
              *(_DWORD *)(*((_DWORD *)Src + 78) + 8),
              *((_DWORD *)Src + 89),
              0,
              0,
              0);
            Srca = 0;
          }
        }
        else
        {
          *(_DWORD *)(v9 + 116) = *(_DWORD *)(v9 + 120);
        }
        if ( v31 == 0 )
          goto LABEL_32;
        return v31;
      case 13:
        goto LABEL_128;
      case 14:
        goto LABEL_26;
      case 15:
        if ( *(_BYTE *)(v9 + 128) == 0 || *((_DWORD *)Src + 78) == 0 || *((_DWORD *)Src + 34) == 0 )
          goto LABEL_33;
        *v92 = a3;
        (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))Src + 34))(
          *((_DWORD *)Src + 1),
          **((_DWORD **)Src + 78),
          *(unsigned __int8 *)(*((_DWORD *)Src + 78) + 29),
          0,
          0,
          *(_DWORD *)(*((_DWORD *)Src + 78) + 16),
          *(_DWORD *)(*((_DWORD *)Src + 78) + 12),
          *(_DWORD *)(*((_DWORD *)Src + 78) + 20),
          0);
        goto LABEL_37;
      case 16:
        if ( *(_BYTE *)(v9 + 128) == 0 || *((_DWORD *)Src + 78) == 0 )
          goto LABEL_33;
        *(_DWORD *)(*((_DWORD *)Src + 78) + 24) = sub_100EC5D0(a3, (int *)(v9 + 80), v7, a6);
        if ( *(_DWORD *)(*((_DWORD *)Src + 78) + 24) == 0 )
          return 1;
        *(_DWORD *)(v9 + 96) = *(_DWORD *)(v9 + 92);
        if ( *((_DWORD *)Src + 23) != 0 )
        {
          *v92 = a3;
          (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))Src + 23))(
            *((_DWORD *)Src + 1),
            **((_DWORD **)Src + 78),
            *(_DWORD *)(*((_DWORD *)Src + 78) + 16),
            *(_DWORD *)(*((_DWORD *)Src + 78) + 12),
            *(_DWORD *)(*((_DWORD *)Src + 78) + 20),
            *(_DWORD *)(*((_DWORD *)Src + 78) + 24));
          goto LABEL_36;
        }
        if ( *((_DWORD *)Src + 34) == 0 )
          goto LABEL_33;
        *v92 = a3;
        (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))Src + 34))(
          *((_DWORD *)Src + 1),
          **((_DWORD **)Src + 78),
          0,
          0,
          0,
          *(_DWORD *)(*((_DWORD *)Src + 78) + 16),
          *(_DWORD *)(*((_DWORD *)Src + 78) + 12),
          *(_DWORD *)(*((_DWORD *)Src + 78) + 20),
          *(_DWORD *)(*((_DWORD *)Src + 78) + 24));
        goto LABEL_36;
      case 17:
        if ( *((_DWORD *)Src + 24) != 0 )
          goto LABEL_37;
        goto LABEL_33;
      case 18:
        v71 = *((_DWORD *)Src + 24) == 0;
        *((_DWORD *)Src + 84) = 0;
        *((_DWORD *)Src + 83) = 0;
        if ( v71 )
          goto LABEL_33;
        v46 = sub_100EC5D0(a3, (int *)Src + 100, v7, a6);
        *((_DWORD *)Src + 83) = v46;
        if ( v46 == 0 )
          return 1;
        *((_DWORD *)Src + 104) = *((_DWORD *)Src + 103);
        goto LABEL_36;
      case 19:
        if ( *((_DWORD *)Src + 83) != 0 && *((_DWORD *)Src + 24) != 0 )
        {
          v49 = sub_100EC5D0(a3 + *(_DWORD *)(v7 + 68), (int *)Src + 100, v7, a6 - *(_DWORD *)(v7 + 68));
          if ( v49 == 0 )
            return 1;
          *v92 = a3;
          (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD, int, _DWORD))Src + 24))(
            *((_DWORD *)Src + 1),
            *((_DWORD *)Src + 83),
            *((_DWORD *)Src + 89),
            v49,
            *((_DWORD *)Src + 84));
LABEL_175:
          Srca = 0;
        }
LABEL_176:
        sub_100EB540((_DWORD *)Src + 100);
        goto LABEL_32;
      case 20:
        if ( *((_DWORD *)Src + 84) == 0 || *((_DWORD *)Src + 24) == 0 )
          goto LABEL_176;
        *v92 = a3;
        (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))Src + 24))(
          *((_DWORD *)Src + 1),
          *((_DWORD *)Src + 83),
          *((_DWORD *)Src + 89),
          0,
          *((_DWORD *)Src + 84));
        goto LABEL_175;
      case 21:
        if ( (*(int (__cdecl **)(int, int, int, _DWORD *))(v7 + 56))(v7, a3, a6, v94) == 0 )
          return 2;
        if ( *((_DWORD *)Src + 83) == 0 )
          goto LABEL_33;
        v47 = (_BYTE *)sub_100EC5D0(a3 + *(_DWORD *)(v7 + 68), (int *)Src + 100, v7, a6 - *(_DWORD *)(v7 + 68));
        if ( v47 == nullptr )
          return 1;
        sub_100EB240(v47);
        v48 = *((_DWORD *)Src + 103);
        *((_DWORD *)Src + 84) = v47;
        *((_DWORD *)Src + 104) = v48;
        goto LABEL_35;
      case 22:
        v22 = sub_100ED890((int)Src, v7, a3, a6);
        *((_DWORD *)Src + 86) = v22;
        if ( v22 == nullptr )
          return 1;
        Src[348] = 0;
        *((_DWORD *)Src + 82) = 0;
        Src[349] = 0;
        goto LABEL_67;
      case 23:
        Src[348] = 1;
        *((_DWORD *)Src + 82) = "CDATA";
        goto LABEL_67;
      case 24:
        Src[349] = 1;
        *((_DWORD *)Src + 82) = "ID";
        goto LABEL_67;
      case 25:
        *((_DWORD *)Src + 82) = "IDREF";
        goto LABEL_67;
      case 26:
        *((_DWORD *)Src + 82) = "IDREFS";
        goto LABEL_67;
      case 27:
        *((_DWORD *)Src + 82) = "ENTITY";
        goto LABEL_67;
      case 28:
        *((_DWORD *)Src + 82) = "ENTITIES";
        goto LABEL_67;
      case 29:
        *((_DWORD *)Src + 82) = "NMTOKEN";
        goto LABEL_67;
      case 30:
        *((_DWORD *)Src + 82) = "NMTOKENS";
        goto LABEL_67;
      case 31:
      case 32:
        if ( *(_BYTE *)(v9 + 128) == 0 || *((_DWORD *)Src + 33) == 0 )
          goto LABEL_33;
        if ( *((_DWORD *)Src + 82) != 0 )
        {
          v23 = "|";
        }
        else
        {
          v23 = "NOTATION(";
          if ( v97 != 32 )
            v23 = "(";
        }
        if ( sub_100EC580(v23, (int *)Src + 100) == 0 || sub_100EC4E0((int *)Src + 100, v7, a6, a3) == 0 )
          return 1;
        *((_DWORD *)Src + 82) = *((_DWORD *)Src + 104);
        goto LABEL_36;
      case 33:
        goto LABEL_67;
      case 34:
        v21 = sub_100EC610(a6, a3, v7, (int)Src);
        *((_DWORD *)Src + 85) = v21;
        if ( v21 == nullptr )
          return 1;
        v7 = a2;
LABEL_67:
        if ( *(_BYTE *)(v9 + 128) != 0 && *((_DWORD *)Src + 33) != 0 )
          goto LABEL_37;
        goto LABEL_33;
      case 35:
      case 36:
        if ( *(_BYTE *)(v9 + 128) == 0 )
          goto LABEL_33;
        if ( sub_100EB170(Src[349], (int)Src, *((_DWORD **)Src + 85), *((_DWORD *)Src + 86), Src[348], 0) == 0 )
          return 1;
        if ( *((_DWORD *)Src + 33) == 0 )
          goto LABEL_33;
        v24 = *((_BYTE **)Src + 82);
        if ( v24 == nullptr )
          goto LABEL_33;
        if ( *v24 == 40 || *v24 == 78 && v24[1] == 79 )
        {
          if ( *((_DWORD *)Src + 103) == *((_DWORD *)Src + 102) && sub_100EB580((int *)Src + 100) == 0 )
            return 1;
          v25 = *((_BYTE **)Src + 103);
          if ( v25 == nullptr )
            return 1;
          *v25 = 41;
          if ( ++*((_DWORD *)Src + 103) == *((_DWORD *)Src + 102) && sub_100EB580((int *)Src + 100) == 0 )
            return 1;
          v26 = *((_BYTE **)Src + 103);
          if ( v26 == nullptr )
            return 1;
          *v26 = 0;
          v27 = ++*((_DWORD *)Src + 103);
          *((_DWORD *)Src + 82) = *((_DWORD *)Src + 104);
          *((_DWORD *)Src + 104) = v27;
        }
        *v92 = a3;
        (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, bool))Src + 33))(
          *((_DWORD *)Src + 1),
          **((_DWORD **)Src + 85),
          **((_DWORD **)Src + 86),
          *((_DWORD *)Src + 82),
          0,
          v97 == 36);
        sub_100EB540((_DWORD *)Src + 100);
        goto LABEL_35;
      case 37:
      case 38:
        if ( *(_BYTE *)(v9 + 128) == 0 )
          goto LABEL_33;
        result = sub_100EE0D0(
                   a6 - *(_DWORD *)(v7 + 68),
                   a3 + *(_DWORD *)(v7 + 68),
                   Src[348],
                   (int)Src,
                   v7,
                   (int *)(v9 + 80));
        if ( result != 0 )
          return result;
        v28 = *(_DWORD *)(v93 + 96);
        *(_DWORD *)(v93 + 96) = *(_DWORD *)(v93 + 92);
        if ( sub_100EB170(0, (int)Src, *((_DWORD **)Src + 85), *((_DWORD *)Src + 86), Src[348], v28) == 0 )
          return 1;
        if ( *((_DWORD *)Src + 33) == 0 )
          goto LABEL_33;
        v29 = *((_BYTE **)Src + 82);
        if ( v29 == nullptr )
          goto LABEL_33;
        if ( *v29 != 40 && (*v29 != 78 || v29[1] != 79) )
          goto LABEL_109;
        if ( *((_DWORD *)Src + 103) != *((_DWORD *)Src + 102) || sub_100EB580((int *)Src + 100) != 0 )
        {
          v30 = *((_BYTE **)Src + 103);
          if ( v30 != nullptr )
          {
            *v30 = 41;
            v31 = 1;
            if ( ++*((_DWORD *)Src + 103) == *((_DWORD *)Src + 102) && sub_100EB580((int *)Src + 100) == 0 )
              return v31;
            v32 = *((_BYTE **)Src + 103);
            if ( v32 == nullptr )
              return v31;
            *v32 = 0;
            v33 = ++*((_DWORD *)Src + 103);
            *((_DWORD *)Src + 82) = *((_DWORD *)Src + 104);
            *((_DWORD *)Src + 104) = v33;
LABEL_109:
            *v92 = a3;
            (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, int, bool))Src + 33))(
              *((_DWORD *)Src + 1),
              **((_DWORD **)Src + 85),
              **((_DWORD **)Src + 86),
              *((_DWORD *)Src + 82),
              v28,
              v97 == 38);
            sub_100EB540((_DWORD *)Src + 100);
LABEL_35:
            v9 = v93;
LABEL_36:
            v7 = a2;
LABEL_37:
            a3 = a6;
            a5 = (*(int (__cdecl **)(int, int, int, int *))v7)(v7, a6, a4, &a6);
            continue;
          }
        }
        return 1;
      case 39:
        goto LABEL_195;
      case 40:
        if ( *((_DWORD *)Src + 32) == 0 )
          goto LABEL_33;
        v74 = sub_100EC610(a6, a3, v7, (int)Src);
        *((_DWORD *)Src + 85) = v74;
        if ( v74 == nullptr )
          return 1;
        *(_DWORD *)(v9 + 180) = 0;
        *(_DWORD *)(v9 + 176) = 0;
        *(_BYTE *)(v9 + 160) = 1;
        goto LABEL_36;
      case 41:
      case 42:
        if ( *(_BYTE *)(v9 + 160) == 0 )
          goto LABEL_33;
        if ( *((_DWORD *)Src + 32) != 0 )
        {
          v75 = (_DWORD *)(*((int (__cdecl **)(int))Src + 3))(20);
          if ( v75 == nullptr )
            return 1;
          v75[1] = 0;
          v75[2] = 0;
          v75[3] = 0;
          v75[4] = 0;
          *v75 = (v97 == 41) + 1;
          *v92 = a3;
          (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD *))Src + 32))(*((_DWORD *)Src + 1), **((_DWORD **)Src + 85), v75);
          Srca = 0;
        }
        *(_BYTE *)(v9 + 160) = 0;
        goto LABEL_32;
      case 43:
        if ( *(_BYTE *)(v9 + 160) == 0 )
          goto LABEL_33;
        v76 = *(_DWORD *)(v9 + 184);
        if ( v76 == 0 )
          return 1;
        *(_DWORD *)(*(_DWORD *)(v9 + 164) + 28 * *(_DWORD *)(v76 + 4 * *(_DWORD *)(v9 + 180) - 4)) = 3;
        if ( *((_DWORD *)Src + 32) != 0 )
          goto LABEL_37;
        goto LABEL_33;
      case 44:
        v50 = *((_DWORD *)Src + 113);
        if ( *((_DWORD *)Src + 65) < v50 )
          goto LABEL_191;
        if ( v50 != 0 )
        {
          v51 = *((int (__cdecl **)(_DWORD, unsigned int))Src + 4);
          *((_DWORD *)Src + 113) = 2 * v50;
          v52 = v51(*((_DWORD *)Src + 112), 2 * v50);
          if ( v52 == 0 )
            return 1;
          *((_DWORD *)Src + 112) = v52;
          v53 = *(_DWORD *)(v9 + 184);
          if ( v53 != 0 )
          {
            v54 = (*((int (__cdecl **)(int, int))Src + 4))(v53, 4 * *((_DWORD *)Src + 113));
            if ( v54 == 0 )
              return 1;
            *(_DWORD *)(v9 + 184) = v54;
          }
        }
        else
        {
          v55 = *((int (__cdecl **)(int))Src + 3);
          *((_DWORD *)Src + 113) = 32;
          v56 = v55(32);
          *((_DWORD *)Src + 112) = v56;
          if ( v56 == 0 )
            return 1;
        }
LABEL_191:
        *(_BYTE *)(*((_DWORD *)Src + 112) + *((_DWORD *)Src + 65)) = 0;
        if ( *(_BYTE *)(v9 + 160) == 0 )
          goto LABEL_33;
        v57 = sub_100EB6C0((int)Src);
        if ( v57 < 0 )
          return 1;
        v58 = *(_DWORD *)(v9 + 184);
        if ( v58 == 0 )
          return 1;
        *(_DWORD *)(v58 + 4 * (*(_DWORD *)(v9 + 180))++) = v57;
        *(_DWORD *)(*(_DWORD *)(v9 + 164) + 28 * v57) = 6;
LABEL_195:
        if ( *((_DWORD *)Src + 32) != 0 )
          goto LABEL_37;
        goto LABEL_33;
      case 45:
        v83 = 0;
        goto LABEL_268;
      case 46:
        v83 = 2;
        goto LABEL_268;
      case 47:
        v83 = 1;
        goto LABEL_268;
      case 48:
        v83 = 3;
LABEL_268:
        if ( *(_BYTE *)(v9 + 160) == 0 )
          goto LABEL_33;
        if ( *((_DWORD *)Src + 32) != 0 )
          Srca = 0;
        --*(_DWORD *)(v9 + 180);
        v84 = *(_DWORD *)(v9 + 184);
        if ( v84 == 0 )
          return 1;
        *(_DWORD *)(*(_DWORD *)(v9 + 164) + 28 * *(_DWORD *)(v84 + 4 * *(_DWORD *)(v9 + 180)) + 4) = v83;
        if ( *(_DWORD *)(v9 + 180) != 0 )
          goto LABEL_32;
        if ( Srca == 0 )
        {
          v85 = sub_100EB8F0((int)Src);
          if ( v85 == nullptr )
            return 1;
          *v92 = a3;
          (*((void (__cdecl **)(_DWORD, _DWORD, _DWORD *))Src + 32))(*((_DWORD *)Src + 1), **((_DWORD **)Src + 85), v85);
        }
        *(_BYTE *)(v9 + 160) = 0;
        *(_DWORD *)(v9 + 168) = 0;
        goto LABEL_32;
      case 49:
        v60 = *(_BYTE *)(*((_DWORD *)Src + 112) + *((_DWORD *)Src + 65));
        if ( v60 == 44 )
          return 2;
        v61 = *(_DWORD *)(v9 + 184);
        if ( v61 == 0 )
          return 1;
        if ( *(_BYTE *)(v9 + 160) != 0 && v60 == 0 )
        {
          v62 = 7 * *(_DWORD *)(v61 + 4 * *(_DWORD *)(v9 + 180) - 4);
          v63 = *(_DWORD *)(v9 + 164);
          v71 = *(_DWORD *)(v63 + 4 * v62) == 3;
          v64 = (_DWORD *)(v63 + 4 * v62);
          if ( !v71 )
          {
            *v64 = 5;
            if ( *((_DWORD *)Src + 32) != 0 )
              Srca = 0;
          }
        }
        *(_BYTE *)(*((_DWORD *)Src + 112) + *((_DWORD *)Src + 65)) = 124;
        goto LABEL_32;
      case 50:
        v59 = (_BYTE *)(*((_DWORD *)Src + 65) + *((_DWORD *)Src + 112));
        if ( *v59 == 124 )
          return 2;
        *v59 = 44;
        if ( *(_BYTE *)(v9 + 160) != 0 && *((_DWORD *)Src + 32) != 0 )
          goto LABEL_37;
        goto LABEL_33;
      case 51:
        Srcb = 0;
        goto LABEL_254;
      case 52:
        Srcb = 2;
        goto LABEL_254;
      case 53:
        Srcb = 1;
        goto LABEL_254;
      case 54:
        Srcb = 3;
LABEL_254:
        if ( *(_BYTE *)(v9 + 160) == 0 )
          goto LABEL_33;
        if ( Srcb != 0 )
          v98 = a6 - *(_DWORD *)(v7 + 68);
        else
          v98 = a6;
        v77 = sub_100EB6C0((int)Src);
        if ( v77 < 0 )
          return 1;
        v78 = 28 * v77;
        *(_DWORD *)(v78 + *(_DWORD *)(v9 + 164)) = 4;
        *(_DWORD *)(*(_DWORD *)(v9 + 164) + v78 + 4) = Srcb;
        v79 = sub_100EC610(v98, a3, v7, (int)Src);
        if ( v79 == nullptr )
          return 1;
        v80 = *v79;
        *(_DWORD *)(*(_DWORD *)(v9 + 164) + v78 + 8) = v80;
        v81 = 0;
        do
          v82 = v80[v81++];
        while ( v82 != 0 );
        *(_DWORD *)(v9 + 168) += v81;
        if ( *((_DWORD *)Src + 32) != 0 )
          goto LABEL_36;
        goto LABEL_33;
      case 55:
        if ( sub_100ED6D0((int)Src, a3, a6) == 0 )
          return 1;
        goto LABEL_37;
      case 56:
        if ( sub_100ED7F0(a6, a3, v7, (int)Src) != 0 )
          goto LABEL_37;
        return 1;
      case 57:
        result = sub_100ECBB0(a6, (int)Src, 1, a3);
        if ( result != 0 )
          return result;
        a2 = *((_DWORD *)Src + 36);
        v7 = a2;
        goto LABEL_37;
      case 58:
        if ( *((_DWORD *)Src + 20) != 0 )
        {
          v7 = a2;
          sub_100EB0D0(a6, a2, (int)Src, a3);
          v9 = v93;
        }
        result = sub_100EBCC0(v7, Src, &a6, a4, a7);
        if ( a6 != 0 )
          goto LABEL_37;
        *((_DWORD *)Src + 70) = sub_100ECB40;
        return result;
      case 59:
      case 60:
        if ( *((_DWORD *)Src + 68) != 0 && v97 == 59 )
          return 10;
        *(_BYTE *)(v9 + 129) = 1;
        if ( *((_DWORD *)Src + 117) != 0 )
        {
          v66 = (unsigned __int8 *)sub_100EC5D0(
                                     a3 + *(_DWORD *)(v7 + 68),
                                     (int *)(v9 + 80),
                                     v7,
                                     a6 - *(_DWORD *)(v7 + 68));
          v67 = v66;
          if ( v66 == nullptr )
            return 1;
          v68 = sub_100EB2C0((int *)(v9 + 132), v66, 0);
          *(_DWORD *)(v9 + 92) = *(_DWORD *)(v9 + 96);
          v69 = v68;
          if ( *((_DWORD *)Src + 68) != 0
            && ((v70 = 0, *(_BYTE *)(v9 + 130) == 0)
              ? (v71 = *(_BYTE *)(v9 + 129) == 0)
              : (v71 = *((_DWORD *)Src + 75) == 0),
                LOBYTE(v70) = v71,
                v70 != 0) )
          {
            if ( v69 == 0 )
              return 11;
            if ( *(_BYTE *)(v69 + 30) == 0 )
              return 24;
          }
          else if ( v69 == 0 )
          {
            *(_BYTE *)(v9 + 128) = *(_BYTE *)(v9 + 130);
            if ( v97 == 60 )
            {
              v72 = *((void (__cdecl **)(_DWORD, unsigned __int8 *, int))Src + 30);
              if ( v72 != nullptr )
              {
                v72(*((_DWORD *)Src + 1), v67, 1);
                goto LABEL_36;
              }
            }
            goto LABEL_33;
          }
          if ( *(_BYTE *)(v69 + 28) != 0 )
            return 12;
          if ( *(_DWORD *)(v69 + 4) != 0 )
          {
            result = sub_100F0DD0(Src, v69);
            if ( result != 0 )
              return result;
            goto LABEL_36;
          }
          if ( *((_DWORD *)Src + 28) == 0 )
          {
            *(_BYTE *)(v9 + 128) = *(_BYTE *)(v9 + 130);
            goto LABEL_33;
          }
          *(_BYTE *)(v9 + 131) = 0;
          v90 = *(_DWORD *)(v69 + 20);
          v89 = *(_DWORD *)(v69 + 12);
          v88 = *(_DWORD *)(v69 + 16);
          *(_BYTE *)(v69 + 28) = 1;
          v73 = (*((int (__cdecl **)(_DWORD, _DWORD, int, int, int))Src + 28))(*((_DWORD *)Src + 29), 0, v88, v89, v90);
          *(_BYTE *)(v69 + 28) = 0;
          if ( v73 == 0 )
            return 21;
          Srca = 0;
          if ( *(_BYTE *)(v9 + 131) == 0 )
          {
            *(_BYTE *)(v9 + 128) = *(_BYTE *)(v9 + 130);
            goto LABEL_36;
          }
        }
        else
        {
          *(_BYTE *)(v9 + 128) = *(_BYTE *)(v9 + 130);
        }
        if ( *(_BYTE *)(v9 + 130) == 0 )
        {
          v65 = *((int (__cdecl **)(_DWORD))Src + 27);
          if ( v65 != nullptr && v65(*((_DWORD *)Src + 1)) == 0 )
            return 22;
        }
LABEL_32:
        if ( Srca == 0 )
          goto LABEL_35;
        goto LABEL_33;
      default:
        goto LABEL_33;
    }
  }
}
