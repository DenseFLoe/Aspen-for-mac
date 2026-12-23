__int64 __fastcall sub_18007DC80(int a1, int a2)
{
  char *v2; // rsi
  BOOL v5; // r13d
  BOOL v6; // r12d
  BOOL v7; // r15d
  BOOL v8; // r14d
  int v10; // edi
  unsigned int v11; // ebx
  char *v12; // r13
  void **v13; // r14
  __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // r12d
  char *v17; // rax
  char *v18; // r15
  __int64 v19; // rax
  int v20; // r12d
  char *v21; // rax
  char *v22; // r15
  __int64 v23; // rax
  int v24; // r12d
  char *v25; // rax
  char *v26; // r15
  int v27; // r15d
  char *v28; // rax
  char *v29; // rdi
  void **v30; // r14
  __int64 v31; // rdi
  __int64 v32; // rax
  int v33; // r12d
  char *v34; // rax
  char *v35; // r15
  __int64 v36; // rax
  int v37; // r12d
  char *v38; // rax
  char *v39; // r15
  __int64 v40; // rax
  int v41; // r12d
  char *v42; // rax
  char *v43; // r15
  int v44; // r15d
  char *v45; // rax
  char *v46; // rdi
  void **v47; // r14
  __int64 v48; // rdi
  __int64 v49; // rax
  int v50; // r12d
  char *v51; // rax
  char *v52; // r15
  __int64 v53; // rax
  int v54; // r12d
  char *v55; // rax
  char *v56; // r15
  __int64 v57; // rax
  int v58; // r12d
  char *v59; // rax
  char *v60; // r15
  int v61; // r15d
  char *v62; // rax
  char *v63; // rdi
  void **v64; // r14
  __int64 v65; // rdi
  __int64 v66; // rax
  int v67; // r12d
  char *v68; // rax
  char *v69; // r15
  __int64 v70; // rax
  int v71; // r12d
  char *v72; // rax
  char *v73; // r15
  __int64 v74; // rax
  int v75; // r12d
  char *v76; // rax
  char *v77; // r15
  int v78; // r15d
  char *v79; // rax
  char *v80; // rdi
  void **v81; // r14
  __int64 v82; // rdi
  __int64 v83; // rax
  int v84; // r12d
  char *v85; // rax
  char *v86; // r15
  __int64 v87; // rax
  int v88; // r12d
  char *v89; // rax
  char *v90; // r15
  __int64 v91; // rax
  int v92; // r12d
  char *v93; // rax
  char *v94; // r15
  int v95; // r15d
  char *v96; // rax
  char *v97; // rdi
  void **v98; // r14
  __int64 v99; // rdi
  __int64 v100; // rax
  int v101; // r12d
  char *v102; // rax
  char *v103; // r15
  __int64 v104; // rax
  int v105; // r12d
  char *v106; // rax
  char *v107; // r15
  __int64 v108; // rax
  int v109; // r12d
  char *v110; // rax
  char *v111; // r15
  int v112; // r15d
  char *v113; // rax
  char *v114; // rdi
  void **v115; // r14
  __int64 v116; // rdi
  __int64 v117; // rax
  int v118; // r12d
  char *v119; // rax
  char *v120; // r15
  __int64 v121; // rax
  int v122; // r12d
  char *v123; // rax
  char *v124; // r15
  __int64 v125; // rax
  int v126; // r12d
  char *v127; // rax
  char *v128; // r15
  int v129; // r15d
  char *v130; // rax
  char *v131; // rdi
  void **v132; // r14
  __int64 v133; // rdi
  __int64 v134; // rax
  int v135; // r12d
  char *v136; // rax
  char *v137; // r15
  __int64 v138; // rax
  int v139; // r12d
  char *v140; // rax
  char *v141; // r15
  __int64 v142; // rax
  int v143; // r12d
  char *v144; // rax
  char *v145; // r15
  int v146; // r15d
  char *v147; // rax
  char *v148; // rdi
  void *Block; // [rsp+20h] [rbp-E0h] BYREF
  void *v150; // [rsp+28h] [rbp-D8h]
  _BYTE *v151; // [rsp+38h] [rbp-C8h] BYREF
  void **v152; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v153[1030]; // [rsp+48h] [rbp-B8h] BYREF
  char v154[1024]; // [rsp+1060h] [rbp+F60h] BYREF

  v2 = nullptr;
  Block = nullptr;
  v5 = false;
  LODWORD(v151) = 0;
  LODWORD(v152) = 0;
  LODWORD(v150) = 0;
  v6 = false;
  v7 = false;
  v8 = false;
  v153[0] = 1024;
  if ( (unsigned int)sub_18001C430() != 0 )
    return 0;
  if ( (unsigned int)sub_18002FFB0(v154, v153, a2) != 0 )
    return 3534;
  v10 = 1;
  switch ( a1 )
  {
    case 1:
      v11 = sub_180080110(0, 1, &Block, 0);
      if ( v11 != 0 || Block == nullptr )
        return v11;
      v5 = *((_QWORD *)Block + 24) == 0;
      goto LABEL_33;
    case 2:
      v11 = sub_180080110(0, 2, &Block, 0);
      if ( v11 != 0 || Block == nullptr )
        return v11;
      if ( *((_QWORD *)Block + 25) == 0 )
        goto LABEL_34;
      goto LABEL_33;
    case 3:
      v11 = sub_180080110(0, 3, &Block, 0);
      if ( v11 != 0 || Block == nullptr )
        return v11;
      if ( *((_QWORD *)Block + 26) == 0 )
        LODWORD(v152) = 1;
      goto LABEL_33;
    case 4:
      v11 = sub_180080110(0, 4, &Block, 0);
      if ( v11 != 0 || Block == nullptr )
        return v11;
      v7 = *((_QWORD *)Block + 27) == 0;
      goto LABEL_33;
    case 5:
      v11 = sub_180080110(0, 5, &Block, 0);
      if ( v11 != 0 || Block == nullptr )
        return v11;
      if ( *((_QWORD *)Block + 28) == 0 )
        LODWORD(v151) = 1;
      goto LABEL_33;
    case 6:
      v11 = sub_180080110(0, 6, &Block, 0);
      if ( v11 != 0 || Block == nullptr )
        return v11;
      v6 = *((_QWORD *)Block + 29) == 0;
      goto LABEL_33;
    case 7:
      v11 = sub_180080110(0, 7, &Block, 0);
      if ( v11 != 0 || Block == nullptr )
        return v11;
      v8 = *((_QWORD *)Block + 30) == 0;
      goto LABEL_33;
    case 8:
      v11 = sub_180080110(0, 8, &Block, 0);
      if ( v11 != 0 || Block == nullptr )
        return v11;
      if ( *((_QWORD *)Block + 31) == 0 )
        LODWORD(v150) = 1;
LABEL_33:
      v10 = 0;
LABEL_34:
      memset(&v153[2], 0, 0x1008u);
      v153[2] = 4104;
      if ( (unsigned int)sub_1800250B0((char *)&v153[3], v154, 0x3FFu) == -1
        || (unsigned int)sub_1800250B0((char *)&v153[772], v154, 0x3FFu) == -1
        || (unsigned int)sub_1800250B0((char *)&v153[259], v154, 0x3FFu) == -1
        || (unsigned int)sub_1800250B0((char *)&v153[515], v154, 0x3FFu) == -1 )
      {
        return 3534;
      }
      v153[771] = 1;
      if ( !v5 )
      {
        if ( (_DWORD)v151 == 1 )
        {
          v152 = nullptr;
          v151 = nullptr;
          v12 = nullptr;
          Block = nullptr;
          v150 = nullptr;
          v11 = sub_180080110(0, 5, &v152, &v151);
          if ( v11 != 0 )
            goto LABEL_43;
          v30 = v152;
          if ( v152 == nullptr )
            goto LABEL_42;
          if ( v151 != nullptr && (*v151 & 0x10) != 0 )
          {
            if ( v153[771] != 0 )
            {
              if ( *((_DWORD *)v152 + 5) == 0 )
                return 3536;
            }
            else
            {
              if ( *((_DWORD *)v152 + 5) != 0 )
                return 3536;
              if ( LOBYTE(v153[772]) != 0 )
                return 3536;
            }
            v31 = -1;
            v11 = 0;
            v32 = -1;
            do
              ++v32;
            while ( *((_BYTE *)&v153[3] + v32) != 0 );
            if ( (int)v32 < 1024 )
            {
              if ( (int)v32 <= 0 )
              {
                v11 = 3537;
              }
              else
              {
                v33 = v32 + 2;
                v34 = (char *)sub_180025470((unsigned int)(v32 + 2));
                v35 = v34;
                if ( v34 != nullptr )
                {
                  strncpy(v34, (const char *)&v153[3], v33);
                  v12 = v35;
                  goto LABEL_118;
                }
                v11 = 3509;
              }
            }
            else
            {
              v11 = 3501;
            }
            free(nullptr);
LABEL_118:
            if ( v11 != 0 )
              goto LABEL_43;
            v11 = 0;
            v36 = -1;
            do
              ++v36;
            while ( *((_BYTE *)&v153[259] + v36) != 0 );
            if ( (int)v36 < 1024 )
            {
              if ( (int)v36 <= 0 )
              {
                v11 = 3537;
              }
              else
              {
                v37 = v36 + 2;
                v38 = (char *)sub_180025470((unsigned int)(v36 + 2));
                v39 = v38;
                if ( v38 != nullptr )
                {
                  strncpy(v38, (const char *)&v153[259], v37);
                  Block = v39;
                  goto LABEL_129;
                }
                v11 = 3509;
              }
            }
            else
            {
              v11 = 3501;
            }
            free(nullptr);
LABEL_129:
            if ( v11 != 0 )
              goto LABEL_43;
            v11 = 0;
            v40 = -1;
            do
              ++v40;
            while ( *((_BYTE *)&v153[515] + v40) != 0 );
            if ( (int)v40 < 1024 )
            {
              if ( (int)v40 <= 0 )
              {
                v11 = 3537;
              }
              else
              {
                v41 = v40 + 2;
                v42 = (char *)sub_180025470((unsigned int)(v40 + 2));
                v43 = v42;
                if ( v42 != nullptr )
                {
                  strncpy(v42, (const char *)&v153[515], v41);
                  v150 = v43;
                  goto LABEL_140;
                }
                v11 = 3509;
              }
            }
            else
            {
              v11 = 3501;
            }
            free(nullptr);
LABEL_140:
            if ( v11 != 0 )
              goto LABEL_43;
            if ( v153[771] == 0 )
              goto LABEL_153;
            v11 = 0;
            do
              ++v31;
            while ( *((_BYTE *)&v153[772] + v31) != 0 );
            if ( (int)v31 < 1024 )
            {
              if ( (int)v31 <= 0 )
              {
                v11 = 3537;
              }
              else
              {
                v44 = v31 + 2;
                v45 = (char *)sub_180025470((unsigned int)(v31 + 2));
                v46 = v45;
                if ( v45 != nullptr )
                {
                  strncpy(v45, (const char *)&v153[772], v44);
                  v2 = v46;
                  goto LABEL_152;
                }
                v11 = 3509;
              }
            }
            else
            {
              v11 = 3501;
            }
            free(nullptr);
LABEL_152:
            if ( v11 != 0 )
              goto LABEL_43;
LABEL_153:
            free(v30[28]);
            v30[28] = v12;
            free(v30[37]);
            v30[37] = v2;
            free(v30[46]);
            v30[46] = Block;
            free(v30[55]);
            v30[55] = v150;
            return v11;
          }
          return 3526;
        }
        if ( (_DWORD)v152 == 1 )
        {
          v152 = nullptr;
          v151 = nullptr;
          v12 = nullptr;
          Block = nullptr;
          v150 = nullptr;
          v11 = sub_180080110(0, 3, &v152, &v151);
          if ( v11 != 0 )
            goto LABEL_43;
          v47 = v152;
          if ( v152 == nullptr )
            goto LABEL_42;
          if ( v151 == nullptr || (*v151 & 0x10) == 0 )
            return 3526;
          if ( v153[771] != 0 )
          {
            if ( *((_DWORD *)v152 + 3) == 0 )
              return 3536;
          }
          else
          {
            if ( *((_DWORD *)v152 + 3) != 0 )
              return 3536;
            if ( LOBYTE(v153[772]) != 0 )
              return 3536;
          }
          v48 = -1;
          v11 = 0;
          v49 = -1;
          do
            ++v49;
          while ( *((_BYTE *)&v153[3] + v49) != 0 );
          if ( (int)v49 < 1024 )
          {
            if ( (int)v49 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v50 = v49 + 2;
              v51 = (char *)sub_180025470((unsigned int)(v49 + 2));
              v52 = v51;
              if ( v51 != nullptr )
              {
                strncpy(v51, (const char *)&v153[3], v50);
                v12 = v52;
                goto LABEL_174;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_174:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v53 = -1;
          do
            ++v53;
          while ( *((_BYTE *)&v153[259] + v53) != 0 );
          if ( (int)v53 < 1024 )
          {
            if ( (int)v53 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v54 = v53 + 2;
              v55 = (char *)sub_180025470((unsigned int)(v53 + 2));
              v56 = v55;
              if ( v55 != nullptr )
              {
                strncpy(v55, (const char *)&v153[259], v54);
                Block = v56;
                goto LABEL_185;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_185:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v57 = -1;
          do
            ++v57;
          while ( *((_BYTE *)&v153[515] + v57) != 0 );
          if ( (int)v57 < 1024 )
          {
            if ( (int)v57 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v58 = v57 + 2;
              v59 = (char *)sub_180025470((unsigned int)(v57 + 2));
              v60 = v59;
              if ( v59 != nullptr )
              {
                strncpy(v59, (const char *)&v153[515], v58);
                v150 = v60;
                goto LABEL_196;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_196:
          if ( v11 != 0 )
            goto LABEL_43;
          if ( v153[771] == 0 )
            goto LABEL_209;
          v11 = 0;
          do
            ++v48;
          while ( *((_BYTE *)&v153[772] + v48) != 0 );
          if ( (int)v48 < 1024 )
          {
            if ( (int)v48 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v61 = v48 + 2;
              v62 = (char *)sub_180025470((unsigned int)(v48 + 2));
              v63 = v62;
              if ( v62 != nullptr )
              {
                strncpy(v62, (const char *)&v153[772], v61);
                v2 = v63;
                goto LABEL_208;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_208:
          if ( v11 != 0 )
            goto LABEL_43;
LABEL_209:
          free(v47[26]);
          v47[26] = v12;
          free(v47[35]);
          v47[35] = v2;
          free(v47[44]);
          v47[44] = Block;
          free(v47[53]);
          v47[53] = v150;
          return v11;
        }
        if ( (_DWORD)v150 == 1 )
        {
          v152 = nullptr;
          v151 = nullptr;
          v12 = nullptr;
          Block = nullptr;
          v150 = nullptr;
          v11 = sub_180080110(0, 8, &v152, &v151);
          if ( v11 != 0 )
            goto LABEL_43;
          v64 = v152;
          if ( v152 == nullptr )
            goto LABEL_42;
          if ( v151 == nullptr || (*v151 & 0x10) == 0 )
            return 3526;
          if ( v153[771] != 0 )
          {
            if ( *((_DWORD *)v152 + 8) == 0 )
              return 3536;
          }
          else
          {
            if ( *((_DWORD *)v152 + 8) != 0 )
              return 3536;
            if ( LOBYTE(v153[772]) != 0 )
              return 3536;
          }
          v65 = -1;
          v11 = 0;
          v66 = -1;
          do
            ++v66;
          while ( *((_BYTE *)&v153[3] + v66) != 0 );
          if ( (int)v66 < 1024 )
          {
            if ( (int)v66 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v67 = v66 + 2;
              v68 = (char *)sub_180025470((unsigned int)(v66 + 2));
              v69 = v68;
              if ( v68 != nullptr )
              {
                strncpy(v68, (const char *)&v153[3], v67);
                v12 = v69;
                goto LABEL_230;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_230:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v70 = -1;
          do
            ++v70;
          while ( *((_BYTE *)&v153[259] + v70) != 0 );
          if ( (int)v70 < 1024 )
          {
            if ( (int)v70 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v71 = v70 + 2;
              v72 = (char *)sub_180025470((unsigned int)(v70 + 2));
              v73 = v72;
              if ( v72 != nullptr )
              {
                strncpy(v72, (const char *)&v153[259], v71);
                Block = v73;
                goto LABEL_241;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_241:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v74 = -1;
          do
            ++v74;
          while ( *((_BYTE *)&v153[515] + v74) != 0 );
          if ( (int)v74 < 1024 )
          {
            if ( (int)v74 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v75 = v74 + 2;
              v76 = (char *)sub_180025470((unsigned int)(v74 + 2));
              v77 = v76;
              if ( v76 != nullptr )
              {
                strncpy(v76, (const char *)&v153[515], v75);
                v150 = v77;
                goto LABEL_252;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_252:
          if ( v11 != 0 )
            goto LABEL_43;
          if ( v153[771] == 0 )
            goto LABEL_265;
          v11 = 0;
          do
            ++v65;
          while ( *((_BYTE *)&v153[772] + v65) != 0 );
          if ( (int)v65 < 1024 )
          {
            if ( (int)v65 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v78 = v65 + 2;
              v79 = (char *)sub_180025470((unsigned int)(v65 + 2));
              v80 = v79;
              if ( v79 != nullptr )
              {
                strncpy(v79, (const char *)&v153[772], v78);
                v2 = v80;
                goto LABEL_264;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_264:
          if ( v11 != 0 )
            goto LABEL_43;
LABEL_265:
          free(v64[31]);
          v64[31] = v12;
          free(v64[40]);
          v64[40] = v2;
          free(v64[49]);
          v64[49] = Block;
          free(v64[58]);
          v64[58] = v150;
          return v11;
        }
        if ( v10 == 1 )
        {
          v152 = nullptr;
          v151 = nullptr;
          v12 = nullptr;
          Block = nullptr;
          v150 = nullptr;
          v11 = sub_180080110(0, 2, &v152, &v151);
          if ( v11 != 0 )
            goto LABEL_43;
          v81 = v152;
          if ( v152 == nullptr )
            goto LABEL_42;
          if ( v151 == nullptr || (*v151 & 0x10) == 0 )
            return 3526;
          if ( v153[771] != 0 )
          {
            if ( *((_DWORD *)v152 + 2) == 0 )
              return 3536;
          }
          else
          {
            if ( *((_DWORD *)v152 + 2) != 0 )
              return 3536;
            if ( LOBYTE(v153[772]) != 0 )
              return 3536;
          }
          v82 = -1;
          v11 = 0;
          v83 = -1;
          do
            ++v83;
          while ( *((_BYTE *)&v153[3] + v83) != 0 );
          if ( (int)v83 < 1024 )
          {
            if ( (int)v83 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v84 = v83 + 2;
              v85 = (char *)sub_180025470((unsigned int)(v83 + 2));
              v86 = v85;
              if ( v85 != nullptr )
              {
                strncpy(v85, (const char *)&v153[3], v84);
                v12 = v86;
                goto LABEL_286;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_286:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v87 = -1;
          do
            ++v87;
          while ( *((_BYTE *)&v153[259] + v87) != 0 );
          if ( (int)v87 < 1024 )
          {
            if ( (int)v87 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v88 = v87 + 2;
              v89 = (char *)sub_180025470((unsigned int)(v87 + 2));
              v90 = v89;
              if ( v89 != nullptr )
              {
                strncpy(v89, (const char *)&v153[259], v88);
                Block = v90;
                goto LABEL_297;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_297:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v91 = -1;
          do
            ++v91;
          while ( *((_BYTE *)&v153[515] + v91) != 0 );
          if ( (int)v91 < 1024 )
          {
            if ( (int)v91 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v92 = v91 + 2;
              v93 = (char *)sub_180025470((unsigned int)(v91 + 2));
              v94 = v93;
              if ( v93 != nullptr )
              {
                strncpy(v93, (const char *)&v153[515], v92);
                v150 = v94;
                goto LABEL_308;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_308:
          if ( v11 != 0 )
            goto LABEL_43;
          if ( v153[771] == 0 )
            goto LABEL_321;
          v11 = 0;
          do
            ++v82;
          while ( *((_BYTE *)&v153[772] + v82) != 0 );
          if ( (int)v82 < 1024 )
          {
            if ( (int)v82 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v95 = v82 + 2;
              v96 = (char *)sub_180025470((unsigned int)(v82 + 2));
              v97 = v96;
              if ( v96 != nullptr )
              {
                strncpy(v96, (const char *)&v153[772], v95);
                v2 = v97;
                goto LABEL_320;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_320:
          if ( v11 != 0 )
            goto LABEL_43;
LABEL_321:
          free(v81[25]);
          v81[25] = v12;
          free(v81[34]);
          v81[34] = v2;
          free(v81[43]);
          v81[43] = Block;
          free(v81[52]);
          v81[52] = v150;
          return v11;
        }
        if ( v6 )
        {
          v152 = nullptr;
          v151 = nullptr;
          v12 = nullptr;
          Block = nullptr;
          v150 = nullptr;
          v11 = sub_180080110(0, 6, &v152, &v151);
          if ( v11 != 0 )
            goto LABEL_43;
          v98 = v152;
          if ( v152 == nullptr )
            goto LABEL_42;
          if ( v151 == nullptr || (*v151 & 0x10) == 0 )
            return 3526;
          if ( v153[771] != 0 )
          {
            if ( *((_DWORD *)v152 + 6) == 0 )
              return 3536;
          }
          else
          {
            if ( *((_DWORD *)v152 + 6) != 0 )
              return 3536;
            if ( LOBYTE(v153[772]) != 0 )
              return 3536;
          }
          v99 = -1;
          v11 = 0;
          v100 = -1;
          do
            ++v100;
          while ( *((_BYTE *)&v153[3] + v100) != 0 );
          if ( (int)v100 < 1024 )
          {
            if ( (int)v100 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v101 = v100 + 2;
              v102 = (char *)sub_180025470((unsigned int)(v100 + 2));
              v103 = v102;
              if ( v102 != nullptr )
              {
                strncpy(v102, (const char *)&v153[3], v101);
                v12 = v103;
                goto LABEL_342;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_342:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v104 = -1;
          do
            ++v104;
          while ( *((_BYTE *)&v153[259] + v104) != 0 );
          if ( (int)v104 < 1024 )
          {
            if ( (int)v104 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v105 = v104 + 2;
              v106 = (char *)sub_180025470((unsigned int)(v104 + 2));
              v107 = v106;
              if ( v106 != nullptr )
              {
                strncpy(v106, (const char *)&v153[259], v105);
                Block = v107;
                goto LABEL_353;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_353:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v108 = -1;
          do
            ++v108;
          while ( *((_BYTE *)&v153[515] + v108) != 0 );
          if ( (int)v108 < 1024 )
          {
            if ( (int)v108 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v109 = v108 + 2;
              v110 = (char *)sub_180025470((unsigned int)(v108 + 2));
              v111 = v110;
              if ( v110 != nullptr )
              {
                strncpy(v110, (const char *)&v153[515], v109);
                v150 = v111;
                goto LABEL_364;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_364:
          if ( v11 != 0 )
            goto LABEL_43;
          if ( v153[771] == 0 )
            goto LABEL_377;
          v11 = 0;
          do
            ++v99;
          while ( *((_BYTE *)&v153[772] + v99) != 0 );
          if ( (int)v99 < 1024 )
          {
            if ( (int)v99 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v112 = v99 + 2;
              v113 = (char *)sub_180025470((unsigned int)(v99 + 2));
              v114 = v113;
              if ( v113 != nullptr )
              {
                strncpy(v113, (const char *)&v153[772], v112);
                v2 = v114;
                goto LABEL_376;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_376:
          if ( v11 != 0 )
            goto LABEL_43;
LABEL_377:
          free(v98[29]);
          v98[29] = v12;
          free(v98[38]);
          v98[38] = v2;
          free(v98[47]);
          v98[47] = Block;
          free(v98[56]);
          v98[56] = v150;
          return v11;
        }
        if ( v7 )
        {
          v152 = nullptr;
          v151 = nullptr;
          v12 = nullptr;
          Block = nullptr;
          v150 = nullptr;
          v11 = sub_180080110(0, 4, &v152, &v151);
          if ( v11 != 0 )
            goto LABEL_43;
          v115 = v152;
          if ( v152 == nullptr )
            goto LABEL_42;
          if ( v151 == nullptr || (*v151 & 0x10) == 0 )
            return 3526;
          if ( v153[771] != 0 )
          {
            if ( *((_DWORD *)v152 + 4) == 0 )
              return 3536;
          }
          else
          {
            if ( *((_DWORD *)v152 + 4) != 0 )
              return 3536;
            if ( LOBYTE(v153[772]) != 0 )
              return 3536;
          }
          v116 = -1;
          v11 = 0;
          v117 = -1;
          do
            ++v117;
          while ( *((_BYTE *)&v153[3] + v117) != 0 );
          if ( (int)v117 < 1024 )
          {
            if ( (int)v117 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v118 = v117 + 2;
              v119 = (char *)sub_180025470((unsigned int)(v117 + 2));
              v120 = v119;
              if ( v119 != nullptr )
              {
                strncpy(v119, (const char *)&v153[3], v118);
                v12 = v120;
                goto LABEL_398;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_398:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v121 = -1;
          do
            ++v121;
          while ( *((_BYTE *)&v153[259] + v121) != 0 );
          if ( (int)v121 < 1024 )
          {
            if ( (int)v121 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v122 = v121 + 2;
              v123 = (char *)sub_180025470((unsigned int)(v121 + 2));
              v124 = v123;
              if ( v123 != nullptr )
              {
                strncpy(v123, (const char *)&v153[259], v122);
                Block = v124;
                goto LABEL_409;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_409:
          if ( v11 != 0 )
            goto LABEL_43;
          v11 = 0;
          v125 = -1;
          do
            ++v125;
          while ( *((_BYTE *)&v153[515] + v125) != 0 );
          if ( (int)v125 < 1024 )
          {
            if ( (int)v125 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v126 = v125 + 2;
              v127 = (char *)sub_180025470((unsigned int)(v125 + 2));
              v128 = v127;
              if ( v127 != nullptr )
              {
                strncpy(v127, (const char *)&v153[515], v126);
                v150 = v128;
                goto LABEL_420;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_420:
          if ( v11 != 0 )
            goto LABEL_43;
          if ( v153[771] == 0 )
            goto LABEL_433;
          v11 = 0;
          do
            ++v116;
          while ( *((_BYTE *)&v153[772] + v116) != 0 );
          if ( (int)v116 < 1024 )
          {
            if ( (int)v116 <= 0 )
            {
              v11 = 3537;
            }
            else
            {
              v129 = v116 + 2;
              v130 = (char *)sub_180025470((unsigned int)(v116 + 2));
              v131 = v130;
              if ( v130 != nullptr )
              {
                strncpy(v130, (const char *)&v153[772], v129);
                v2 = v131;
                goto LABEL_432;
              }
              v11 = 3509;
            }
          }
          else
          {
            v11 = 3501;
          }
          free(nullptr);
LABEL_432:
          if ( v11 != 0 )
            goto LABEL_43;
LABEL_433:
          free(v115[27]);
          v115[27] = v12;
          free(v115[36]);
          v115[36] = v2;
          free(v115[45]);
          v115[45] = Block;
          free(v115[54]);
          v115[54] = v150;
          return v11;
        }
        if ( !v8 )
          return v11;
        v152 = nullptr;
        v151 = nullptr;
        v12 = nullptr;
        Block = nullptr;
        v150 = nullptr;
        v11 = sub_180080110(0, 7, &v152, &v151);
        if ( v11 != 0 )
          goto LABEL_43;
        v132 = v152;
        if ( v152 == nullptr )
          goto LABEL_42;
        if ( v151 == nullptr || (*v151 & 0x10) == 0 )
          return 3526;
        if ( v153[771] != 0 )
        {
          if ( *((_DWORD *)v152 + 7) == 0 )
            return 3536;
        }
        else
        {
          if ( *((_DWORD *)v152 + 7) != 0 )
            return 3536;
          if ( LOBYTE(v153[772]) != 0 )
            return 3536;
        }
        v133 = -1;
        v11 = 0;
        v134 = -1;
        do
          ++v134;
        while ( *((_BYTE *)&v153[3] + v134) != 0 );
        if ( (int)v134 < 1024 )
        {
          if ( (int)v134 <= 0 )
          {
            v11 = 3537;
          }
          else
          {
            v135 = v134 + 2;
            v136 = (char *)sub_180025470((unsigned int)(v134 + 2));
            v137 = v136;
            if ( v136 != nullptr )
            {
              strncpy(v136, (const char *)&v153[3], v135);
              v12 = v137;
              goto LABEL_454;
            }
            v11 = 3509;
          }
        }
        else
        {
          v11 = 3501;
        }
        free(nullptr);
LABEL_454:
        if ( v11 != 0 )
          goto LABEL_43;
        v11 = 0;
        v138 = -1;
        do
          ++v138;
        while ( *((_BYTE *)&v153[259] + v138) != 0 );
        if ( (int)v138 < 1024 )
        {
          if ( (int)v138 <= 0 )
          {
            v11 = 3537;
          }
          else
          {
            v139 = v138 + 2;
            v140 = (char *)sub_180025470((unsigned int)(v138 + 2));
            v141 = v140;
            if ( v140 != nullptr )
            {
              strncpy(v140, (const char *)&v153[259], v139);
              Block = v141;
              goto LABEL_465;
            }
            v11 = 3509;
          }
        }
        else
        {
          v11 = 3501;
        }
        free(nullptr);
LABEL_465:
        if ( v11 != 0 )
          goto LABEL_43;
        v11 = 0;
        v142 = -1;
        do
          ++v142;
        while ( *((_BYTE *)&v153[515] + v142) != 0 );
        if ( (int)v142 < 1024 )
        {
          if ( (int)v142 <= 0 )
          {
            v11 = 3537;
          }
          else
          {
            v143 = v142 + 2;
            v144 = (char *)sub_180025470((unsigned int)(v142 + 2));
            v145 = v144;
            if ( v144 != nullptr )
            {
              strncpy(v144, (const char *)&v153[515], v143);
              v150 = v145;
              goto LABEL_476;
            }
            v11 = 3509;
          }
        }
        else
        {
          v11 = 3501;
        }
        free(nullptr);
LABEL_476:
        if ( v11 != 0 )
          goto LABEL_43;
        if ( v153[771] == 0 )
          goto LABEL_489;
        v11 = 0;
        do
          ++v133;
        while ( *((_BYTE *)&v153[772] + v133) != 0 );
        if ( (int)v133 < 1024 )
        {
          if ( (int)v133 <= 0 )
          {
            v11 = 3537;
          }
          else
          {
            v146 = v133 + 2;
            v147 = (char *)sub_180025470((unsigned int)(v133 + 2));
            v148 = v147;
            if ( v147 != nullptr )
            {
              strncpy(v147, (const char *)&v153[772], v146);
              v2 = v148;
              goto LABEL_488;
            }
            v11 = 3509;
          }
        }
        else
        {
          v11 = 3501;
        }
        free(nullptr);
LABEL_488:
        if ( v11 != 0 )
          goto LABEL_43;
LABEL_489:
        free(v132[30]);
        v132[30] = v12;
        free(v132[39]);
        v132[39] = v2;
        free(v132[48]);
        v132[48] = Block;
        free(v132[57]);
        v132[57] = v150;
        return v11;
      }
      v152 = nullptr;
      v151 = nullptr;
      v12 = nullptr;
      Block = nullptr;
      v150 = nullptr;
      v11 = sub_180080110(0, 1, &v152, &v151);
      if ( v11 != 0 )
      {
LABEL_43:
        free(v12);
        free(v2);
        free(Block);
        free(v150);
        return v11;
      }
      v13 = v152;
      if ( v152 == nullptr )
      {
LABEL_42:
        v11 = 3525;
        goto LABEL_43;
      }
      if ( v151 == nullptr || (*v151 & 0x10) == 0 )
        return 3526;
      if ( v153[771] != 0 )
      {
        if ( *((_DWORD *)v152 + 1) != 0 )
          goto LABEL_51;
        return 3536;
      }
      if ( *((_DWORD *)v152 + 1) != 0 || LOBYTE(v153[772]) != 0 )
        return 3536;
LABEL_51:
      v14 = -1;
      v11 = 0;
      v15 = -1;
      do
        ++v15;
      while ( *((_BYTE *)&v153[3] + v15) != 0 );
      if ( (int)v15 < 1024 )
      {
        if ( (int)v15 <= 0 )
        {
          v11 = 3537;
        }
        else
        {
          v16 = v15 + 2;
          v17 = (char *)sub_180025470((unsigned int)(v15 + 2));
          v18 = v17;
          if ( v17 != nullptr )
          {
            strncpy(v17, (const char *)&v153[3], v16);
            v12 = v18;
            goto LABEL_61;
          }
          v11 = 3509;
        }
      }
      else
      {
        v11 = 3501;
      }
      free(nullptr);
LABEL_61:
      if ( v11 != 0 )
        goto LABEL_43;
      v11 = 0;
      v19 = -1;
      do
        ++v19;
      while ( *((_BYTE *)&v153[259] + v19) != 0 );
      if ( (int)v19 < 1024 )
      {
        if ( (int)v19 <= 0 )
        {
          v11 = 3537;
        }
        else
        {
          v20 = v19 + 2;
          v21 = (char *)sub_180025470((unsigned int)(v19 + 2));
          v22 = v21;
          if ( v21 != nullptr )
          {
            strncpy(v21, (const char *)&v153[259], v20);
            Block = v22;
            goto LABEL_72;
          }
          v11 = 3509;
        }
      }
      else
      {
        v11 = 3501;
      }
      free(nullptr);
LABEL_72:
      if ( v11 != 0 )
        goto LABEL_43;
      v11 = 0;
      v23 = -1;
      do
        ++v23;
      while ( *((_BYTE *)&v153[515] + v23) != 0 );
      if ( (int)v23 < 1024 )
      {
        if ( (int)v23 <= 0 )
        {
          v11 = 3537;
        }
        else
        {
          v24 = v23 + 2;
          v25 = (char *)sub_180025470((unsigned int)(v23 + 2));
          v26 = v25;
          if ( v25 != nullptr )
          {
            strncpy(v25, (const char *)&v153[515], v24);
            v150 = v26;
            goto LABEL_83;
          }
          v11 = 3509;
        }
      }
      else
      {
        v11 = 3501;
      }
      free(nullptr);
LABEL_83:
      if ( v11 != 0 )
        goto LABEL_43;
      if ( v153[771] == 0 )
        goto LABEL_96;
      v11 = 0;
      do
        ++v14;
      while ( *((_BYTE *)&v153[772] + v14) != 0 );
      if ( (int)v14 < 1024 )
      {
        if ( (int)v14 <= 0 )
        {
          v11 = 3537;
        }
        else
        {
          v27 = v14 + 2;
          v28 = (char *)sub_180025470((unsigned int)(v14 + 2));
          v29 = v28;
          if ( v28 != nullptr )
          {
            strncpy(v28, (const char *)&v153[772], v27);
            v2 = v29;
            goto LABEL_95;
          }
          v11 = 3509;
        }
      }
      else
      {
        v11 = 3501;
      }
      free(nullptr);
LABEL_95:
      if ( v11 != 0 )
        goto LABEL_43;
LABEL_96:
      free(v13[24]);
      v13[24] = v12;
      free(v13[33]);
      v13[33] = v2;
      free(v13[42]);
      v13[42] = Block;
      free(v13[51]);
      v13[51] = v150;
      return v11;
    default:
      return 3534;
  }
}
