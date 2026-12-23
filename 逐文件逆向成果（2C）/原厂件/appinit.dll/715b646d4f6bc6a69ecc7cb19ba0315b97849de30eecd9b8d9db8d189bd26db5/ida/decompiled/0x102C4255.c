int __cdecl __acrt_fltout(double a1, int a2, int *a3, char *a4, rsize_t SizeInBytes)
{
  int v5; // ebx
  int v6; // esi
  int v7; // eax
  int *v8; // ecx
  errno_t v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // ecx
  unsigned int v19; // edx
  bool v20; // zf
  int v21; // eax
  int *v22; // ecx
  unsigned int v23; // eax
  char *v24; // eax
  unsigned int v25; // edi
  _DWORD *v26; // ecx
  unsigned int v27; // eax
  int v28; // eax
  char *v29; // ecx
  char *v30; // eax
  unsigned int v31; // edx
  int v32; // eax
  unsigned int v33; // ecx
  unsigned int v34; // eax
  char *v35; // eax
  unsigned int v36; // edi
  _DWORD *v37; // ecx
  int *v38; // eax
  unsigned int v39; // eax
  char *v40; // ecx
  char *v41; // eax
  int v42; // edx
  int v43; // eax
  int v44; // eax
  unsigned int v45; // esi
  unsigned int v46; // edx
  unsigned int v47; // edi
  int v48; // eax
  unsigned int v49; // ecx
  char v50; // bl
  unsigned int v51; // edi
  int v52; // eax
  int v53; // eax
  unsigned int v54; // esi
  unsigned int v55; // edx
  unsigned int v56; // edi
  int v57; // eax
  unsigned int v58; // ecx
  char v59; // bl
  unsigned int v60; // eax
  unsigned int v61; // ecx
  int v62; // ecx
  int v63; // esi
  int v64; // edi
  char *v65; // edi
  int v66; // edi
  char v67; // al
  unsigned int v68; // ecx
  int v69; // esi
  unsigned __int64 v70; // rax
  int v71; // kr08_4
  unsigned __int64 v72; // rax
  int *v73; // eax
  unsigned int v74; // ecx
  int v75; // edi
  unsigned __int64 v76; // rax
  unsigned int v77; // kr10_4
  unsigned __int64 v78; // kr48_8
  int *p_Source; // edx
  int *v80; // ecx
  unsigned int v81; // ecx
  unsigned int v82; // eax
  int v83; // esi
  int v84; // edx
  int v85; // ecx
  char *v86; // eax
  unsigned __int64 v87; // rax
  bool v88; // cf
  rsize_t v89; // eax
  unsigned int v90; // ecx
  int v91; // edi
  unsigned __int64 v92; // rax
  unsigned int v93; // kr18_4
  unsigned int v94; // kr1C_4
  unsigned __int64 v95; // kr50_8
  unsigned int v96; // eax
  unsigned int v97; // ecx
  int v98; // ecx
  int v99; // esi
  int v100; // edi
  char *v101; // edi
  int v102; // edi
  char v103; // al
  unsigned int v104; // ecx
  int v105; // esi
  unsigned __int64 v106; // rax
  int v107; // kr20_4
  unsigned __int64 v108; // rax
  unsigned int v109; // eax
  unsigned int v110; // ecx
  int v111; // edi
  unsigned __int64 v112; // rax
  unsigned int v113; // kr28_4
  unsigned __int64 v114; // kr58_8
  int *v115; // edx
  int *v116; // ecx
  unsigned int v117; // ecx
  unsigned int v118; // eax
  int v119; // esi
  int v120; // edx
  int v121; // ecx
  char *v122; // eax
  unsigned __int64 v123; // rax
  rsize_t v124; // eax
  unsigned int v125; // ecx
  int v126; // edi
  unsigned __int64 v127; // rax
  unsigned int v128; // kr30_4
  unsigned int v129; // kr34_4
  unsigned __int64 v130; // kr60_8
  unsigned int v131; // ecx
  char *v132; // edi
  int v133; // edi
  __int64 v134; // rax
  int v135; // kr38_4
  unsigned int v136; // kr3C_4
  unsigned __int64 v137; // rax
  int v138; // eax
  char *v139; // ecx
  unsigned int v140; // eax
  unsigned int v141; // edi
  int v142; // ecx
  __int64 v143; // rax
  int v144; // eax
  unsigned int v145; // edx
  unsigned int v146; // eax
  unsigned int v147; // ebx
  unsigned int v148; // edi
  int i; // ecx
  __int64 v150; // rax
  int v151; // kr44_4
  unsigned __int64 v152; // rax
  char *v153; // edi
  unsigned int v154; // eax
  unsigned int v155; // ecx
  char v156; // al
  unsigned int v157; // edx
  _BYTE v159[460]; // [esp+18h] [ebp-960h] BYREF
  unsigned int CurrentState; // [esp+1E4h] [ebp-794h] BYREF
  fenv_t Env; // [esp+1E8h] [ebp-790h] BYREF
  char v162; // [esp+1F0h] [ebp-788h]
  int *v163; // [esp+1F4h] [ebp-784h]
  int v164; // [esp+1FCh] [ebp-77Ch]
  unsigned int v165; // [esp+200h] [ebp-778h]
  unsigned int v166; // [esp+204h] [ebp-774h]
  int v167; // [esp+208h] [ebp-770h]
  unsigned int v168; // [esp+20Ch] [ebp-76Ch]
  unsigned int v169; // [esp+210h] [ebp-768h]
  char *Destination; // [esp+214h] [ebp-764h]
  _DWORD *v171; // [esp+218h] [ebp-760h]
  double v172; // [esp+21Ch] [ebp-75Ch]
  int *v173; // [esp+224h] [ebp-754h]
  unsigned int v174; // [esp+228h] [ebp-750h]
  unsigned int v175; // [esp+22Ch] [ebp-74Ch]
  char *v176; // [esp+230h] [ebp-748h]
  char *v177; // [esp+234h] [ebp-744h]
  _DWORD v178[115]; // [esp+238h] [ebp-740h] BYREF
  unsigned int v179; // [esp+404h] [ebp-574h]
  int Source; // [esp+408h] [ebp-570h] BYREF
  int v181; // [esp+40Ch] [ebp-56Ch]
  unsigned int v182; // [esp+5D4h] [ebp-3A4h] BYREF
  _DWORD v183[115]; // [esp+5D8h] [ebp-3A0h] BYREF
  unsigned int v184; // [esp+7A4h] [ebp-1D4h] BYREF
  _DWORD v185[115]; // [esp+7A8h] [ebp-1D0h] BYREF

  v163 = a3;
  Destination = a4;
  fegetenv(&Env);
  v5 = 1;
  if ( (Env._Fe_ctl & 0x1F) == 0x1F )
  {
    v162 = 0;
  }
  else
  {
    feholdexcept(&Env);
    v162 = 1;
  }
  v6 = HIDWORD(a1);
  if ( signbit(a1) )
    v7 = 45;
  else
    v7 = 32;
  v8 = v163;
  *v163 = v7;
  v8[2] = (int)Destination;
  _controlfp_s(&CurrentState, 0, 0);
  if ( (v6 & 0x7FF00000) == 0 && ((v6 & 0xFFFFF | LODWORD(a1)) == 0 || (CurrentState & 0x1000000) != 0) )
  {
    v163[1] = 0;
    v9 = strcpy_s(Destination, SizeInBytes, "0");
    goto LABEL_11;
  }
  v10 = __acrt_fp_classify(&a1);
  if ( v10 != 0 )
    v163[1] = 1;
  v11 = v10 - 1;
  if ( v11 == 0 )
  {
    if ( strcpy_s(Destination, SizeInBytes, "1#INF") == 0 )
    {
      v5 = 0;
      goto LABEL_301;
    }
    goto LABEL_304;
  }
  v12 = v11 - 1;
  if ( v12 == 0 )
  {
    v9 = strcpy_s(Destination, SizeInBytes, "1#QNAN");
LABEL_11:
    if ( v9 == 0 )
      goto LABEL_301;
LABEL_304:
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  v13 = v12 - 1;
  if ( v13 == 0 )
  {
    v9 = strcpy_s(Destination, SizeInBytes, "1#SNAN");
    goto LABEL_11;
  }
  if ( v13 == 1 )
  {
    v9 = strcpy_s(Destination, SizeInBytes, "1#IND");
    goto LABEL_11;
  }
  v164 = 0;
  HIDWORD(a1) = v6 & 0x7FFFFFFF;
  v172 = a1;
  v165 = a2 + 1;
  if ( ((HIDWORD(v172) >> 20) & 0x7FF) != 0 )
  {
    v14 = 0x10000000000000LL;
    v174 = 0;
  }
  else
  {
    v14 = 0;
    v174 = 1;
  }
  v166 = v14 + LODWORD(v172);
  v15 = v14 + __PAIR64__(HIDWORD(v172) & 0xFFFFF, LODWORD(v172));
  v176 = (char *)(((HIDWORD(v172) >> 20) & 0x7FF) + v174);
  v16 = (int)ceil(log10(a1));
  v168 = v16;
  if ( v16 == 0x7FFFFFFF || v16 == 0x80000000 )
    v168 = 0;
  v185[0] = v166;
  v185[1] = HIDWORD(v15);
  v17 = (HIDWORD(v15) != 0) + 1;
  v171 = (_DWORD *)v17;
  v184 = v17;
  if ( (unsigned int)v176 < 0x433 )
  {
    if ( v176 != (char *)53 )
    {
      Source = 0;
      v181 = 0x100000;
      v179 = 2;
      if ( HIDWORD(v15) != 0 )
      {
        v42 = 0;
        while ( *(int *)((char *)&Source + v42 * 4) == v185[v42] )
        {
          if ( ++v42 == 2 )
          {
            v20 = !_BitScanReverse((unsigned int *)&v43, HIDWORD(v15));
            HIDWORD(v172) = 0;
            if ( v20 )
              v44 = 0;
            else
              v44 = v43 + 1;
            v45 = v17 + ((unsigned int)(32 - v44) < 2);
            if ( v45 <= 0x73 )
            {
              v46 = v45 - 1;
              if ( v45 != 0 )
              {
                v47 = v45 - 2;
                while ( 1 )
                {
                  v48 = v46 >= v17 ? 0 : v185[v46];
                  v49 = v47 >= v17 ? 0 : v185[v46 - 1];
                  v185[v46--] = (4 * v48) | (v49 >> 30);
                  --v47;
                  if ( v46 == -1 )
                    break;
                  v17 = v184;
                }
              }
              v184 = v45;
            }
            else
            {
              v179 = 0;
              v184 = 0;
              memcpy_s(v185, 0x1CCu, &Source, 0);
            }
            v50 = 53 - (_BYTE)v176;
            v51 = (unsigned int)(1077 - (_DWORD)v176) >> 5;
            memset(&Source, 0, 4 * v51);
            *(&Source + v51) = 1 << (v50 & 0x1F);
            goto LABEL_112;
          }
        }
      }
    }
    HIDWORD(v172) = 0;
    v20 = !_BitScanReverse((unsigned int *)&v52, v185[HIDWORD(v15) != 0]);
    if ( v20 )
      v53 = 0;
    else
      v53 = v52 + 1;
    v54 = v17 + (v53 == 32);
    if ( v54 <= 0x73 )
    {
      v55 = v54 - 1;
      if ( v54 != 0 )
      {
        v56 = v54 - 2;
        while ( 1 )
        {
          v57 = v55 >= v17 ? 0 : v185[v55];
          v58 = v56 >= v17 ? 0 : v185[v55 - 1];
          v185[v55--] = (2 * v57) | (v58 >> 31);
          --v56;
          if ( v55 == -1 )
            break;
          v17 = v184;
        }
      }
      v184 = v54;
    }
    else
    {
      v179 = 0;
      v184 = 0;
      memcpy_s(v185, 0x1CCu, &Source, 0);
    }
    v59 = 52 - (_BYTE)v176;
    v51 = (unsigned int)(1076 - (_DWORD)v176) >> 5;
    memset(&Source, 0, 4 * v51);
    *(&Source + v51) = 1 << (v59 & 0x1F);
LABEL_112:
    v179 = v51 + 1;
    v182 = v51 + 1;
    memcpy_s(v183, 0x1CCu, &Source, 4 * (v51 + 1));
    LOBYTE(v5) = 1;
  }
  else
  {
    Source = 0;
    v181 = 0x100000;
    v179 = 2;
    if ( HIDWORD(v15) != 0 )
    {
      v18 = 0;
      while ( *(int *)((char *)&Source + v18 * 4) == v185[v18] )
      {
        if ( ++v18 == 2 )
        {
          v173 = nullptr;
          v169 = 1;
          v175 = 31;
          v19 = (unsigned int)v171;
          HIDWORD(v172) = 0;
          v167 = 0x7FFFFFFF;
          v166 = 0x80000000;
          v20 = !_BitScanReverse((unsigned int *)&v21, v185[(_DWORD)v171 - 1]);
          if ( v20 )
            v174 = 0;
          else
            v174 = v21 + 1;
          v22 = v173;
          if ( (unsigned int)v173 + (unsigned int)v171 > 0x73
            || (v23 = (unsigned int)v171 + (32 - v174 < v169) + (_DWORD)v173, HIDWORD(v172) = v23, v23 > 0x73) )
          {
            v179 = 0;
            v184 = 0;
            memcpy_s(v185, 0x1CCu, &Source, 0);
          }
          else
          {
            v24 = (char *)(v23 - 1);
            v164 = (int)v173 - 1;
            v176 = v24;
            if ( v24 != (char *)v173 - 1 )
            {
              v25 = v24 - (char *)v173;
              v26 = &v185[v24 - (char *)v173 - 1];
              v171 = v26;
              while ( 1 )
              {
                v27 = v25 >= v19 ? 0 : v26[1];
                v174 = v27;
                v28 = v25 - 1 >= v19 ? 0 : *v26;
                v29 = v176;
                v185[(_DWORD)v176] = ((v167 & v174) << v169) | ((v166 & v28) >> v175);
                v30 = v29 - 1;
                v26 = v171 - 1;
                v176 = v30;
                --v25;
                --v171;
                if ( v30 == (char *)v164 )
                  break;
                v19 = v184;
              }
              v22 = v173;
            }
            if ( v22 != nullptr )
              memset(v185, 0, 4 * (_DWORD)v22);
            v184 = HIDWORD(v172);
          }
          Source = 4;
          goto LABEL_51;
        }
      }
    }
    v169 = 0;
    v174 = 1;
    v164 = 31;
    v31 = (unsigned int)v171;
    v175 = 0;
    v166 = 0x7FFFFFFF;
    HIDWORD(v172) = 0x80000000;
    v20 = !_BitScanReverse((unsigned int *)&v32, v185[(_DWORD)v171 - 1]);
    if ( v20 )
      v173 = nullptr;
    else
      v173 = (int *)(v32 + 1);
    v33 = v169;
    if ( (unsigned int)v171 + v169 > 0x73
      || (v34 = (unsigned int)v171 + (32 - (int)v173 < v174) + v169, v167 = v34, v34 > 0x73) )
    {
      v179 = 0;
      v184 = 0;
      memcpy_s(v185, 0x1CCu, &Source, 0);
    }
    else
    {
      v35 = (char *)(v34 - 1);
      v175 = v169 - 1;
      v176 = v35;
      if ( v35 != (char *)(v169 - 1) )
      {
        v36 = (unsigned int)&v35[-v169];
        v37 = &v185[(_DWORD)&v35[-v169] - 1];
        v171 = v37;
        while ( 1 )
        {
          v38 = v36 >= v31 ? nullptr : (int *)v37[1];
          v173 = v38;
          v39 = v36 - 1 >= v31 ? 0 : *v37;
          v40 = v176;
          v185[(_DWORD)v176] = ((v166 & (unsigned int)v173) << v174) | ((HIDWORD(v172) & v39) >> v164);
          v41 = v40 - 1;
          v37 = v171 - 1;
          v176 = v41;
          --v36;
          --v171;
          if ( v41 == (char *)v175 )
            break;
          v31 = v184;
        }
        v33 = v169;
      }
      if ( v33 != 0 )
        memset(v185, 0, 4 * v33);
      v184 = v167;
    }
    Source = 2;
LABEL_51:
    v181 = 0;
    v182 = 1;
    v179 = 1;
    memcpy_s(v183, 0x1CCu, &Source, 4u);
  }
  v166 = 10;
  if ( (v168 & 0x80000000) == 0 )
  {
    v60 = v168 / 0xA;
    v175 = v168 / 0xA;
    v61 = v168 % 0xA;
    v164 = v168 % 0xA;
    if ( v168 / 0xA != 0 )
    {
      while ( 1 )
      {
        if ( v60 > 0x26 )
          v60 = 38;
        v62 = (unsigned __int8)byte_103C11C6[4 * v60];
        v63 = (unsigned __int8)byte_103C11C7[4 * v60];
        v174 = v60;
        v64 = 4 * v62;
        v179 = v62 + v63;
        memset(&Source, 0, 4 * v62);
        memmove(
          (char *)&Source + v64,
          (char *)&`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_data
        + 4 * (unsigned __int16)word_103C11C4[2 * v174],
          4 * v63);
        v65 = (char *)v179;
        if ( v179 <= 1 )
        {
          v66 = Source;
          if ( Source != 0 )
          {
            if ( Source != 1 && v182 != 0 )
            {
              v68 = 0;
              HIDWORD(v172) = v182;
              v69 = 0;
              do
              {
                v70 = (unsigned int)v183[v69] * (unsigned __int64)(unsigned int)v66;
                v71 = v183[v69] * v66;
                v183[v69] = v68 + v71;
                v72 = __PAIR64__(HIDWORD(v70), v68) + (unsigned int)v71;
                ++v69;
                v68 = HIDWORD(v72);
              }
              while ( v69 != HIDWORD(v172) );
              if ( HIDWORD(v72) != 0 )
              {
                if ( v182 >= 0x73 )
                {
                  v179 = 0;
                  v182 = 0;
                  memcpy_s(v183, 0x1CCu, &Source, 0);
                  v67 = 0;
                  goto LABEL_168;
                }
                v183[v182++] = HIDWORD(v72);
              }
            }
          }
          else
          {
            v177 = nullptr;
            v182 = 0;
            memcpy_s(v183, 0x1CCu, v178, 0);
          }
          v67 = 1;
          goto LABEL_168;
        }
        if ( v182 > 1 )
        {
          p_Source = &Source;
          if ( v179 >= v182 )
            p_Source = v183;
          v169 = (unsigned int)p_Source;
          v80 = v183;
          if ( v179 >= v182 )
            v80 = &Source;
          v173 = v80;
          if ( v179 >= v182 )
          {
            v81 = v182;
            v167 = v182;
          }
          else
          {
            v81 = v179;
            v167 = v179;
          }
          if ( v179 < v182 )
            v65 = (char *)v182;
          v82 = 0;
          v83 = 0;
          v177 = nullptr;
          while ( 1 )
          {
            if ( p_Source[v83] != 0 )
            {
              v84 = 0;
              v85 = v83;
              v176 = nullptr;
              v171 = nullptr;
              if ( v65 != nullptr )
              {
                do
                {
                  if ( v85 == 115 )
                    break;
                  if ( v85 == v82 )
                  {
                    v86 = v176;
                    v178[v85] = 0;
                    v177 = &v86[v83 + 1];
                  }
                  v87 = (unsigned __int64)v171
                      + *(unsigned int *)(v169 + 4 * v83) * (unsigned __int64)(unsigned int)v173[(_DWORD)v176];
                  v88 = __CFADD__((_DWORD)v87, v178[v85]);
                  v178[v85] += v87;
                  v84 = v88 + HIDWORD(v87);
                  ++v85;
                  ++v176;
                  v171 = (_DWORD *)v84;
                  v82 = (unsigned int)v177;
                }
                while ( v176 != v65 );
                while ( v84 != 0 )
                {
                  if ( v85 == 115 )
                    goto LABEL_174;
                  if ( v85 == v82 )
                  {
                    v178[v85] = 0;
                    v177 = (char *)(v85 + 1);
                  }
                  v88 = __CFADD__(v84, v178[v85]);
                  v178[v85] += v84;
                  v82 = (unsigned int)v177;
                  v84 = v88;
                  ++v85;
                }
              }
              if ( v85 == 115 )
              {
LABEL_174:
                v182 = 0;
                memcpy_s(v183, 0x1CCu, v159, 0);
LABEL_175:
                v67 = 0;
                goto LABEL_168;
              }
              v81 = v167;
              p_Source = (int *)v169;
            }
            else if ( v83 == v82 )
            {
              v178[v83] = 0;
              v82 = v83 + 1;
              v177 = (char *)(v83 + 1);
            }
            if ( ++v83 == v81 )
            {
              v182 = v82;
              memcpy_s(v183, 0x1CCu, v178, 4 * v82);
              goto LABEL_167;
            }
          }
        }
        v173 = (int *)v183[0];
        v182 = v179;
        memcpy_s(v183, 0x1CCu, &Source, 4 * v179);
        v73 = v173;
        if ( v173 != nullptr )
        {
          if ( v173 != (int *)1 && v182 != 0 )
          {
            HIDWORD(v172) = v182;
            v74 = 0;
            v75 = 0;
            do
            {
              v76 = (unsigned int)v183[v75] * (unsigned __int64)(unsigned int)v73;
              v77 = v76;
              v183[v75] = v74 + v76;
              v73 = v173;
              v78 = __PAIR64__(HIDWORD(v76), v74) + v77;
              ++v75;
              v74 = HIDWORD(v78);
            }
            while ( v75 != HIDWORD(v172) );
            if ( HIDWORD(v78) != 0 )
            {
              if ( v182 >= 0x73 )
              {
                v179 = 0;
                v182 = 0;
                memcpy_s(v183, 0x1CCu, &Source, 0);
                goto LABEL_175;
              }
              v183[v182++] = HIDWORD(v78);
            }
          }
        }
        else
        {
          v179 = 0;
          v182 = 0;
          memcpy_s(v183, 0x1CCu, &Source, 0);
        }
LABEL_167:
        v67 = 1;
LABEL_168:
        if ( v67 == 0 )
          break;
        v60 = v175 - v174;
        v175 -= v174;
        if ( v175 == 0 )
        {
          v61 = v164;
          goto LABEL_171;
        }
      }
      v182 = 0;
      goto LABEL_177;
    }
LABEL_171:
    if ( v61 != 0 )
    {
      v89 = SourceSize[v61];
      HIDWORD(v172) = v89;
      if ( v89 == 0 )
      {
LABEL_173:
        v182 = 0;
LABEL_177:
        memcpy_s(v183, 0x1CCu, v159, 0);
        goto LABEL_254;
      }
      if ( v89 != 1 )
      {
        v90 = v182;
        if ( v182 != 0 )
        {
          v175 = 0;
          v91 = 0;
          do
          {
            v92 = (unsigned int)v183[v91] * (unsigned __int64)v89;
            v93 = v175;
            v94 = v92;
            v183[v91] = v175 + v92;
            v89 = HIDWORD(v172);
            v95 = __PAIR64__(HIDWORD(v92), v93) + v94;
            ++v91;
            v175 = HIDWORD(v95);
          }
          while ( v91 != v90 );
          if ( HIDWORD(v95) != 0 )
          {
            if ( v182 < 0x73 )
            {
              v183[v182++] = HIDWORD(v95);
              goto LABEL_254;
            }
            goto LABEL_173;
          }
        }
      }
    }
    goto LABEL_254;
  }
  v96 = -v168 / 0xA;
  v171 = (_DWORD *)v96;
  v97 = -v168 % 0xA;
  v164 = v97;
  if ( v96 != 0 )
  {
    while ( 1 )
    {
      if ( v96 > 0x26 )
        v96 = 38;
      v98 = (unsigned __int8)byte_103C11C6[4 * v96];
      v99 = (unsigned __int8)byte_103C11C7[4 * v96];
      v169 = v96;
      v100 = 4 * v98;
      v179 = v98 + v99;
      memset(&Source, 0, 4 * v98);
      memmove(
        (char *)&Source + v100,
        (char *)&`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_data
      + 4 * (unsigned __int16)word_103C11C4[2 * v169],
        4 * v99);
      v101 = (char *)v179;
      if ( v179 <= 1 )
        break;
      if ( v184 > 1 )
      {
        v115 = &Source;
        if ( v179 >= v184 )
          v115 = v185;
        v174 = (unsigned int)v115;
        v116 = v185;
        if ( v179 >= v184 )
          v116 = &Source;
        v175 = (unsigned int)v116;
        if ( v179 >= v184 )
        {
          v117 = v184;
          v173 = (int *)v184;
        }
        else
        {
          v117 = v179;
          v173 = (int *)v179;
        }
        if ( v179 < v184 )
          v101 = (char *)v184;
        v118 = 0;
        v119 = 0;
        v177 = nullptr;
        do
        {
          if ( v115[v119] != 0 )
          {
            v120 = 0;
            v121 = v119;
            v176 = nullptr;
            v167 = 0;
            if ( v101 != nullptr )
            {
              do
              {
                if ( v121 == 115 )
                  break;
                if ( v121 == v118 )
                {
                  v122 = v176;
                  v178[v121] = 0;
                  v177 = &v122[v119 + 1];
                }
                v123 = (unsigned int)v167
                     + *(unsigned int *)(v174 + 4 * v119) * (unsigned __int64)*(unsigned int *)(v175 + 4 * (_DWORD)v176);
                v88 = __CFADD__((_DWORD)v123, v178[v121]);
                v178[v121] += v123;
                v120 = v88 + HIDWORD(v123);
                ++v121;
                ++v176;
                v167 = v120;
                v118 = (unsigned int)v177;
              }
              while ( v176 != v101 );
              while ( v120 != 0 )
              {
                if ( v121 == 115 )
                  goto LABEL_199;
                if ( v121 == v118 )
                {
                  v178[v121] = 0;
                  v177 = (char *)(v121 + 1);
                }
                v88 = __CFADD__(v120, v178[v121]);
                v178[v121] += v120;
                v118 = (unsigned int)v177;
                v120 = v88;
                ++v121;
              }
            }
            if ( v121 == 115 )
              goto LABEL_199;
            v117 = (unsigned int)v173;
            v115 = (int *)v174;
          }
          else if ( v119 == v118 )
          {
            v178[v119] = 0;
            v118 = v119 + 1;
            v177 = (char *)(v119 + 1);
          }
          ++v119;
        }
        while ( v119 != v117 );
        v184 = v118;
        memcpy_s(v185, 0x1CCu, v178, 4 * v118);
      }
      else
      {
        v175 = v185[0];
        v184 = v179;
        memcpy_s(v185, 0x1CCu, &Source, 4 * v179);
        v109 = v175;
        if ( v175 != 0 )
        {
          if ( v175 != 1 && v184 != 0 )
          {
            HIDWORD(v172) = v184;
            v110 = 0;
            v111 = 0;
            do
            {
              v112 = (unsigned int)v185[v111] * (unsigned __int64)v109;
              v113 = v112;
              v185[v111] = v110 + v112;
              v109 = v175;
              v114 = __PAIR64__(HIDWORD(v112), v110) + v113;
              ++v111;
              v110 = HIDWORD(v114);
            }
            while ( v111 != HIDWORD(v172) );
            if ( HIDWORD(v114) != 0 )
            {
              if ( v184 >= 0x73 )
                goto LABEL_199;
              v185[v184++] = HIDWORD(v114);
            }
          }
        }
        else
        {
          v184 = 0;
          memcpy_s(v185, 0x1CCu, v159, 0);
        }
      }
      v103 = 1;
LABEL_238:
      if ( v103 == 0 )
      {
        v184 = 0;
        goto LABEL_253;
      }
      v96 = (unsigned int)v171 - v169;
      v171 = (_DWORD *)((char *)v171 - v169);
      if ( v171 == nullptr )
      {
        v97 = v164;
        goto LABEL_241;
      }
    }
    v102 = Source;
    if ( Source == 0 )
    {
      v184 = 0;
      memcpy_s(v185, 0x1CCu, v159, 0);
LABEL_191:
      v103 = 1;
      goto LABEL_238;
    }
    if ( Source == 1 )
      goto LABEL_191;
    if ( v184 == 0 )
      goto LABEL_191;
    v104 = 0;
    HIDWORD(v172) = v184;
    v105 = 0;
    do
    {
      v106 = (unsigned int)v185[v105] * (unsigned __int64)(unsigned int)v102;
      v107 = v185[v105] * v102;
      v185[v105] = v104 + v107;
      v108 = __PAIR64__(HIDWORD(v106), v104) + (unsigned int)v107;
      ++v105;
      v104 = HIDWORD(v108);
    }
    while ( v105 != HIDWORD(v172) );
    if ( HIDWORD(v108) == 0 )
      goto LABEL_191;
    if ( v184 < 0x73 )
    {
      v185[v184++] = HIDWORD(v108);
      goto LABEL_191;
    }
LABEL_199:
    v184 = 0;
    memcpy_s(v185, 0x1CCu, v159, 0);
    v103 = 0;
    goto LABEL_238;
  }
LABEL_241:
  if ( v97 == 0 )
    goto LABEL_254;
  v124 = SourceSize[v97];
  HIDWORD(v172) = v124;
  if ( v124 != 0 )
  {
    if ( v124 == 1 )
      goto LABEL_254;
    v125 = v184;
    if ( v184 == 0 )
      goto LABEL_254;
    v175 = 0;
    v126 = 0;
    do
    {
      v127 = (unsigned int)v185[v126] * (unsigned __int64)v124;
      v128 = v175;
      v129 = v127;
      v185[v126] = v175 + v127;
      v124 = HIDWORD(v172);
      v130 = __PAIR64__(HIDWORD(v127), v128) + v129;
      ++v126;
      v175 = HIDWORD(v130);
    }
    while ( v126 != v125 );
    if ( HIDWORD(v130) == 0 )
      goto LABEL_254;
    if ( v184 < 0x73 )
    {
      v185[v184++] = HIDWORD(v130);
      goto LABEL_254;
    }
  }
  v184 = 0;
LABEL_253:
  memcpy_s(v185, 0x1CCu, v159, 0);
LABEL_254:
  v131 = v184;
  v132 = Destination;
  v176 = Destination;
  if ( v184 != 0 )
  {
    v175 = 0;
    v133 = 0;
    do
    {
      v134 = 10LL * (unsigned int)v185[v133];
      v135 = 10 * v185[v133];
      v136 = v175;
      v185[v133] = v175 + v135;
      v137 = __PAIR64__(HIDWORD(v134), v136) + (unsigned int)v135;
      ++v133;
      v175 = HIDWORD(v137);
    }
    while ( v133 != v131 );
    v132 = v176;
    if ( HIDWORD(v137) != 0 )
    {
      if ( v184 >= 0x73 )
      {
        v184 = 0;
        memcpy_s(v185, 0x1CCu, v159, 0);
      }
      else
      {
        v185[v184++] = HIDWORD(v137);
      }
    }
  }
  v138 = __crt_strtox::divide((__crt_strtox *)&v184, (struct __crt_strtox::big_integer *)&v182);
  v139 = Destination;
  if ( v138 == 10 )
  {
    v140 = v182;
    v132 = Destination + 1;
    ++v168;
    *Destination = 49;
    v176 = v139 + 1;
    HIDWORD(v172) = v140;
    if ( v140 != 0 )
    {
      v141 = 0;
      v142 = 0;
      do
      {
        v143 = 10LL * (unsigned int)v183[v142];
        v183[v142++] = v141 + v143;
        v141 = (v143 + (unsigned __int64)v141) >> 32;
      }
      while ( v142 != HIDWORD(v172) );
      HIDWORD(v172) = v141;
      v20 = v141 == 0;
      v132 = v176;
      if ( !v20 )
      {
        if ( v182 >= 0x73 )
        {
          v182 = 0;
          memcpy_s(v183, 0x1CCu, v159, 0);
        }
        else
        {
          v183[v182++] = HIDWORD(v172);
        }
      }
      v139 = Destination;
    }
    goto LABEL_269;
  }
  if ( v138 != 0 )
  {
    v132 = Destination + 1;
    *Destination = v138 + 48;
    v176 = v139 + 1;
LABEL_269:
    v144 = v168;
    goto LABEL_270;
  }
  v144 = v168 - 1;
LABEL_270:
  v163[1] = v144;
  v145 = v165;
  if ( v144 >= 0 && v165 <= 0x7FFFFFFF )
    v145 = v144 + v165;
  v146 = SizeInBytes - 1;
  if ( SizeInBytes - 1 >= v145 )
    v146 = v145;
  v175 = (unsigned int)&v139[v146];
  if ( v132 != &v139[v146] )
  {
    do
    {
      if ( v184 == 0 )
        break;
      v147 = 0;
      v148 = v184;
      for ( i = 0; i != v148; ++i )
      {
        v150 = 1000000000LL * (unsigned int)v185[i];
        v151 = 1000000000 * v185[i];
        v185[i] = v147 + v151;
        v152 = __PAIR64__(HIDWORD(v150), v147) + (unsigned int)v151;
        v147 = HIDWORD(v152);
      }
      v153 = v176;
      if ( HIDWORD(v152) != 0 )
      {
        if ( v184 >= 0x73 )
        {
          v184 = 0;
          memcpy_s(v185, 0x1CCu, v159, 0);
        }
        else
        {
          v185[v184++] = HIDWORD(v152);
        }
      }
      v154 = __crt_strtox::divide((__crt_strtox *)&v184, (struct __crt_strtox::big_integer *)&v182);
      LOBYTE(v5) = v184 == 0;
      v165 = 8;
      v155 = v175 - (_DWORD)v153;
      do
      {
        v164 = v154 / v166;
        HIDWORD(v172) = v154 % v166;
        v156 = v154 % v166 + 48;
        v157 = v165;
        if ( v155 >= v165 )
          v153[v165] = v156;
        else
          LOBYTE(v5) = v156 != 48 ? 0 : v5;
        v154 = v164;
        v165 = v157 - 1;
      }
      while ( v157 != 0 );
      if ( v155 > 9 )
        v155 = 9;
      v132 = &v153[v155];
      v176 = v132;
    }
    while ( v132 != (char *)v175 );
  }
  *v132 = 0;
  HIDWORD(v172) = (_BYTE)v5 != 0;
  v5 = HIDWORD(v172);
LABEL_301:
  if ( v162 != 0 )
    fesetenv(&Env);
  return v5;
}
