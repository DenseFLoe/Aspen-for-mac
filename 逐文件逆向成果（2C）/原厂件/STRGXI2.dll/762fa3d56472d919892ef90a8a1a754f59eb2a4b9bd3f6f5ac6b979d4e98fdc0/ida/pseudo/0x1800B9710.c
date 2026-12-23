__int64 __fastcall sub_1800B9710(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        unsigned int a6,
        int a7,
        _DWORD *a8,
        _DWORD *a9,
        unsigned int a10,
        unsigned int *a11,
        _DWORD *a12,
        int a13,
        char *Destination,
        const char *a15)
{
  _DWORD *v15; // rdi
  unsigned int v16; // ebx
  char *v17; // rdi
  char *v18; // rbx
  char *v20; // rdi
  char *v21; // rbx
  int v22; // eax
  char *v23; // rdi
  char *v24; // rbx
  int v25; // eax
  char *v26; // rdi
  char *v27; // rbx
  int v28; // eax
  char *v29; // rdi
  char *v30; // rbx
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  int v34; // ecx
  int v35; // ecx
  bool v36; // cc
  int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // r8d
  char *v40; // rax
  char *v41; // rdx
  char v42; // cl
  int v43; // edx
  int v44; // r8d
  int v45; // ecx
  int v46; // eax
  unsigned int v47; // ecx
  unsigned int v48; // edx
  int v49; // r8d
  int v50; // eax
  char *v51; // rdx
  char v52; // cl
  int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // r8d
  int v56; // eax
  char *v57; // rdx
  char v58; // cl
  int v59; // eax
  int v60; // ecx
  int v61; // eax
  int v62; // eax
  unsigned int v63; // r9d
  char *v64; // r8
  char *v65; // rcx
  char *v66; // rbx
  int v67; // r8d
  unsigned int v68; // eax
  int v69; // edx
  int v70; // r8d
  int v71; // ecx
  int v72; // eax
  unsigned int v73; // ecx
  int v74; // eax
  unsigned int v75; // edx
  unsigned int v76; // r9d
  unsigned int v77; // edx
  int v78; // r8d
  int v79; // eax
  int v80; // edx
  int v81; // ecx
  unsigned int v82; // eax
  int v83; // edx
  int v84; // r8d
  int v85; // ecx
  int v86; // eax
  unsigned int v87; // edx
  unsigned int v88; // r9d
  unsigned int v89; // edx
  int v90; // r9d
  int v91; // eax
  int v92; // eax
  int v93; // edx
  int v94; // r8d
  int v95; // r8d
  int v96; // ecx
  int v97; // edx
  int v98; // eax
  unsigned int v99; // edx
  unsigned int v100; // r9d
  int v101; // eax
  unsigned int v102; // edx
  unsigned int v103; // r9d
  unsigned int v104; // r9d
  int v105; // eax
  int v106; // ecx
  int v107; // edx
  int v109; // [rsp+24h] [rbp-9Dh] BYREF
  unsigned int v110; // [rsp+28h] [rbp-99h] BYREF
  int v111; // [rsp+2Ch] [rbp-95h]
  int v112; // [rsp+30h] [rbp-91h]
  unsigned int v113; // [rsp+34h] [rbp-8Dh] BYREF
  int v114; // [rsp+38h] [rbp-89h] BYREF
  int v115; // [rsp+3Ch] [rbp-85h] BYREF
  int v116; // [rsp+40h] [rbp-81h] BYREF
  int v117; // [rsp+44h] [rbp-7Dh] BYREF
  int v118; // [rsp+48h] [rbp-79h]
  int v119; // [rsp+4Ch] [rbp-75h]
  unsigned int v120; // [rsp+50h] [rbp-71h] BYREF
  __int64 v121; // [rsp+58h] [rbp-69h]
  unsigned int v122; // [rsp+60h] [rbp-61h] BYREF
  __int64 v123; // [rsp+68h] [rbp-59h]
  const char *v124; // [rsp+70h] [rbp-51h]
  unsigned int v125; // [rsp+78h] [rbp-49h] BYREF
  __int64 v126; // [rsp+80h] [rbp-41h]
  __int64 v127; // [rsp+88h] [rbp-39h]
  int v128; // [rsp+90h] [rbp-31h] BYREF
  int v129; // [rsp+94h] [rbp-2Dh] BYREF
  char Buffer[24]; // [rsp+98h] [rbp-29h] BYREF

  v15 = a12;
  v124 = a15;
  v111 = 0;
  v112 = 0;
  v115 = 0;
  v114 = 0;
  v121 = a4;
  v127 = a3;
  v126 = a2;
  v16 = a1;
  v123 = (__int64)a12;
  v118 = 1;
  if ( !sub_18005D750(a1) )
  {
    if ( a7 < 0 )
    {
      sub_180025630(4u, off_1804A47D8[0], 1532, (const char *)0x2F);
      v17 = sub_18009EFD0(0);
      v18 = sub_180035770(asc_1804A48AC, 2, (__int64)aAppNodeLockedT_4, (__int64)v17);
      strncpy(Destination, v18, 0x1D4Bu);
      Destination[7499] = 0;
      free(v18);
      free(v17);
      return 1;
    }
    if ( (unsigned int)sub_1800C1110(v16, a6, (unsigned int)a7, &v115) != 0 )
    {
      v20 = sub_18009EFD0(v115);
      v21 = sub_180035770(asc_1804A48AC, 2, (__int64)aAllKeysInUse_13, (__int64)v20);
      strncpy(Destination, v21, 0x1D4Bu);
      Destination[7499] = 0;
      free(v21);
      free(v20);
      v15 = (_DWORD *)v123;
      v16 = a1;
      v118 = 0;
    }
  }
  if ( (unsigned int)sub_1800627E0(v16) != 0 && (unsigned int)sub_18005DDD0(v16) != 0 )
  {
    v22 = sub_1800764B0(v16, v124, &v129, &v114);
    if ( v22 < 0 )
    {
      if ( v22 == -1 )
      {
        sub_180025630(4u, off_1804A47D8[0], 1622, (const char *)0x59);
        v23 = sub_18009EFD0(0);
        v24 = sub_180035770(asc_1804A48AC, 2, (__int64)aTeamExcluded, (__int64)v23);
        strncpy(Destination, v24, 0x1D4Bu);
        Destination[7499] = 0;
        free(v24);
        free(v23);
        return 1;
      }
      else
      {
        sub_180025630(4u, off_1804A47D8[0], 1628, (const char *)0x12);
        strcpy(Destination, "malloc failed");
        return 2;
      }
    }
  }
  if ( (unsigned int)sub_1800627E0(v16) != 0 && (unsigned int)sub_18005DDD0(v16) == 0 )
  {
    v25 = sub_1800758D0();
    v112 = v25;
    if ( v25 < 0 )
    {
      if ( v25 == -1 )
      {
        sub_180025630(4u, off_1804A47D8[0], 1649, (const char *)0x3D);
        v26 = sub_18009EFD0(0);
        v27 = sub_180035770(asc_1804A48AC, 2, (__int64)aUserExcluded_3, (__int64)v26);
        strncpy(Destination, v27, 0x1D4Bu);
        Destination[7499] = 0;
        free(v27);
        free(v26);
        return 1;
      }
      else
      {
        sub_180025630(4u, off_1804A47D8[0], 1662, (const char *)0x12);
        strcpy(Destination, "malloc failed");
        return 2;
      }
    }
    v28 = sub_1800758E0();
    v111 = v28;
    if ( v28 < 0 )
    {
      if ( v28 == -1 )
      {
        sub_180025630(4u, off_1804A47D8[0], 1671, (const char *)0x3D);
        v29 = sub_18009EFD0(0);
        v30 = sub_180035770(asc_1804A48AC, 2, (__int64)aUserExcluded_4, (__int64)v29);
        strncpy(Destination, v30, 0x1D4Bu);
        Destination[7499] = 0;
        free(v30);
        free(v29);
        return 1;
      }
      else
      {
        sub_180025630(4u, off_1804A47D8[0], 1683, (const char *)0x12);
        strcpy(Destination, "malloc failed");
        return 2;
      }
    }
  }
  v31 = sub_18005DDD0(v16);
  v32 = a10;
  if ( v31 != 0 )
  {
    LODWORD(v121) = sub_1800758F0(a1, 0, a6, &v109);
    LODWORD(v123) = sub_1800758F0(a1, v114, a6, &v128);
    v119 = sub_1800767C0(a1, 0, a10, &v113);
    v33 = sub_1800767C0(a1, v114, a10, &v125);
    v34 = v114;
    LODWORD(v124) = v33;
    if ( v114 != 0 )
      goto LABEL_41;
    if ( v118 == 0 )
    {
      v35 = v109;
      v36 = v115 <= v109;
      *a5 = 0;
      if ( v36 )
        v35 = v115;
LABEL_27:
      *a8 = v35;
      *a9 = 0;
      sub_1800BA980(Destination);
      return 1;
    }
    if ( (_DWORD)v121 != 0 )
      goto LABEL_86;
    v37 = sub_1800627E0(a1);
    v38 = a1;
    if ( v37 == 1 )
      goto LABEL_30;
    if ( (unsigned int)sub_1800627E0(a1) == 2 )
    {
      *a5 = 0;
      if ( v119 == 0 )
      {
LABEL_36:
        *a8 = a6;
        *a9 = 0;
        *a11 = a10;
        *v15 = 0;
        return 0;
      }
      v39 = v113;
      *a8 = v109;
      *a9 = 0;
      *a11 = v39;
      *v15 = 0;
      sprintf(Buffer, "%lu", v39);
      v40 = sub_180035770(asc_1804A42E4, 2, (__int64)aInsufficientTe_3, (__int64)Buffer);
      v41 = v40;
      do
      {
        v42 = *v41++;
        v41[Destination - v40 - 1] = v42;
      }
      while ( v42 != 0 );
LABEL_71:
      free(v40);
      return 1;
    }
    v34 = v114;
    if ( v114 != 0 )
    {
LABEL_41:
      if ( v118 == 0 )
      {
        v43 = v128;
        v44 = v109;
        *a5 = v34;
        v45 = v115;
        if ( v115 > v43 + v44 )
        {
          *a9 = v43;
          *a8 = v44;
        }
        else if ( v115 > v43 )
        {
          *a9 = v43;
          *a8 = v45 - v43;
        }
        else
        {
          *a9 = v115;
          *a8 = 0;
        }
        goto LABEL_175;
      }
      if ( (_DWORD)v123 == 0 )
      {
        if ( (unsigned int)sub_1800627E0(a1) == 1 )
        {
          *a5 = v114;
          *a8 = 0;
          *a9 = a6;
          *a11 = 0;
          if ( (unsigned int)sub_180062810(a1, &v110) == 0 )
            *v15 = v110;
          return 0;
        }
        if ( (unsigned int)sub_1800627E0(a1) == 2 )
        {
          if ( (_DWORD)v124 == 0 )
          {
            v46 = v114;
LABEL_55:
            *a5 = v46;
            *a8 = 0;
            *a9 = a6;
            *a11 = 0;
LABEL_32:
            *v15 = v32;
            return 0;
          }
          v47 = v125;
          v48 = v113;
          v49 = v125 + v113;
          if ( v125 + v113 < a10 )
          {
            v50 = v109;
            *a5 = 0;
            *a8 = v50;
            *a9 = 0;
            *a11 = v48;
            *v15 = 0;
            sprintf(Buffer, "%lu", v49);
            v40 = sub_180035770(asc_1804A4334, 2, (__int64)aInsufficientTe_4, (__int64)Buffer);
            v51 = v40;
            do
            {
              v52 = *v51++;
              v51[Destination - v40 - 1] = v52;
            }
            while ( v52 != 0 );
            goto LABEL_71;
          }
          *a5 = v114;
LABEL_58:
          *a8 = 0;
          *a9 = a6;
          *a11 = a10 - v47;
          *v15 = v47;
          return 0;
        }
      }
      if ( (_DWORD)v121 != 0 )
        goto LABEL_86;
      v53 = sub_1800627E0(a1);
      v38 = a1;
      if ( v53 == 1 )
        goto LABEL_30;
      if ( (unsigned int)sub_1800627E0(a1) == 2 )
      {
        v54 = v125;
        v55 = v113;
        if ( v125 + v113 < a10 )
        {
          *a5 = 0;
          if ( v119 == 0 )
            goto LABEL_36;
          *a8 = v109;
          *a9 = 0;
          *a11 = v55;
          *v15 = 0;
          sprintf(Buffer, "%lu", v55);
          v40 = sub_180035770(asc_1804A43DC, 2, (__int64)aInsufficientTe_5, (__int64)Buffer);
          v57 = v40;
          do
          {
            v58 = *v57++;
            v57[Destination - v40 - 1] = v58;
          }
          while ( v58 != 0 );
          goto LABEL_71;
        }
        v56 = v114;
LABEL_67:
        *a5 = v56;
        *a8 = a6;
        *a9 = 0;
        *a11 = a10 - v54;
        *v15 = v54;
        return 0;
      }
    }
  }
  if ( (unsigned int)sub_18005DDD0(a1) != 0 )
    return 0;
  v119 = sub_1800758F0(a1, 0, a6, &v109);
  LODWORD(v127) = sub_1800758F0(a1, v112, a6, &v117);
  LODWORD(v124) = sub_1800758F0(a1, v111, a6, &v116);
  LODWORD(v121) = sub_1800767C0(a1, 0, a10, &v113);
  LODWORD(v126) = sub_1800767C0(a1, v112, a10, &v122);
  v59 = sub_1800767C0(a1, v111, a10, &v120);
  v60 = v112;
  LODWORD(v123) = v59;
  v61 = v111;
  if ( v112 == 0 )
  {
    if ( v111 == 0 )
    {
      if ( v118 == 0 )
      {
        v35 = v109;
        v36 = v115 <= v109;
        *a5 = 0;
        if ( v36 )
          v35 = v115;
        goto LABEL_27;
      }
      if ( v119 == 0 )
      {
        v62 = sub_1800627E0(a1);
        v38 = a1;
        if ( v62 != 1 )
        {
          if ( (unsigned int)sub_1800627E0(a1) != 2 )
            return 0;
          *a5 = 0;
          if ( (_DWORD)v121 == 0 )
            goto LABEL_36;
          v63 = v113;
          *a8 = v109;
          *a9 = 0;
          *a11 = v63;
          *v15 = 0;
          snprintf(Buffer, 0x13u, "%lu", v63);
          v64 = aInsufficientUs_3;
          v65 = asc_1804A451C;
          goto LABEL_85;
        }
LABEL_30:
        v32 = 0;
        *a5 = 0;
        *a8 = a6;
        *a9 = 0;
        if ( (unsigned int)sub_180062810(v38, &v110) == 0 )
          *a11 = v110;
        goto LABEL_32;
      }
LABEL_86:
      v67 = v109;
      v68 = v113;
      *a5 = 0;
      *a8 = v67;
      *a9 = 0;
      *a11 = v68;
      *v15 = 0;
      sub_1800BA980(Destination);
      return 1;
    }
    if ( v118 == 0 )
    {
      v69 = v116;
      v70 = v109;
      v71 = v115;
      *a5 = v111;
      if ( v71 > v69 + v70 )
      {
        *a9 = v69;
        *a8 = v70;
      }
      else if ( v71 > v69 )
      {
        *a9 = v69;
        *a8 = v71 - v69;
      }
      else
      {
        *a9 = v71;
        *a8 = 0;
      }
      goto LABEL_175;
    }
    if ( (_DWORD)v124 == 0 )
    {
      v72 = sub_1800627E0(a1);
      v73 = a1;
      if ( v72 == 1 )
      {
LABEL_95:
        v74 = v111;
LABEL_96:
        *a5 = v74;
        *a8 = 0;
        *a9 = a6;
        if ( (unsigned int)sub_180062810(v73, &v110) == 0 )
          *v15 = v110;
        *a11 = 0;
        return 0;
      }
      if ( (unsigned int)sub_1800627E0(a1) == 2 )
      {
        if ( (_DWORD)v123 == 0 )
        {
LABEL_101:
          v46 = v111;
          goto LABEL_55;
        }
        v47 = v120;
        v75 = v113;
        v76 = v120 + v113;
        *a5 = v111;
        if ( v76 >= a10 )
          goto LABEL_58;
        *a8 = v109;
        *a9 = v116;
        *a11 = v75;
        *v15 = v47;
        snprintf(Buffer, 0x13u, "%lu", v76);
        v64 = aInsufficientUs_4;
        v65 = asc_1804A456C;
LABEL_85:
        Buffer[19] = 0;
        v66 = sub_180035770(v65, 2, (__int64)v64, (__int64)Buffer);
        strncpy(Destination, v66, 0x1D4Bu);
        Destination[7499] = 0;
        free(v66);
        return 1;
      }
      v61 = v111;
    }
    if ( v119 != 0 )
    {
      v80 = v109;
      v81 = v116;
      *a5 = v61;
      v82 = v120;
      *a8 = v80;
      *a9 = v81;
      *v15 = v82;
      *a11 = v113;
      sub_1800BA980(Destination);
      return 1;
    }
    if ( (unsigned int)sub_1800627E0(a1) == 1 )
      goto LABEL_107;
    if ( (unsigned int)sub_1800627E0(a1) != 2 )
      return 0;
    v54 = v120;
    v77 = v113;
    v78 = v120 + v113;
    if ( v120 + v113 < a10 )
    {
      if ( (_DWORD)v121 == 0 )
      {
        *a5 = 0;
        *a9 = 0;
        *a8 = a6;
        *v15 = 0;
        *a11 = a10;
        return 0;
      }
      v79 = v116;
      *a5 = 0;
      *a9 = v79;
      *a8 = v109;
      *v15 = v54;
      *a11 = v77;
      sprintf(Buffer, "%lu", v78);
      snprintf(Buffer, 0x13u, "%lu", v113 + v120);
      v64 = aInsufficientUs_5;
      v65 = asc_1804A45C8;
      goto LABEL_85;
    }
LABEL_111:
    v56 = v111;
    goto LABEL_67;
  }
  if ( v111 == 0 )
  {
    if ( v118 == 0 )
    {
      v83 = v117;
      v84 = v109;
      *a5 = v112;
      v85 = v115;
      if ( v115 > v83 + v84 )
      {
        *a9 = v83;
        *a8 = v84;
      }
      else if ( v115 > v83 )
      {
        *a9 = v83;
        *a8 = v85 - v83;
      }
      else
      {
        *a9 = v115;
        *a8 = 0;
      }
      goto LABEL_175;
    }
    if ( (_DWORD)v127 == 0 )
    {
      v86 = sub_1800627E0(a1);
      v73 = a1;
      if ( v86 == 1 )
      {
        v74 = v112;
        goto LABEL_96;
      }
      if ( (unsigned int)sub_1800627E0(a1) == 2 )
      {
        if ( (_DWORD)v126 != 0 )
        {
          v47 = v122;
          v87 = v113;
          v88 = v122 + v113;
          *a5 = v112;
          if ( v88 >= a10 )
            goto LABEL_58;
          *a8 = v109;
          *a9 = v117;
          *a11 = v87;
          *v15 = v47;
          snprintf(Buffer, 0x13u, "%lu", v88);
          v64 = aInsufficientUs_6;
          v65 = asc_1804A4618;
          goto LABEL_85;
        }
LABEL_128:
        *a5 = v112;
        *a9 = a6;
        *a8 = 0;
        *v15 = a10;
        *a11 = 0;
        return 0;
      }
      v60 = v112;
    }
    if ( v119 != 0 )
    {
      v92 = v117;
      *a5 = v60;
      *a8 = v109;
      *a9 = v92;
      sub_1800BA980(Destination);
      return 1;
    }
    if ( (unsigned int)sub_1800627E0(a1) == 1 )
      goto LABEL_107;
    if ( (unsigned int)sub_1800627E0(a1) == 2 )
    {
      v54 = v122;
      v89 = v113;
      v90 = v122 + v113;
      if ( v122 + v113 >= a10 )
        goto LABEL_136;
      if ( (_DWORD)v121 != 0 )
      {
        v91 = v117;
        *a5 = 0;
        *a9 = v91;
        *a8 = v109;
        *v15 = v54;
        *a11 = v89;
        snprintf(Buffer, 0x13u, "%lu", v90);
        v64 = aInsufficientUs_7;
        v65 = asc_1804A4648;
        goto LABEL_85;
      }
      goto LABEL_138;
    }
    v61 = v111;
    v60 = v112;
    if ( v111 == 0 )
      return 0;
  }
  if ( v118 != 0 )
  {
    if ( (_DWORD)v127 == 0 )
    {
      v98 = sub_1800627E0(a1);
      v73 = a1;
      if ( v98 == 1 )
      {
        v74 = v112;
        goto LABEL_96;
      }
      if ( (unsigned int)sub_1800627E0(a1) == 2 )
      {
        if ( (_DWORD)v126 != 0 )
        {
          v47 = v122;
          v99 = v113;
          v100 = v122 + v113;
          *a5 = v112;
          if ( v100 >= a10 )
            goto LABEL_58;
          *a8 = v109;
          *a9 = v117;
          *a11 = v99;
          *v15 = v47;
          snprintf(Buffer, 0x13u, "%lu", v100);
          v64 = aInsufficientUs_8;
          v65 = asc_1804A4698;
          goto LABEL_85;
        }
        goto LABEL_128;
      }
    }
    if ( (_DWORD)v124 == 0 )
    {
      v101 = sub_1800627E0(a1);
      v73 = a1;
      if ( v101 == 1 )
        goto LABEL_95;
      if ( (unsigned int)sub_1800627E0(a1) == 2 )
      {
        if ( (_DWORD)v123 == 0 )
          goto LABEL_101;
        v47 = v120;
        v102 = v113;
        v103 = v120 + v113;
        *a5 = v111;
        if ( v103 >= a10 )
          goto LABEL_58;
        *a8 = v109;
        *a9 = v116;
        *a11 = v102;
        *v15 = v47;
        snprintf(Buffer, 0x13u, "%lu", v103);
        v64 = aInsufficientUs_9;
        v65 = asc_1804A46C8;
        goto LABEL_85;
      }
    }
    if ( v119 != 0 )
    {
      v106 = v116;
      v107 = v117;
      if ( v116 <= v117 )
      {
        *a5 = v112;
        *a8 = v109;
        *a9 = v107;
      }
      else
      {
        *a5 = v111;
        *a8 = v109;
        *a9 = v106;
      }
      goto LABEL_175;
    }
    if ( (unsigned int)sub_1800627E0(a1) == 1 )
    {
LABEL_107:
      *a5 = 0;
      *a9 = 0;
      *a8 = a6;
      *v15 = 0;
      if ( (unsigned int)sub_180062810(a1, &v110) == 0 )
        *a11 = v110;
      return 0;
    }
    if ( (unsigned int)sub_1800627E0(a1) != 2 )
      return 0;
    v54 = v122;
    v104 = v113;
    if ( v122 + v113 >= a10 )
    {
LABEL_136:
      v56 = v112;
      goto LABEL_67;
    }
    v54 = v120;
    if ( v120 + v113 >= a10 )
      goto LABEL_111;
    if ( (_DWORD)v121 != 0 )
    {
      v105 = v116;
      *a5 = 0;
      *a9 = v105;
      *a8 = v109;
      *v15 = v54;
      *a11 = v104;
      snprintf(Buffer, 0x13u, "%lu", 2 * v104);
      v64 = aInsufficientUs_10;
      v65 = asc_1804A46F8;
      goto LABEL_85;
    }
LABEL_138:
    *a5 = 0;
    *a9 = 0;
    *a8 = a6;
    *v15 = 0;
    *a11 = a10;
    return 0;
  }
  v93 = v116;
  v94 = v117;
  if ( v116 <= v117 )
  {
    v97 = v109;
    *a5 = v60;
    v96 = v115;
    if ( v115 > v94 + v97 )
    {
      *a9 = v94;
      *a8 = v97;
      goto LABEL_175;
    }
    if ( v115 > v94 )
    {
      *a9 = v94;
      *a8 = v96 - v94;
      goto LABEL_175;
    }
  }
  else
  {
    v95 = v109;
    v96 = v115;
    *a5 = v61;
    if ( v96 > v93 + v95 )
    {
      *a9 = v93;
      *a8 = v95;
      goto LABEL_175;
    }
    if ( v96 > v93 )
    {
      *a9 = v93;
      *a8 = v96 - v93;
      goto LABEL_175;
    }
  }
  *a9 = v96;
  *a8 = 0;
LABEL_175:
  sub_1800BA980(Destination);
  return 1;
}
