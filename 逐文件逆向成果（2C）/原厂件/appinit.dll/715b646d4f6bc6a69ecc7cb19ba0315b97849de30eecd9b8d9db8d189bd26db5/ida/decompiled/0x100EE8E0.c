int __cdecl sub_100EE8E0(_DWORD *Src, int a2, unsigned __int8 *a3, int a4, int a5, int *a6)
{
  int v6; // ebx
  _DWORD *v7; // ebp
  bool v8; // zf
  int *v9; // edi
  int v10; // esi
  int (__cdecl *v11)(int, int, int, int *); // edx
  int v12; // eax
  int v13; // ecx
  void (__cdecl *v14)(_DWORD, _DWORD **, int); // eax
  unsigned __int8 *v15; // eax
  int *v16; // edi
  int v17; // esi
  void (__cdecl *v18)(_DWORD, unsigned __int8 *, _DWORD); // eax
  void (__cdecl *v19)(_DWORD, _DWORD, _DWORD); // eax
  int v20; // ecx
  int v21; // eax
  int v22; // edx
  int result; // eax
  int v24; // ecx
  int v25; // eax
  int v26; // eax
  int *v27; // ecx
  int v28; // esi
  int v29; // eax
  int v30; // edi
  int (__cdecl *v31)(int, int); // edx
  int v32; // eax
  int v33; // edx
  int v34; // ecx
  int v35; // edx
  int *v36; // ecx
  void (__cdecl *v37)(_DWORD, _DWORD, _DWORD); // eax
  int v38; // edi
  int (__cdecl *v39)(int, int); // eax
  int v40; // eax
  int v41; // eax
  void (__cdecl *v42)(_DWORD, int, _DWORD); // eax
  int v43; // esi
  char v44; // al
  int j; // esi
  void (__cdecl *v46)(_DWORD, _DWORD); // eax
  _DWORD *v47; // edi
  _DWORD *v48; // eax
  unsigned __int8 *v49; // edi
  int v50; // eax
  int v51; // edx
  int (__cdecl *v52)(int, int); // eax
  int v53; // esi
  unsigned int v54; // eax
  _DWORD *v55; // edx
  _DWORD *v56; // ecx
  int v57; // esi
  unsigned int v58; // eax
  unsigned __int8 *v59; // ecx
  unsigned __int8 *v60; // edx
  unsigned int v61; // eax
  unsigned __int8 *v62; // ecx
  unsigned __int8 *v63; // edx
  unsigned __int8 *v64; // ecx
  unsigned __int8 *v65; // edx
  int v66; // eax
  char *v67; // edx
  char v68; // cl
  _BYTE *k; // eax
  char *v70; // esi
  char v71; // cl
  void (__cdecl *v72)(_DWORD, _DWORD); // eax
  _DWORD *v73; // esi
  int v74; // eax
  int v75; // eax
  int v76; // eax
  void (__cdecl *v77)(int, unsigned __int8 **, int); // eax
  void (__cdecl *v78)(_DWORD); // eax
  void (__cdecl *v79)(_DWORD, int, int); // eax
  int v80; // ecx
  int v81; // eax
  int v82; // ecx
  int *v83; // esi
  int *v84; // edi
  int v85; // ecx
  int *v86; // eax
  void (__cdecl *v87)(int, _DWORD **, int); // eax
  int v88; // ecx
  int *v89; // eax
  void (__cdecl *v90)(_DWORD, int, int); // eax
  void (__cdecl *v91)(int, int *, int, _DWORD **, int); // ecx
  int v92; // [esp-14h] [ebp-70h]
  int v93; // [esp-Ch] [ebp-68h]
  int v94; // [esp-Ch] [ebp-68h]
  int v95; // [esp-8h] [ebp-64h]
  int v96; // [esp-8h] [ebp-64h]
  int v97; // [esp-4h] [ebp-60h]
  int v98; // [esp-4h] [ebp-60h]
  int v99; // [esp-4h] [ebp-60h]
  int v100; // [esp-4h] [ebp-60h]
  int v101; // [esp+10h] [ebp-4Ch] BYREF
  int *v102; // [esp+14h] [ebp-48h]
  _BYTE *v103; // [esp+18h] [ebp-44h] BYREF
  int *v104; // [esp+1Ch] [ebp-40h]
  int *v105; // [esp+20h] [ebp-3Ch]
  int i; // [esp+24h] [ebp-38h] BYREF
  int v107; // [esp+28h] [ebp-34h]
  int v108; // [esp+2Ch] [ebp-30h]
  char v109[4]; // [esp+30h] [ebp-2Ch] BYREF
  _DWORD v110[2]; // [esp+34h] [ebp-28h] BYREF
  int v111; // [esp+3Ch] [ebp-20h]
  int v112; // [esp+40h] [ebp-1Ch]
  int v113; // [esp+44h] [ebp-18h] BYREF

  v6 = (int)a3;
  v7 = Src;
  v8 = a3 == (unsigned __int8 *)Src[36];
  v105 = (int *)Src[88];
  if ( v8 )
  {
    v9 = Src + 73;
    v102 = Src + 72;
    v104 = Src + 73;
  }
  else
  {
    v102 = (int *)Src[75];
    v104 = v102 + 1;
    v9 = v102 + 1;
  }
  *v102 = a4;
  while ( 2 )
  {
    v10 = a5;
    v11 = *(int (__cdecl **)(int, int, int, int *))(v6 + 4);
    v101 = a4;
    v12 = v11(v6, a4, a5, &v101);
    v13 = v101;
    *v9 = v101;
    switch ( v12 )
    {
      case -5:
        v86 = a6;
        if ( a6 != nullptr )
          goto LABEL_137;
        v90 = (void (__cdecl *)(_DWORD, int, int))v7[15];
        if ( v90 != nullptr )
        {
          if ( *(_BYTE *)(v6 + 72) != 0 )
          {
            v90(v7[1], a4, v10 - a4);
          }
          else
          {
            v100 = v7[12];
            v91 = *(void (__cdecl **)(int, int *, int, _DWORD **, int))(v6 + 60);
            Src = (_DWORD *)v7[11];
            v91(v6, &a4, v10, &Src, v100);
            ((void (__cdecl *)(_DWORD, _DWORD, char *))v7[15])(v7[1], v7[11], (char *)Src - v7[11]);
          }
        }
        else if ( v7[20] != 0 )
        {
          sub_100EB0D0(a5, v6, (int)v7, a4);
          v10 = a5;
        }
        if ( a2 == 0 )
        {
          *v102 = v10;
          return 3;
        }
        if ( v7[77] == a2 )
          return 0;
        *v102 = v10;
        return 13;
      case -4:
        v89 = a6;
        if ( a6 != nullptr )
          goto LABEL_146;
        v88 = a2;
        if ( a2 > 0 )
          return v88 != v7[77] ? 0xD : 0;
        return 3;
      case -3:
        v86 = a6;
        if ( a6 != nullptr )
          goto LABEL_137;
        *v9 = v10;
        v87 = (void (__cdecl *)(int, _DWORD **, int))v7[15];
        if ( v87 != nullptr )
        {
          v94 = v7[1];
          LOBYTE(Src) = 10;
          v87(v94, &Src, 1);
        }
        else if ( v7[20] != 0 )
        {
          sub_100EB0D0(a5, v6, (int)v7, a4);
        }
        v88 = a2;
        if ( a2 != 0 )
          return v88 != v7[77] ? 0xD : 0;
        else
          return 3;
      case -2:
        v86 = a6;
        if ( a6 == nullptr )
          return 6;
LABEL_137:
        *v86 = a4;
        return 0;
      case -1:
        v89 = a6;
        if ( a6 == nullptr )
          return 5;
LABEL_146:
        *v89 = a4;
        return 0;
      case 0:
        *v102 = v13;
        return 4;
      case 1:
      case 2:
        v28 = v7[91];
        if ( v28 != 0 )
        {
          v7[91] = *(_DWORD *)v28;
        }
        else
        {
          v28 = ((int (__cdecl *)(int))v7[3])(48);
          if ( v28 == 0 )
            return 1;
          v29 = ((int (__cdecl *)(int))v7[3])(32);
          *(_DWORD *)(v28 + 36) = v29;
          if ( v29 == 0 )
          {
            ((void (__cdecl *)(int))v7[5])(v28);
            return 1;
          }
          *(_DWORD *)(v28 + 40) = v29 + 32;
        }
        *(_DWORD *)(v28 + 44) = 0;
        *(_DWORD *)v28 = v7[90];
        v7[90] = v28;
        *(_DWORD *)(v28 + 16) = 0;
        *(_DWORD *)(v28 + 20) = 0;
        v108 = v28 + 44;
        v97 = a4 + *(_DWORD *)(v6 + 68);
        *(_DWORD *)(v28 + 4) = v97;
        *(_DWORD *)(v28 + 8) = (*(int (__cdecl **)(int, int))(v6 + 32))(v6, v97);
        ++v7[77];
        v30 = *(_DWORD *)(v28 + 4) + *(_DWORD *)(v28 + 8);
        a3 = *(unsigned __int8 **)(v28 + 4);
        v103 = *(_BYTE **)(v28 + 36);
        (*(void (__cdecl **)(int, unsigned __int8 **, int, _BYTE **, int))(v6 + 60))(
          v6,
          &a3,
          v30,
          &v103,
          *(_DWORD *)(v28 + 40) - 1);
        for ( i = (int)&v103[-*(_DWORD *)(v28 + 36)]; a3 != (unsigned __int8 *)v30; i = (int)&v103[-*(_DWORD *)(v28 + 36)] )
        {
          v31 = (int (__cdecl *)(int, int))v7[4];
          v96 = *(_DWORD *)(v28 + 36);
          v107 = 2 * (*(_DWORD *)(v28 + 40) - v96);
          v32 = v31(v96, v107);
          if ( v32 == 0 )
            return 1;
          v33 = v32 + v107;
          v34 = i;
          *(_DWORD *)(v28 + 36) = v32;
          *(_DWORD *)(v28 + 40) = v33;
          v103 = (_BYTE *)(v34 + v32);
          (*(void (__cdecl **)(int, unsigned __int8 **, int, _BYTE **, int))(v6 + 60))(
            v6,
            &a3,
            v30,
            &v103,
            *(_DWORD *)(v28 + 40) - 1);
        }
        v35 = *(_DWORD *)(v28 + 36);
        *(_DWORD *)(v28 + 24) = i;
        v36 = (int *)v108;
        *(_DWORD *)(v28 + 12) = v35;
        *v103 = 0;
        result = sub_100EE140(v7, v6, a4, (unsigned __int8 **)(v28 + 12), v36);
        if ( result != 0 )
          return result;
        v37 = (void (__cdecl *)(_DWORD, _DWORD, _DWORD))v7[13];
        if ( v37 != nullptr )
        {
          v37(v7[1], *(_DWORD *)(v28 + 12), v7[97]);
          sub_100EB540(v7 + 100);
          v9 = v104;
          a4 = v101;
          *v102 = v101;
        }
        else
        {
          if ( v7[20] != 0 )
            sub_100EB0D0(v101, v6, (int)v7, a4);
          sub_100EB540(v7 + 100);
          v9 = v104;
          a4 = v101;
          *v102 = v101;
        }
        continue;
      case 3:
      case 4:
        v38 = a4 + *(_DWORD *)(v6 + 68);
        v39 = *(int (__cdecl **)(int, int))(v6 + 32);
        i = 0;
        LOBYTE(a3) = 1;
        v40 = v39(v6, v38);
        v41 = sub_100EC4E0(v7 + 100, v6, v38 + v40, v38);
        if ( v41 != 0 )
        {
          if ( v7[103] != v7[102] || sub_100EB580(v7 + 100) != 0 )
          {
            *(_BYTE *)v7[103]++ = 0;
            v41 = v7[104];
          }
          else
          {
            v41 = 0;
          }
        }
        v113 = v41;
        if ( v41 == 0 )
          return 1;
        v7[104] = v7[103];
        result = sub_100EE140(v7, v6, a4, (unsigned __int8 **)&v113, &i);
        if ( result != 0 )
          return result;
        v42 = (void (__cdecl *)(_DWORD, int, _DWORD))v7[13];
        v43 = v113;
        v7[104] = v7[103];
        if ( v42 != nullptr )
        {
          v42(v7[1], v43, v7[97]);
          v44 = 0;
        }
        else
        {
          v44 = (char)a3;
        }
        if ( v7[14] != 0 )
        {
          if ( v7[13] != 0 )
            *v102 = *v104;
          ((void (__cdecl *)(_DWORD, int))v7[14])(v7[1], v43);
        }
        else if ( v44 != 0 && v7[20] != 0 )
        {
          sub_100EB0D0(v101, v6, (int)v7, a4);
        }
        sub_100EB540(v7 + 100);
        for ( j = i; j != 0; *(_DWORD *)(*v47 + 4) = v47[2] )
        {
          v46 = (void (__cdecl *)(_DWORD, _DWORD))v7[26];
          v47 = (_DWORD *)j;
          if ( v46 != nullptr )
            v46(v7[1], **(_DWORD **)j);
          v48 = (_DWORD *)(j + 4);
          j = *(_DWORD *)(j + 4);
          *v48 = v7[93];
          v7[93] = v47;
        }
        if ( v7[77] == 0 )
          return sub_100EDF10(v7, v101, a5, a6);
        goto LABEL_135;
      case 5:
        if ( v7[77] == a2 )
          return 13;
        v49 = (unsigned __int8 *)v7[90];
        v50 = v7[91];
        v7[90] = *(_DWORD *)v49;
        *(_DWORD *)v49 = v50;
        v51 = a4;
        v7[91] = v49;
        v52 = *(int (__cdecl **)(int, int))(v6 + 32);
        v53 = v51 + 2 * *(_DWORD *)(v6 + 68);
        a3 = v49;
        v108 = v53;
        v54 = v52(v6, v53);
        if ( v54 != *((_DWORD *)v49 + 2) )
          goto LABEL_161;
        v55 = *((_DWORD **)v49 + 1);
        v56 = (_DWORD *)v53;
        if ( v54 < 4 )
        {
LABEL_73:
          if ( v54 == 0 )
            goto LABEL_84;
        }
        else
        {
          while ( *v55 == *v56 )
          {
            v54 -= 4;
            ++v56;
            ++v55;
            if ( v54 < 4 )
              goto LABEL_73;
          }
        }
        v57 = *(unsigned __int8 *)v55 - *(unsigned __int8 *)v56;
        if ( v57 == 0 )
        {
          v58 = v54 - 1;
          v59 = (unsigned __int8 *)v56 + 1;
          v60 = (unsigned __int8 *)v55 + 1;
          if ( v58 == 0 )
            goto LABEL_83;
          v57 = *v60 - *v59;
          if ( v57 == 0 )
          {
            v61 = v58 - 1;
            v62 = v59 + 1;
            v63 = v60 + 1;
            if ( v61 == 0
              || (v57 = *v63 - *v62) == 0 && ((v64 = v62 + 1, v65 = v63 + 1, v61 == 1) || (v57 = *v65 - *v64) == 0) )
            {
LABEL_83:
              v49 = a3;
LABEL_84:
              v66 = 0;
              goto LABEL_85;
            }
          }
        }
        v49 = a3;
        v66 = 1;
        if ( v57 <= 0 )
          v66 = -1;
LABEL_85:
        if ( v66 == 0 )
        {
          --v7[77];
          if ( v7[14] != 0 )
          {
            v67 = *((char **)v49 + 4);
            if ( *((_BYTE *)v7 + 236) != 0 && v67 != nullptr )
            {
              v68 = *v67;
              for ( k = (_BYTE *)(*((_DWORD *)v49 + 3) + *((_DWORD *)v49 + 7)); *v67 != 0; ++k )
              {
                ++v67;
                *k = v68;
                v68 = *v67;
              }
              v70 = *((char **)v49 + 5);
              if ( *((_BYTE *)v7 + 237) != 0 && v70 != nullptr )
              {
                *k = *((_BYTE *)v7 + 456);
                v71 = *v70;
                ++k;
                for ( ; *v70 != 0; ++k )
                {
                  ++v70;
                  *k = v71;
                  v71 = *v70;
                }
              }
              *k = 0;
            }
            ((void (__cdecl *)(_DWORD, _DWORD))v7[14])(v7[1], *((_DWORD *)v49 + 3));
          }
          else if ( v7[20] != 0 )
          {
            sub_100EB0D0(v101, v6, (int)v7, a4);
          }
          for ( ; *((_DWORD *)v49 + 11) != 0; *(_DWORD *)(*v73 + 4) = v73[2] )
          {
            v72 = (void (__cdecl *)(_DWORD, _DWORD))v7[26];
            v73 = *((_DWORD **)v49 + 11);
            if ( v72 != nullptr )
              v72(v7[1], *(_DWORD *)*v73);
            *((_DWORD *)v49 + 11) = *(_DWORD *)(*((_DWORD *)v49 + 11) + 4);
            v73[1] = v7[93];
            v7[93] = v73;
          }
          if ( v7[77] == 0 )
            return sub_100EDF10(v7, v101, a5, a6);
          v9 = v104;
          a4 = v101;
          *v102 = v101;
          continue;
        }
        v53 = v108;
LABEL_161:
        *v102 = v53;
        return 7;
      case 6:
        v79 = (void (__cdecl *)(_DWORD, int, int))v7[15];
        if ( v79 == nullptr )
          goto LABEL_132;
        if ( *(_BYTE *)(v6 + 72) != 0 )
        {
          v79(v7[1], a4, v13 - a4);
          v9 = v104;
          a4 = v101;
          *v102 = v101;
        }
        else
        {
          v98 = v7[12];
          a3 = (unsigned __int8 *)v7[11];
          (*(void (__cdecl **)(int, int *, int, unsigned __int8 **, int))(v6 + 60))(v6, &a4, v13, &a3, v98);
          v80 = (int)a3;
          *v9 = a4;
          ((void (__cdecl *)(_DWORD, _DWORD, int))v7[15])(v7[1], v7[11], v80 - v7[11]);
          v81 = a4;
          v82 = v101;
          if ( a4 == v101 )
            goto LABEL_135;
          v83 = v102;
          v84 = v104;
          do
          {
            *v83 = v81;
            v99 = v7[12];
            a3 = (unsigned __int8 *)v7[11];
            (*(void (__cdecl **)(int, int *, int, unsigned __int8 **, int))(v6 + 60))(v6, &a4, v82, &a3, v99);
            v85 = (int)a3;
            *v84 = a4;
            ((void (__cdecl *)(_DWORD, _DWORD, int))v7[15])(v7[1], v7[11], v85 - v7[11]);
            v81 = a4;
            v82 = v101;
          }
          while ( a4 != v101 );
          v9 = v104;
          a4 = v101;
          *v102 = v101;
        }
        continue;
      case 7:
        v77 = (void (__cdecl *)(int, unsigned __int8 **, int))v7[15];
        if ( v77 != nullptr )
        {
          v93 = v7[1];
          LOBYTE(a3) = 10;
          v77(v93, &a3, 1);
          v9 = v104;
          a4 = v101;
          *v102 = v101;
          continue;
        }
        if ( v7[20] != 0 )
          sub_100EB0D0(v13, v6, (int)v7, a4);
        goto LABEL_135;
      case 8:
        v78 = (void (__cdecl *)(_DWORD))v7[18];
        if ( v78 != nullptr )
        {
          v78(v7[1]);
        }
        else if ( v7[20] != 0 )
        {
          sub_100EB0D0(v13, v6, (int)v7, a4);
          v10 = a5;
        }
        result = sub_100EBA00(v6, v7, &v101, v10, a6);
        if ( v101 != 0 )
          goto LABEL_135;
        v7[70] = sub_100ECAB0;
        return result;
      case 9:
        LOBYTE(Src) = (*(int (__cdecl **)(int, int, int))(v6 + 48))(
                        v6,
                        a4 + *(_DWORD *)(v6 + 68),
                        v13 - *(_DWORD *)(v6 + 68));
        if ( (_BYTE)Src != 0 )
        {
          v14 = (void (__cdecl *)(_DWORD, _DWORD **, int))v7[15];
          if ( v14 != nullptr )
          {
            v14(v7[1], &Src, 1);
            v9 = v104;
            a4 = v101;
            *v102 = v101;
            continue;
          }
LABEL_9:
          if ( v7[20] != 0 )
            sub_100EB0D0(v101, v6, (int)v7, a4);
          goto LABEL_135;
        }
        v15 = (unsigned __int8 *)sub_100EC5D0(a4 + *(_DWORD *)(v6 + 68), v105 + 20, v6, v101 - *(_DWORD *)(v6 + 68));
        a3 = v15;
        if ( v15 == nullptr )
          return 1;
        v16 = v105;
        v17 = sub_100EB2C0(v105, v15, 0);
        v8 = *((_BYTE *)v16 + 129) == 0;
        v16[23] = v16[24];
        if ( v8 || *((_BYTE *)v16 + 130) != 0 )
        {
          if ( v17 == 0 )
            return 11;
          if ( *(_BYTE *)(v17 + 30) == 0 )
            return 24;
        }
        else if ( v17 == 0 )
        {
          v18 = (void (__cdecl *)(_DWORD, unsigned __int8 *, _DWORD))v7[30];
          if ( v18 != nullptr )
          {
            v18(v7[1], a3, 0);
            v9 = v104;
            a4 = v101;
            *v102 = v101;
            continue;
          }
          goto LABEL_9;
        }
        if ( *(_BYTE *)(v17 + 28) != 0 )
          return 12;
        if ( *(_DWORD *)(v17 + 24) != 0 )
          return 15;
        if ( *(_DWORD *)(v17 + 4) != 0 )
        {
          if ( *((_BYTE *)v7 + 304) == 0 )
          {
            v19 = (void (__cdecl *)(_DWORD, _DWORD, _DWORD))v7[30];
            if ( v19 != nullptr )
            {
              v19(v7[1], *(_DWORD *)v17, 0);
              v9 = v104;
              a4 = v101;
              *v102 = v101;
              continue;
            }
            goto LABEL_9;
          }
          *(_BYTE *)(v17 + 28) = 1;
          v20 = v7[75];
          v7[75] = v110;
          v21 = *(_DWORD *)(v17 + 4);
          v22 = v7[57];
          v111 = v20;
          v95 = v21 + *(_DWORD *)(v17 + 8);
          v92 = v7[77];
          v112 = v17;
          v110[0] = 0;
          v110[1] = 0;
          result = sub_100EE8E0(v7, v92, v22, v21, v95, 0);
          v24 = v111;
          *(_BYTE *)(v17 + 28) = 0;
          v7[75] = v24;
          if ( result != 0 )
            return result;
          v9 = v104;
          a4 = v101;
          *v102 = v101;
        }
        else
        {
          if ( v7[28] == 0 )
            goto LABEL_9;
          *(_BYTE *)(v17 + 28) = 1;
          v25 = sub_100EBF60((int)v7);
          *(_BYTE *)(v17 + 28) = 0;
          if ( v25 == 0 )
            return 1;
          if ( ((int (__cdecl *)(_DWORD, int, _DWORD, _DWORD, _DWORD))v7[28])(
                 v7[29],
                 v25,
                 *(_DWORD *)(v17 + 16),
                 *(_DWORD *)(v17 + 12),
                 *(_DWORD *)(v17 + 20)) == 0 )
            return 21;
          v26 = v101;
          v27 = v102;
          v9 = v104;
          v7[103] = v7[104];
          a4 = v26;
          *v27 = v26;
        }
        continue;
      case 10:
        v74 = (*(int (__cdecl **)(int, int))(v6 + 44))(v6, a4);
        if ( v74 < 0 )
          return 14;
        if ( v7[15] != 0 )
        {
          v75 = sub_1013F360(v74, v109);
          ((void (__cdecl *)(_DWORD, char *, int))v7[15])(v7[1], v109, v75);
          v9 = v104;
          a4 = v101;
          *v102 = v101;
        }
        else
        {
          if ( v7[20] != 0 )
          {
            v76 = v101;
LABEL_134:
            sub_100EB0D0(v76, v6, (int)v7, a4);
          }
LABEL_135:
          v9 = v104;
          a4 = v101;
          *v102 = v101;
        }
        continue;
      case 11:
        if ( sub_100ED6D0((int)v7, a4, v13) == 0 )
          return 1;
        goto LABEL_135;
      case 12:
        return 17;
      case 13:
        if ( sub_100ED7F0(v13, a4, v6, (int)v7) == 0 )
          return 1;
        v9 = v104;
        a4 = v101;
        *v102 = v101;
        continue;
      default:
LABEL_132:
        if ( v7[20] == 0 )
          goto LABEL_135;
        v76 = v13;
        goto LABEL_134;
    }
  }
}
