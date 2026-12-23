__int64 __fastcall sub_18013BDF0(char *Source, int a2, unsigned int a3, int a4, const char *a5, const char *a6)
{
  int v6; // r15d
  int v7; // r13d
  const char *v8; // r12
  char *v10; // rsi
  char *v11; // rax
  unsigned __int64 v12; // rax
  int v13; // eax
  int v14; // ecx
  char *v15; // r14
  int v16; // edi
  _QWORD *v17; // rsi
  int v18; // ecx
  BOOL v19; // ebx
  char *v20; // r12
  const char *v21; // rsi
  int v22; // r15d
  int v23; // ecx
  int v24; // ecx
  __int64 *v25; // rbx
  __int64 v26; // rax
  int v27; // esi
  int v28; // r12d
  int v29; // edi
  int v30; // eax
  __int64 v31; // rcx
  int v32; // r10d
  __int64 v33; // rax
  __int64 v34; // rcx
  char *v35; // r8
  char *v36; // rdx
  int v37; // r8d
  char *v38; // r8
  char *v39; // rdx
  FILE *v40; // rbx
  DWORD CurrentProcessId_0; // eax
  int v42; // edi
  DWORD v43; // eax
  BOOL v44; // eax
  int v45; // edi
  int v46; // r14d
  _QWORD *v47; // r15
  BOOL v48; // r12d
  char *v49; // rsi
  const char *v50; // rbx
  int v51; // r13d
  int v52; // ecx
  _QWORD *v53; // rsi
  int v54; // r15d
  __int64 *v55; // rbx
  __int64 v56; // rax
  int v57; // esi
  int v58; // r14d
  int v59; // edi
  int v60; // eax
  int v61; // r9d
  int v62; // eax
  __int64 v63; // rax
  int v64; // r9d
  __int64 v65; // rcx
  char *v66; // rdx
  char *v67; // r8
  int v68; // [rsp+B0h] [rbp-80h]
  int v69; // [rsp+B0h] [rbp-80h]
  int v70; // [rsp+B4h] [rbp-7Ch]
  int v71; // [rsp+B8h] [rbp-78h]
  int v72; // [rsp+B8h] [rbp-78h]
  int v73; // [rsp+BCh] [rbp-74h]
  int v74; // [rsp+BCh] [rbp-74h]
  int v75; // [rsp+C0h] [rbp-70h]
  int v76; // [rsp+C0h] [rbp-70h]
  int v77; // [rsp+C4h] [rbp-6Ch] BYREF
  int v78; // [rsp+C8h] [rbp-68h]
  unsigned int v79; // [rsp+CCh] [rbp-64h]
  int v80; // [rsp+D0h] [rbp-60h]
  _QWORD *v81; // [rsp+D8h] [rbp-58h]
  BOOL v82; // [rsp+E0h] [rbp-50h]
  _off_t v83; // [rsp+E4h] [rbp-4Ch] BYREF
  _QWORD *v84; // [rsp+E8h] [rbp-48h]
  char *v85; // [rsp+F0h] [rbp-40h]
  char *Str1; // [rsp+F8h] [rbp-38h]
  const char *v87; // [rsp+100h] [rbp-30h]
  __int64 v88; // [rsp+108h] [rbp-28h]
  char *v89; // [rsp+110h] [rbp-20h]
  __time64_t Time; // [rsp+118h] [rbp-18h] BYREF
  __int64 v91; // [rsp+120h] [rbp-10h]
  char Destination[8]; // [rsp+128h] [rbp-8h] BYREF
  __int64 v93; // [rsp+130h] [rbp+0h]
  __int64 v94; // [rsp+138h] [rbp+8h]
  __int16 v95; // [rsp+140h] [rbp+10h]
  char v96; // [rsp+142h] [rbp+12h]
  char v97[1056]; // [rsp+190h] [rbp+60h] BYREF

  v6 = 0;
  v7 = 0;
  v78 = a4;
  v79 = a3;
  v80 = a2;
  v8 = Source;
  v73 = 0;
  v87 = Source;
  v83 = 0;
  if ( Source == nullptr )
    return 11;
  *(_QWORD *)Destination = 0;
  v93 = 0;
  v94 = 0;
  v95 = 0;
  v96 = 0;
  v10 = (char *)sub_180031CA0(Source, aA_34);
  v89 = v10;
  if ( v10 == nullptr )
    return 0xFFFFFFFFLL;
  Time = j__time64(nullptr);
  if ( Time < 0 )
  {
    fclose((FILE *)v10);
    return 3355447303LL;
  }
  v11 = j__ctime64(&Time);
  strncpy(Destination, v11, 0x1Au);
  if ( Destination[0] != 0 )
  {
    v12 = -1;
    do
      ++v12;
    while ( Destination[v12] != 0 );
    if ( v12 < 0x1B )
      Destination[v12 - 1] = 32;
  }
  v13 = sub_180062170();
  v14 = 0;
  v70 = v13;
  if ( (dword_180507530 & 0x4000) != 0 )
  {
    v15 = nullptr;
    v71 = 13;
    LOBYTE(v14) = (unsigned int)dword_180507534 >= 2;
  }
  else
  {
    v71 = 2;
    v15 = aLmServer;
  }
  v16 = 0;
  v84 = qword_18056F5A0;
  v68 = 0;
  v91 = v14;
  if ( v13 > 0 )
  {
    v17 = qword_18056F5A0;
    v81 = qword_18056F5A0;
    v18 = v13;
    while ( v16 < 2000 )
    {
      if ( *v17 != 0 )
      {
        v19 = false;
        v82 = false;
        v20 = (char *)sub_18005D7A0(v16);
        Str1 = v20;
        if ( v20 == nullptr )
        {
LABEL_80:
          v18 = v70;
          goto LABEL_81;
        }
        v21 = (const char *)sub_18005D7D0(v16);
        v85 = (char *)v21;
        if ( v21 == nullptr )
        {
          v17 = v81;
          goto LABEL_80;
        }
        sub_1800711D0(v16);
        v22 = sub_180071A30(v16);
        if ( a5 != nullptr && a6 != nullptr && strcmp(a5, v20) == 0 )
        {
          v19 = strcmp(a6, v21) == 0;
          v82 = v19;
        }
        if ( v79 <= 0xE && (v23 = 16641, _bittest(&v23, (unsigned __int8)v79)) && v19 )
        {
          v22 -= v78;
        }
        else if ( v79 <= 0x10 )
        {
          v24 = 73220;
          if ( _bittest(&v24, (unsigned __int8)v79) )
          {
            if ( v19 )
              v22 += v78;
          }
        }
        v75 = sub_1800627E0(v16);
        sub_180062810(v16, &v77);
        v17 = v81;
        v25 = *(__int64 **)(*v81 + 8088LL);
        v26 = (int)sub_18005DDD0(v16);
        v88 = (int)v26;
        if ( v25 == nullptr )
        {
LABEL_79:
          v6 = ++v73;
          goto LABEL_80;
        }
        while ( 2 )
        {
          if ( v22 == 0 )
            goto LABEL_78;
          v27 = 1;
          if ( v26 != 0 )
            v27 = *((_DWORD *)v25 + 4);
          v28 = 1;
          v29 = 0;
LABEL_39:
          v30 = v27--;
          if ( v30 == 0 )
          {
            if ( v28 != 0 && v29 == 0 )
              v25 = (__int64 *)v25[8];
            v26 = v88;
            if ( v25 == nullptr )
            {
LABEL_78:
              v16 = v68;
              v17 = v81;
              goto LABEL_79;
            }
            continue;
          }
          break;
        }
        if ( *((_DWORD *)v25 + 5) == 0 && v91 == 0 )
        {
          v29 = 1;
          goto LABEL_72;
        }
        v31 = *v25;
        if ( *(_DWORD *)(*v25 + 124) != -1 )
        {
          v29 = 1;
          goto LABEL_72;
        }
        if ( v79 <= 0x11 )
        {
          v32 = 147713;
          if ( _bittest(&v32, (unsigned __int8)v79) )
          {
            if ( v82 )
            {
              v29 = 1;
              v82 = false;
              goto LABEL_72;
            }
          }
        }
        v29 = 0;
        if ( (v91 == 0 || v28 != 0) && v27 == 0 )
        {
          v22 -= *(_DWORD *)(v31 + 88);
          v28 = 0;
        }
        if ( qword_1805735C0 <= *(_QWORD *)(v31 + 64) )
        {
          v38 = (char *)&qword_18053C100 + 3;
          if ( *(_QWORD *)(v31 + 176) != 0 )
            v38 = *(char **)(v31 + 176);
          if ( v15 != nullptr )
            v39 = v15;
          else
            v39 = *(char **)(v31 + 16);
          if ( (int)sub_18012AD50(
                      Str1,
                      v85,
                      v71,
                      v22,
                      0,
                      0,
                      v39,
                      *(char **)(v31 + 104),
                      v38,
                      *(_DWORD *)(v31 + 88),
                      -1,
                      -1,
                      -1,
                      (__int64)&qword_18053C100 + 2,
                      -1,
                      v80,
                      v75,
                      v77,
                      v7,
                      *(_DWORD *)(v31 + 160),
                      v31 + 184) < 0 )
          {
            v37 = 547;
LABEL_71:
            sub_180025630(4u, off_1804B2A80[0], v37, (const char *)0x43);
          }
        }
        else
        {
          v33 = sub_180074830(v68, (__int64)(v25 + 4));
          if ( v33 != 0 )
            v7 = *(_DWORD *)(sub_180024DB0(v33) + 32);
          else
            v7 = 0;
          v34 = *v25;
          v35 = (char *)&qword_18053C100 + 1;
          if ( *(_QWORD *)(*v25 + 176) != 0 )
            v35 = *(char **)(*v25 + 176);
          if ( v15 != nullptr )
            v36 = v15;
          else
            v36 = *(char **)(v34 + 16);
          if ( (int)sub_18012AD50(
                      Str1,
                      v85,
                      v71,
                      v22,
                      0,
                      0,
                      v36,
                      *(char **)(v34 + 104),
                      v35,
                      *(_DWORD *)(v34 + 88),
                      -1,
                      -1,
                      -1,
                      (__int64)&qword_18053C100,
                      -1,
                      v80,
                      v75,
                      v77,
                      v7,
                      *(_DWORD *)(v34 + 160),
                      v34 + 184) < 0 )
          {
            v37 = 523;
            goto LABEL_71;
          }
        }
LABEL_72:
        v25 = (__int64 *)v25[8];
        if ( v25 == nullptr )
          goto LABEL_78;
        goto LABEL_39;
      }
LABEL_81:
      ++v16;
      v81 = ++v17;
      v68 = v16;
      if ( v6 >= v18 )
        break;
    }
    v10 = v89;
    v8 = v87;
  }
  sub_180025630(2u, off_1804B2A80[0], 632, "Opening %s as Usage-log-file.\n", ExistingFileName);
  v40 = sub_180031CA0(ExistingFileName, aA_35);
  if ( v40 != nullptr )
  {
    if ( (unsigned int)sub_18012BFE0(&v83, 1, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0, 0) != 0 )
    {
      fclose((FILE *)v10);
      fclose(v40);
      return 4294967294LL;
    }
    else
    {
      CurrentProcessId_0 = j_GetCurrentProcessId_0();
      sub_18012C1E0(4, byte_1805734A0, CurrentProcessId_0, v83);
      v42 = v80;
      if ( v80 == 0 )
        fprintf(v40, "# %s to %s\n", aSwitchedUsageL, v8);
      fflush(v40);
      fclose(v40);
      memset(v97, 0, 0x411u);
      strncpy(v97, ExistingFileName, 0x410u);
      memset(ExistingFileName, 0, 0x410u);
      strncpy(ExistingFileName, v8, 0x40Fu);
      if ( v42 == 0 )
        fprintf((FILE *const)v10, "# %s from %s\n", aSwitchedUsageL_0, v97);
      sub_18012D0A0();
      v43 = j_GetCurrentProcessId_0();
      sub_18012C1E0(0, byte_1805734A0, v43, v83);
      fclose((FILE *)v10);
      if ( (dword_180507530 & 0x4000) != 0 )
      {
        v74 = 15;
        v85 = nullptr;
        v44 = (unsigned int)dword_180507534 >= 2;
      }
      else
      {
        v74 = 0;
        v85 = aLmServer_0;
        v44 = false;
      }
      v45 = 0;
      v46 = 0;
      v76 = 0;
      v69 = 0;
      for ( Str1 = (char *)v44; v46 < v70; v69 = v45 )
      {
        if ( v45 >= 2000 )
          break;
        v47 = v84;
        if ( *v84 != 0 )
        {
          v48 = false;
          v49 = (char *)sub_18005D7A0(v45);
          v89 = v49;
          if ( v49 != nullptr )
          {
            v50 = (const char *)sub_18005D7D0(v45);
            v87 = v50;
            if ( v50 != nullptr )
            {
              v72 = sub_1800627E0(v45);
              v51 = sub_180071A30(v45);
              sub_180062810(v45, &v77);
              if ( a5 != nullptr && a6 != nullptr && strcmp(a5, v49) == 0 )
                v48 = strcmp(a6, v50) == 0;
              if ( v79 <= 0xE && (v52 = 16641, _bittest(&v52, (unsigned __int8)v79)) && v48 )
              {
                v51 -= v78;
              }
              else if ( (v79 == 2 || v79 - 9 <= 3) && v48 )
              {
                v51 += v78;
              }
              v53 = v84;
              v54 = 0;
              v55 = *(__int64 **)(*v84 + 8088LL);
              v56 = (int)sub_18005DDD0(v45);
              v88 = (int)v56;
              if ( v55 != nullptr )
              {
                do
                {
                  if ( v51 == 0 )
                    break;
                  v57 = 1;
                  if ( v56 != 0 )
                    v57 = *((_DWORD *)v55 + 4);
                  v58 = 1;
                  v59 = 0;
                  while ( 1 )
                  {
                    v60 = v57--;
                    if ( v60 == 0 )
                      break;
                    if ( *((_DWORD *)v55 + 5) != 0 || Str1 != nullptr )
                    {
                      if ( *(_DWORD *)(*v55 + 124) == -1 )
                      {
                        if ( v79 <= 0x11 && (v61 = 147713, _bittest(&v61, (unsigned __int8)v79)) && v48 )
                        {
                          v59 = 1;
                          v48 = false;
                        }
                        else
                        {
                          v59 = 0;
                          if ( Str1 == nullptr || v58 != 0 )
                          {
                            v62 = *(_DWORD *)(*v55 + 88);
                            v54 += v62;
                            v51 -= v62;
                            v58 = 0;
                          }
                          v63 = sub_180074830(v69, (__int64)(v55 + 4));
                          if ( v63 != 0 )
                            v64 = *(_DWORD *)(sub_180024DB0(v63) + 32);
                          else
                            v64 = 0;
                          v65 = *v55;
                          v66 = (char *)&qword_18053C100 + 5;
                          if ( *(_QWORD *)(*v55 + 176) != 0 )
                            v66 = *(char **)(*v55 + 176);
                          if ( v85 != nullptr )
                            v67 = v85;
                          else
                            v67 = *(char **)(v65 + 16);
                          if ( (int)sub_18012AD50(
                                      v89,
                                      v87,
                                      v74,
                                      v54,
                                      0,
                                      0,
                                      v67,
                                      *(char **)(v65 + 104),
                                      v66,
                                      *(_DWORD *)(v65 + 88),
                                      -1,
                                      -1,
                                      -1,
                                      (__int64)&qword_18053C100 + 4,
                                      -1,
                                      v80,
                                      v72,
                                      v77,
                                      v64,
                                      *(_DWORD *)(v65 + 160),
                                      v65 + 184) < 0 )
                            sub_180025630(4u, off_1804B2A80[0], 857, (const char *)0x43);
                        }
                      }
                      else
                      {
                        v59 = 1;
                      }
                    }
                    else
                    {
                      v59 = 1;
                    }
                    v55 = (__int64 *)v55[8];
                    if ( v55 == nullptr )
                      goto LABEL_148;
                  }
                  if ( v58 != 0 && v59 == 0 )
                    v55 = (__int64 *)v55[8];
                  v56 = v88;
                }
                while ( v55 != nullptr );
LABEL_148:
                v45 = v69;
                v46 = v76;
                v53 = v84;
              }
              ++v45;
              v76 = ++v46;
              v84 = v53 + 1;
            }
            else
            {
              ++v45;
              v84 = v47 + 1;
            }
          }
          else
          {
            ++v45;
            v84 = v47 + 1;
          }
        }
        else
        {
          ++v45;
          ++v84;
        }
      }
      qword_1805735C0 = Time;
      return 0;
    }
  }
  else
  {
    sub_180025630(4u, off_1804B2A80[0], 644, (const char *)0x106);
    fclose((FILE *)v10);
    return 50;
  }
}
