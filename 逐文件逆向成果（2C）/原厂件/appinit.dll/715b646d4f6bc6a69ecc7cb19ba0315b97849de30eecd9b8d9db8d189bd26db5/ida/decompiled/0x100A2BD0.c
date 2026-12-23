char __usercall sub_100A2BD0@<al>(
        int (__cdecl **a1)(_DWORD, int)@<ebx>,
        double a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // esi
  int v7; // eax
  int v8; // edi
  double v9; // st7
  long double v10; // st7
  int v11; // eax
  long double v12; // st7
  unsigned int v13; // edx
  BOOL v14; // ecx
  long double v15; // st7
  bool v16; // c0
  double X; // st7
  double v18; // st6
  double v19; // st7
  int v20; // eax
  int v21; // eax
  int v22; // esi
  int v23; // edi
  long double v24; // st7
  int v25; // edi
  double v26; // st6
  int v27; // eax
  long double v28; // st7
  long double v29; // st7
  long double v30; // st7
  double v31; // st7
  bool v32; // c0
  double v33; // st7
  int v34; // ecx
  double v35; // st7
  int v36; // eax
  double v37; // st7
  double v38; // st6
  double v39; // st7
  int v40; // esi
  double v41; // st7
  BOOL v42; // eax
  int v43; // edi
  double v44; // st7
  long double v45; // st6
  int v46; // eax
  int v47; // esi
  int v48; // edi
  double v49; // st7
  unsigned int v50; // ecx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  double v54; // st7
  int v55; // esi
  int v56; // eax
  int v57; // esi
  int v58; // esi
  int v59; // esi
  int v60; // edi
  long double v61; // st7
  double v62; // st7
  int v63; // ecx
  char *v64; // edx
  int v65; // esi
  char v66; // al
  char v67; // al
  char *i; // esi
  int v69; // esi
  int v70; // edi
  long double v71; // st7
  int v72; // ecx
  int v73; // ecx
  int v74; // edi
  int v75; // esi
  bool v76; // zf
  int v77; // esi
  int v78; // ecx
  const char *v79; // eax
  int v81; // [esp+38h] [ebp-94h]
  int v82; // [esp+38h] [ebp-94h]
  int v83; // [esp+3Ch] [ebp-90h]
  int v84; // [esp+40h] [ebp-8Ch]
  int v85; // [esp+40h] [ebp-8Ch]
  int j; // [esp+40h] [ebp-8Ch]
  double v87; // [esp+44h] [ebp-88h]
  double v88; // [esp+44h] [ebp-88h]
  double v89; // [esp+44h] [ebp-88h]
  double v90; // [esp+44h] [ebp-88h]
  double v91; // [esp+44h] [ebp-88h]
  long double v92; // [esp+44h] [ebp-88h]
  double v93; // [esp+44h] [ebp-88h]
  int v94; // [esp+44h] [ebp-88h]
  int v95; // [esp+44h] [ebp-88h]
  int v96; // [esp+4Ch] [ebp-80h]
  int v97; // [esp+4Ch] [ebp-80h]
  int v98; // [esp+50h] [ebp-7Ch]
  unsigned int v99; // [esp+54h] [ebp-78h]
  int v100; // [esp+58h] [ebp-74h]
  int v101; // [esp+58h] [ebp-74h]
  double v102; // [esp+5Ch] [ebp-70h]
  int v103; // [esp+5Ch] [ebp-70h]
  int v104; // [esp+5Ch] [ebp-70h]
  BOOL v105; // [esp+68h] [ebp-64h]
  long double v106; // [esp+6Ch] [ebp-60h]
  double v107; // [esp+6Ch] [ebp-60h]
  double v108; // [esp+6Ch] [ebp-60h]
  double v109; // [esp+74h] [ebp-58h]
  const char *v110; // [esp+80h] [ebp-4Ch]
  int v111; // [esp+84h] [ebp-48h]
  double v112; // [esp+84h] [ebp-48h]
  double v113; // [esp+84h] [ebp-48h]
  int v114; // [esp+84h] [ebp-48h]
  double v115; // [esp+8Ch] [ebp-40h]
  double v116; // [esp+8Ch] [ebp-40h]
  int v117; // [esp+94h] [ebp-38h]
  int v118; // [esp+98h] [ebp-34h] BYREF
  long double v119; // [esp+9Ch] [ebp-30h]
  long double v120; // [esp+A4h] [ebp-28h]
  long double v121; // [esp+ACh] [ebp-20h]
  BOOL v122; // [esp+B8h] [ebp-14h]
  long double v123; // [esp+BCh] [ebp-10h]
  double v124; // [esp+C4h] [ebp-8h]
  double v125; // [esp+D4h] [ebp+8h]

  v6 = a5;
  v84 = 0;
  v99 = 0;
  v122 = false;
  v100 = 0;
  v96 = -1;
  v7 = sub_100BB320(a2, (int)&v118);
  if ( v7 == 0 )
  {
    v78 = a3;
    if ( v118 != 0 )
    {
      v79 = "-INF";
      if ( (a3 & 0x8000) == 0 )
      {
        LOBYTE(v56) = sub_100A2AC0(a1, "-inf", a3, a4, a5);
        return v56;
      }
    }
    else
    {
      v79 = "INF";
      if ( (a3 & 0x8000) == 0 )
        v79 = (const char *)&unk_102F3720;
    }
    goto LABEL_274;
  }
  if ( v7 == 1 )
  {
    v78 = a3;
    v79 = "NAN";
    if ( (a3 & 0x8000) == 0 )
    {
      LOBYTE(v56) = sub_100A2AC0(a1, "nan", a3, a4, a5);
      return v56;
    }
LABEL_274:
    LOBYTE(v56) = sub_100A2AC0(a1, v79, v78, a4, a5);
    return v56;
  }
  if ( (a3 & 0x200) == 0 )
  {
    if ( (a3 & 0x20) != 0 )
    {
      if ( a6 == 10 )
      {
        v9 = 0.00000011920928955078125;
        v8 = 6;
        v81 = 6;
      }
      else
      {
        v10 = sub_100A1350(a6);
        v11 = (int)floor(24.0 / v10);
        v9 = 0.00000011920928955078125;
        v8 = v11;
        v81 = v11;
      }
      goto LABEL_15;
    }
    if ( a6 == 10 )
    {
      v8 = 15;
      v81 = 15;
      goto LABEL_14;
    }
LABEL_13:
    v12 = sub_100A1350(a6);
    v8 = (int)floor(53.0 / v12);
    v81 = v8;
    goto LABEL_14;
  }
  if ( a6 != 10 )
    goto LABEL_13;
  v8 = 15;
  v81 = 15;
LABEL_14:
  v9 = 2.220446049250313e-16;
LABEL_15:
  v13 = a3;
  v102 = v9;
  v110 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  if ( (a3 & 0x8000) == 0 )
    v110 = "0123456789abcdefghijklmnopqrstuvwxyz";
  v14 = a6 == 16;
  v105 = v14;
  if ( a6 == -1 )
    a6 = 10;
  v121 = (double)a6;
  v123 = v121;
  if ( (a3 & 0x1000) != 0 || (a3 & 0x800000) != 0 && (v13 = a3, (a3 & 0x10) == 0) )
  {
    v117 = 0;
  }
  else
  {
    v13 = a3;
    v117 = 1;
  }
  if ( (a3 & 0x1000) != 0 )
  {
    v6 = v8;
    a5 = v8;
  }
  if ( v6 == -1 )
  {
    if ( v14 )
    {
      v117 = 0;
      v6 = 24;
    }
    else
    {
      v6 = 6;
    }
    a5 = v6;
  }
  v15 = a2;
  if ( v118 != 0 )
  {
    v15 = -a2;
    a2 = -a2;
  }
  if ( v14 )
    a3 = v13 | 0x400000;
  while ( 1 )
  {
    if ( (a3 & 0x800000) != 0 )
    {
      if ( v6 == 0 )
      {
        v6 = 1;
        a5 = 1;
      }
      if ( v15 >= 0.0001 && (v16 = a2 < sub_100A1260(a6, v6), v15 = a2, v16) )
      {
        if ( a2 < 1.0 )
        {
          X = sub_100A1300(a2, a6);
          v87 = X;
          if ( X < 0.0 )
          {
            X = -X;
            v87 = X;
          }
          v18 = v87 - floor(X);
          v19 = v87;
          if ( v18 < v102 )
            v19 = v87 - 1.0;
          v20 = (int)floor(v19);
          v15 = a2;
          v96 = v20;
        }
      }
      else
      {
        a3 |= 0x400000u;
      }
    }
    if ( (a3 & 0x400000) != 0 )
    {
      if ( v15 > 0.0 )
      {
        v15 = log10(v15);
        if ( a6 != 10 )
          v15 = v15 / log10(v121);
      }
      else if ( 0.0 == v15 )
      {
        sub_100BB480();
      }
      else
      {
        sub_100BB4D0();
      }
      if ( sub_100BB420(v15) == -1 )
      {
        v15 = a2;
        v84 = 0;
        if ( (a3 & 0x800000) != 0 )
          a3 &= ~0x400000u;
      }
      else
      {
        v21 = (int)floor(v15);
        v22 = -v21;
        v84 = v21;
        v111 = -v21;
        v23 = (int)v123;
        v88 = sub_100A1260((int)v123, -v21) * a2;
        if ( sub_100BB420(v88) != 0 )
        {
          v106 = v88 / sub_100A1260(v23, v84 / 2);
          v15 = v106 / sub_100A1260(v23, v84 - v84 / 2);
          v22 = v111;
        }
        else
        {
          v15 = v88;
        }
        a2 = v15;
        v99 = v22;
        v122 = v84 < 0;
        if ( v84 >= 0 )
          v99 = v84;
        if ( v105 )
          v99 *= 4;
        a3 &= ~0x1000000u;
      }
    }
    v24 = floor(v15);
    v120 = v24;
    v109 = v24;
    v25 = 1;
    v98 = 1;
    v115 = a2 - v24;
    v26 = v102;
    if ( v102 < v24 )
    {
      if ( v24 > 0.0 )
      {
        v24 = log10(v24);
        if ( a6 != 10 )
          v24 = v24 / log10(v121);
      }
      else if ( 0.0 == v24 )
      {
        sub_100BB480();
      }
      else
      {
        sub_100BB4D0();
      }
      v27 = (int)v24;
      v24 = v109;
      v26 = v102;
      v25 = v27 + 1;
      v98 = v27 + 1;
    }
    v83 = a5;
    if ( (a3 & 0x800000) == 0 )
      goto LABEL_80;
    if ( v96 > 0 )
      v83 = a5 + v96;
    if ( v26 < v24 || v26 >= a2 )
    {
      v83 -= v25;
      v28 = sub_100A1260(a6, v83);
    }
    else
    {
LABEL_80:
      v28 = sub_100A1260(a6, v83);
    }
    v112 = v28;
    if ( v109 >= 1.0 )
    {
      v90 = 0.5 / v28 + a2;
      if ( floor(v90) == v120 )
        goto LABEL_124;
      v31 = v90;
      v100 = 1;
    }
    else
    {
      v120 = v28 * a2;
      v89 = v120 + 0.5;
      v107 = floor(v120);
      if ( v107 != floor(v89) )
      {
        v29 = v120;
        v100 = 1;
        if ( v120 > 0.0 )
        {
          v29 = log10(v120);
          if ( a6 != 10 )
            v29 = v29 / log10(v121);
        }
        else if ( 0.0 == v120 )
        {
          sub_100BB480();
        }
        else
        {
          sub_100BB4D0();
        }
        v119 = v29;
        v30 = 0.0;
        if ( v89 > 0.0 )
        {
          v30 = log10(v89);
          if ( a6 != 10 )
            v30 = v30 / log10(v121);
        }
        else if ( v89 == 0.0 )
        {
          sub_100BB480();
        }
        else
        {
          sub_100BB4D0();
        }
        if ( (int)v119 != (int)v30 )
          --v96;
      }
      v31 = v89 / v112;
      v90 = v89 / v112;
      if ( v100 == 0 )
      {
        v25 = v98;
        goto LABEL_124;
      }
    }
    if ( (a3 & 0x800000) == 0 )
      break;
    if ( (a3 & 0x400000) != 0 )
      goto LABEL_106;
    if ( v31 >= 0.0001 )
    {
      v32 = v90 < sub_100A1260(a6, a5);
      v31 = v90;
      if ( v32 )
        break;
    }
    a3 |= 0x400000u;
    v15 = a2;
    v6 = a5;
  }
  if ( (a3 & 0x400000) != 0 )
  {
LABEL_106:
    v33 = floor(v31);
    v25 = v98;
    if ( v98 == (int)(sub_100A1300(v33, a6) + 1.0) )
    {
      v125 = 0.5 / v112 + a2;
      v109 = floor(v125);
      v115 = v125 - v109;
    }
    else
    {
      v34 = v84 + 1;
      v122 = v84 + 1 < 0;
      if ( v84 + 1 < 0 )
        v34 = -v34;
      v99 = v34;
      if ( v105 )
        v99 = 4 * v34;
      v91 = (0.5 / v112 + a2) / v123;
      v109 = floor(v91);
      v115 = v91 - v109;
    }
    goto LABEL_124;
  }
  if ( v31 <= 1.0 )
  {
    v41 = floor(v31);
    v109 = v41;
    v115 = v90 - v41;
    if ( (a3 & 0x800000) != 0 && (a3 & 0x10) != 0 )
    {
      v83 = a5;
      if ( v96 > 0 )
        v83 = a5 + v96;
      if ( v102 < v41 )
      {
        v25 = v98;
        v83 -= v98;
        goto LABEL_124;
      }
      if ( v102 >= a2 )
      {
        v25 = v98;
        v83 -= v98;
        goto LABEL_124;
      }
    }
    v25 = v98;
  }
  else
  {
    v35 = floor(v31);
    v109 = v35;
    v115 = 0.0;
    if ( v102 >= v35 )
    {
      v25 = 1;
      v38 = v35;
      v37 = v102;
    }
    else
    {
      v36 = (int)sub_100A1300(v35, a6);
      v37 = v102;
      v38 = v109;
      v25 = v36 + 1;
    }
    v98 = v25;
    if ( (a3 & 0x800000) != 0 )
    {
      if ( (a3 & 0x10) != 0 )
      {
        if ( v38 > v37 )
        {
          v83 -= v25;
        }
        else if ( v37 >= a2 )
        {
          v83 -= v25;
        }
      }
      else
      {
        v83 = 0;
      }
    }
  }
LABEL_124:
  v39 = 0.5;
  v108 = 0.5;
  if ( (a3 & 0x1000) == 0 )
  {
    v40 = 0x7FFFFFFF;
    v101 = 0x7FFFFFFF;
    goto LABEL_139;
  }
  v39 = 1.0;
  if ( v25 <= v81 )
  {
    v101 = v25;
    v40 = v83 - v25;
LABEL_139:
    LODWORD(v121) = v40;
    goto LABEL_140;
  }
  v112 = 1.0;
  v101 = v81;
  v40 = 0;
  v83 = 0;
  LODWORD(v121) = 0;
  a5 = 0;
  v108 = sub_100A1260(a6, v25 - v81 - 1);
  v39 = 0.0;
LABEL_140:
  v120 = v39 / v112;
  v42 = floor(v112 * (v120 + v115)) < v102;
  LODWORD(v119) = (a3 & 0x10) != 0 || a5 != 0 && (v117 != 0 || !v42);
  v43 = v83 + v98;
  v82 = v83 + v98;
  if ( v117 == 0 )
  {
    v44 = v115;
    v45 = v120;
    v46 = v83;
    if ( v98 <= v101 )
    {
      if ( v40 <= v83 )
        v46 = v40 + 1;
    }
    else
    {
      v46 = 0;
    }
    v47 = v83 - v46;
    if ( v46 > 0 )
    {
      v48 = v46;
      while ( 1 )
      {
        v92 = v44 * v123;
        v113 = v123 * v45;
        v49 = floor(v92 + v113);
        v93 = v92 - v49;
        if ( (int)fmod(v49, v123) != 0 )
          v47 = 0;
        else
          ++v47;
        if ( --v48 == 0 )
          break;
        v44 = v93;
        v45 = v113;
      }
    }
    v82 -= v47;
    v43 = v82;
  }
  if ( LODWORD(v119) != 0 )
  {
    v43 += dword_1040A068;
    v82 = v43;
  }
  v50 = a3;
  if ( (a3 & 0x1000000) != 0 )
  {
    v51 = sub_100A1130(v98);
    v50 = a3;
    v43 += v51;
    v82 = v43;
  }
  if ( v118 != 0 || (v50 & 6) != 0 )
    v82 = ++v43;
  v52 = 0;
  v97 = 0;
  if ( (v50 & 0x400000) != 0 )
  {
    if ( v99 != 0 )
    {
      v53 = 10;
      if ( !v105 )
        v53 = a6;
      v54 = sub_100A1300((double)(v99 + 1), v53);
      v52 = (int)ceil(v54);
      v50 = a3;
    }
    else
    {
      v52 = 1;
    }
    v97 = v52;
  }
  if ( a6 == 10 && v52 == 1 )
  {
    v55 = 1;
    v103 = 1;
  }
  else
  {
    v55 = 0;
    v103 = 0;
    if ( v52 <= 0 )
      goto LABEL_178;
  }
  v43 += v52 + (v55 != 0) + 2;
  v82 = v43;
LABEL_178:
  if ( v105 )
  {
    v43 += 2;
    v82 = v43;
  }
  if ( (v50 & 0x2000) == 0 )
  {
    LOBYTE(v56) = v50 & 8;
    v114 = v50 & 8;
    if ( (v50 & 8) == 0 && v43 < a4 )
    {
      v58 = a4 - v43;
      do
      {
        LOBYTE(v56) = (*a1)(a1, 32);
        --v58;
      }
      while ( v58 != 0 );
      v50 = a3;
    }
    if ( v118 != 0 )
    {
      LOBYTE(v56) = (*a1)(a1, 45);
    }
    else if ( (v50 & 4) != 0 )
    {
      LOBYTE(v56) = (*a1)(a1, 43);
    }
    else
    {
      if ( (v50 & 2) == 0 )
      {
LABEL_207:
        if ( !v105 )
          goto LABEL_210;
        (*a1)(a1, 48);
        LOBYTE(v56) = (*a1)(a1, ~(unsigned __int8)(a3 >> 10) & 0x20 | 0x58);
        goto LABEL_209;
      }
      LOBYTE(v56) = (*a1)(a1, 32);
    }
    v50 = a3;
    goto LABEL_207;
  }
  if ( v118 != 0 )
  {
    (*a1)(a1, 45);
  }
  else if ( (v50 & 4) != 0 )
  {
    (*a1)(a1, 43);
  }
  else
  {
    if ( (v50 & 2) == 0 )
      goto LABEL_188;
    (*a1)(a1, 32);
  }
  v50 = a3;
LABEL_188:
  if ( v105 )
  {
    (*a1)(a1, 48);
    (*a1)(a1, ~(unsigned __int8)(a3 >> 10) & 0x20 | 0x58);
    v50 = a3;
  }
  LOBYTE(v56) = v50 & 8;
  v114 = v50 & 8;
  if ( (v50 & 8) == 0 && v43 < a4 )
  {
    v57 = a4 - v43;
    do
    {
      LOBYTE(v56) = (*a1)(a1, 48);
      --v57;
    }
    while ( v57 != 0 );
LABEL_209:
    v50 = a3;
  }
LABEL_210:
  v85 = 0;
  if ( v98 > 0 )
  {
    v59 = v50 & 0x1400000;
    v94 = v50 & 0x1400000;
    v60 = v98 - 1;
    while ( 1 )
    {
      if ( v85 <= v101 )
      {
        v124 = v108 + v109;
        v61 = sub_100A1260(a6, v60);
        v62 = floor(v124 / v61);
        (*a1)(a1, v110[(int)fmod(v62, v123)]);
      }
      else
      {
        (*a1)(a1, *v110);
      }
      if ( v59 == 0x1000000 )
      {
        v63 = 0;
        v64 = (char *)&unk_1040A088;
        v65 = v60;
        if ( v60 != 0 )
        {
          if ( v60 > 0 )
          {
            do
            {
              v66 = *v64;
              if ( *v64 == 127 )
                break;
              if ( v66 != 0 )
              {
                v63 = v66;
                ++v64;
              }
              if ( v63 == 0 )
                break;
              v65 -= v63;
            }
            while ( v65 > 0 );
          }
          if ( v65 == 0 )
          {
            v67 = byte_1040A07C;
            for ( i = &byte_1040A07C; v67 != 0; ++i )
            {
              (*a1)(a1, v67);
              v67 = i[1];
            }
          }
        }
      }
      LOBYTE(v56) = v85 + 1;
      --v60;
      if ( ++v85 >= v98 )
        break;
      v59 = v94;
    }
    v50 = a3;
  }
  v69 = 0;
  if ( LODWORD(v119) != 0 )
  {
    LOBYTE(v56) = byte_1040A06C;
    if ( byte_1040A06C != 0 )
    {
      LOBYTE(v56) = (*a1)(a1, byte_1040A06C);
LABEL_234:
      v50 = a3;
      goto LABEL_235;
    }
    v70 = 0;
    if ( dword_1040A068 > 0 )
    {
      do
        LOBYTE(v56) = (*a1)(a1, byte_1040A070[v70++]);
      while ( v70 < dword_1040A068 );
      goto LABEL_234;
    }
  }
LABEL_235:
  for ( j = 0; j < v83; LOBYTE(v56) = ++j )
  {
    if ( v98 <= v101 && j <= SLODWORD(v121) )
    {
      v116 = v115 * v123;
      v120 = v123 * v120;
      v71 = floor(v116 + v120);
      if ( v116 >= v71 )
      {
        v115 = v116 - v71;
      }
      else
      {
        v115 = 0.0;
        v120 = 0.0;
      }
      v95 = (int)fmod(v71, v123);
      if ( v95 != 0 )
      {
        for ( ; v69 > 0; --v69 )
          (*a1)(a1, *v110);
        (*a1)(a1, v110[v95]);
        v50 = a3;
        continue;
      }
      v50 = a3;
    }
    ++v69;
  }
  if ( v117 != 0 && v69 > 0 )
  {
    do
    {
      LOBYTE(v56) = (*a1)(a1, *v110);
      --v69;
    }
    while ( v69 > 0 );
    v50 = a3;
  }
  if ( v97 > 0 )
  {
    v72 = ~(unsigned __int8)(v50 >> 10) & 0x20;
    if ( v105 )
      v73 = v72 | 0x50;
    else
      v73 = v72 | 0x45;
    (*a1)(a1, v73);
    (*a1)(a1, 2 * v122 + 43);
    if ( v103 != 0 )
      (*a1)(a1, 48);
    v74 = 10;
    if ( !v105 )
      v74 = a6;
    v75 = (int)sub_100A1260(v74, v97 - 1);
    v104 = v97;
    do
    {
      (*a1)(a1, v110[v99 / v75 % v74]);
      v56 = v75 / v74;
      v76 = v104-- == 1;
      v75 /= v74;
    }
    while ( !v76 );
  }
  if ( v114 != 0 )
  {
    LOBYTE(v56) = v82;
    if ( v82 < a4 )
    {
      v77 = a4 - v82;
      do
      {
        LOBYTE(v56) = (*a1)(a1, 32);
        --v77;
      }
      while ( v77 != 0 );
    }
  }
  return v56;
}
