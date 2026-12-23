void sub_1801AADE0(unsigned int a1, const char *a2, int a3, char *a4, ...)
{
  int v4; // edi
  int v7; // esi
  int v8; // eax
  va_list p_ArgList; // r14
  char *v10; // rax
  char *v11; // r12
  const char *v12; // rax
  int v13; // ecx
  int v14; // edx
  const char *v15; // rax
  int v16; // ecx
  int v17; // edx
  const char *v18; // rax
  int v19; // ecx
  int v20; // edx
  __int64 v21; // r8
  _QWORD *v22; // r15
  __int64 i; // rbx
  DWORD CurrentThreadId_1; // ebx
  char *v25; // rax
  char *v26; // r15
  char *v27; // rax
  char *v28; // rax
  _BYTE *v29; // rbx
  __int64 v30; // rax
  bool v31; // zf
  _BYTE *v32; // rax
  _BYTE *v33; // rdi
  __int64 v34; // r8
  char *v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rcx
  unsigned int v42; // edi
  char *v43; // rax
  char *v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // r14
  __int64 v47; // rax
  __int64 v48; // rax
  int v49; // esi
  char *v50; // rax
  char *v51; // rdi
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rax
  int v56; // esi
  char *v57; // rax
  char *v58; // rdi
  __int64 v59; // rdx
  __int64 v60; // rax
  FILE *v61; // rax
  FILE *v62; // rsi
  void *Block; // [rsp+38h] [rbp-C8h]
  __time64_t Time; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hObject[3]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v66[96]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v67[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v68; // [rsp+D0h] [rbp-30h]
  char Buffer[8]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v70; // [rsp+E0h] [rbp-20h]
  __int64 v71; // [rsp+E8h] [rbp-18h]
  __int64 v72; // [rsp+F0h] [rbp-10h]
  __int16 v73; // [rsp+F8h] [rbp-8h]
  char Destination[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v75; // [rsp+108h] [rbp+8h]
  __int64 v76; // [rsp+110h] [rbp+10h]
  __int64 v77; // [rsp+118h] [rbp+18h]
  __int64 v78; // [rsp+120h] [rbp+20h]
  __int64 v79; // [rsp+128h] [rbp+28h]
  __int64 v80; // [rsp+130h] [rbp+30h]
  __int64 v81; // [rsp+138h] [rbp+38h]
  int v82; // [rsp+140h] [rbp+40h]
  char v83; // [rsp+144h] [rbp+44h]
  __int64 v84; // [rsp+150h] [rbp+50h]
  __int64 v85; // [rsp+158h] [rbp+58h]
  __int64 v86; // [rsp+160h] [rbp+60h]
  __int64 v87; // [rsp+168h] [rbp+68h]
  __int64 v88; // [rsp+170h] [rbp+70h]
  __int64 v89; // [rsp+178h] [rbp+78h]
  __int64 v90; // [rsp+180h] [rbp+80h]
  __int64 v91; // [rsp+188h] [rbp+88h]
  char Str[64]; // [rsp+190h] [rbp+90h] BYREF
  char v93[2512]; // [rsp+1D0h] [rbp+D0h] BYREF
  char *ArgList; // [rsp+C18h] [rbp+B18h] BYREF
  va_list va; // [rsp+C20h] [rbp+B20h] BYREF

  va_start(va, a4);
  ArgList = a4;
  v4 = -1;
  v7 = 0;
  Block = nullptr;
  *(_QWORD *)Buffer = 0;
  v70 = 0;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  if ( a1 == 4 )
  {
    v4 = (int)ArgList;
    sub_1801EEFB0((unsigned int)ArgList);
    hObject[1] = nullptr;
  }
  v8 = sub_1801EEFD0();
  if ( v8 == 7 || v8 > 0 && (a1 & v8) != 0 )
  {
    p_ArgList = (va_list)&ArgList;
    if ( a1 == 4 )
    {
      v10 = (char *)sub_18019E280(0x200u);
      v11 = v10;
      if ( v10 != nullptr )
      {
        memset(v10, 0, 0x200u);
        if ( v4 > 329 )
          snprintf(v11, 0x1FFu, ", Line : %d\n\tError# : %d : %s \n", a3, v4, byte_180559041);
        else
          snprintf(v11, 0x1FFu, ", Line : %d\n\tError# : %d : %s \n", a3, v4, off_1804DF9C0[v4]);
      }
    }
    else
    {
      v11 = ArgList;
      va_copy(p_ArgList, va);
    }
    memset(v93, 0, 0x9C4u);
    v67[0] = 0;
    v67[1] = 0;
    v68 = 0;
    if ( v11 != nullptr && *v11 != 0 )
    {
      if ( strstr(a2, aVls_0) != nullptr )
        goto LABEL_34;
      v12 = a2;
      do
      {
        v13 = (unsigned __int8)v12[aLsrelease_0 - a2];
        v14 = *(unsigned __int8 *)v12 - v13;
        if ( v14 != 0 )
          break;
        ++v12;
      }
      while ( v13 != 0 );
      if ( v14 == 0 )
        goto LABEL_34;
      v15 = a2;
      do
      {
        v16 = (unsigned __int8)v15[aLsrequest_0 - a2];
        v17 = *(unsigned __int8 *)v15 - v16;
        if ( v17 != 0 )
          break;
        ++v15;
      }
      while ( v16 != 0 );
      if ( v17 == 0 )
        goto LABEL_34;
      v18 = a2;
      do
      {
        v19 = (unsigned __int8)v18[aLsupdate_0 - a2];
        v20 = *(unsigned __int8 *)v18 - v19;
        if ( v20 != 0 )
          break;
        ++v18;
      }
      while ( v19 != 0 );
      if ( v20 == 0 || strcmp(a2, aLsgetmessage_0) == 0 )
      {
LABEL_34:
        snprintf(Buffer, 0x22u, "%s", a2);
        goto LABEL_35;
      }
      sub_1801AFB20(v66);
      v21 = -1;
      do
        ++v21;
      while ( a2[v21] != 0 );
      sub_1801AFB50(v66, a2);
      v22 = sub_18019E280(0x10u);
      Block = v22;
      if ( v22 != nullptr )
      {
        *v22 = 0;
        v22[1] = 0;
        sub_1801AB990(aC2ac8f9379793e_0, v22);
        sub_1801AFB50(v66, v22);
        sub_1801AFB50(v66, v22);
        sub_1801AFC20(v67, v66);
        for ( i = 0; i < 8; ++i )
        {
          snprintf(&Buffer[v7], 3u, "%2.2X", *((unsigned __int8 *)v67 + i));
          v7 += 2;
        }
LABEL_35:
        CurrentThreadId_1 = GetCurrentThreadId_1();
        if ( a1 == 4 )
          snprintf(v93, 0x9C3u, v11);
        else
          vsnprintf(v93, 0x9C3u, v11, p_ArgList);
        v93[2499] = 0;
        v25 = (char *)sub_18019E280(0x100u);
        v26 = v25;
        if ( v25 != nullptr )
        {
          memset(v25, 0, 0x100u);
          snprintf(v26, 0xFFu, "Process(%lu) :", CurrentThreadId_1);
          *(_QWORD *)Destination = 0;
          v75 = 0;
          v76 = 0;
          v77 = 0;
          v78 = 0;
          v79 = 0;
          v80 = 0;
          v81 = 0;
          v82 = 0;
          v83 = 0;
          v84 = 0;
          v85 = 0;
          v86 = 0;
          v87 = 0;
          v88 = 0;
          v89 = 0;
          v90 = 0;
          v91 = 0;
          strncpy(Destination, asc_1804DB264, 3u);
          if ( (unsigned int)sub_180189C50(&Time) != -1 )
          {
            v27 = j__ctime64_1(&Time);
            if ( v27 != nullptr )
            {
              sub_18019E450(Str, v27, 64);
              v28 = strchr(Str, 32);
              if ( v28 != nullptr )
              {
                v29 = v28 + 1;
                v30 = -1;
                do
                  v31 = v29[++v30] == 0;
                while ( !v31 );
                v32 = sub_18019E280((unsigned int)(v30 + 1));
                v33 = v32;
                if ( v32 != nullptr )
                {
                  v34 = -1;
                  do
                    ++v34;
                  while ( v29[v34] != 0 );
                  sub_18019E450(v32, v29, v34 + 1);
                  sub_18019E450(Str, v33, 64);
                  free(v33);
                  v35 = strrchr(Str, 32);
                  if ( v35 != nullptr )
                    v35[1] = 0;
                }
              }
            }
          }
          snprintf(Destination, 0x44u, "%s:", Str);
          v36 = -1;
          do
            ++v36;
          while ( v26[v36] != 0 );
          v37 = -1;
          do
            ++v37;
          while ( Destination[v37] != 0 );
          v38 = v37 + v36;
          v39 = -1;
          do
            ++v39;
          while ( v93[v39] != 0 );
          v40 = v39 + v38;
          v41 = -1;
          do
            v31 = Buffer[++v41] == 0;
          while ( !v31 );
          v42 = v40 + v41 + 271;
          v43 = (char *)sub_18019E280(v42);
          v44 = v43;
          if ( v43 != nullptr )
          {
            memset(v43, 0, (int)v42);
            snprintf(v44, (int)v42, "%s :", aSentinelRms_3);
            sub_18019E4B0(v44, Destination, (int)v42);
            sub_18019E4B0(v44, v26, (int)v42);
            sub_18019E4B0(v44, Buffer, (int)v42);
            if ( a1 != 4 )
            {
              memset(v26, 0, 0x100u);
              snprintf(v26, 0x100u, ", Line : %d\n", a3);
              sub_18019E4B0(v44, v26, 256);
            }
            sub_18019E4B0(v44, v93, (int)v42);
            if ( a1 != 4 )
              sub_18019E4B0(v44, asc_1804DB2C4, (int)v42);
            v46 = -1;
            do
              ++v46;
            while ( v44[v46] != 0 );
            if ( qword_180559050 != nullptr )
            {
              for ( ; (int)v46 > 0; LODWORD(v46) = v46 - 512 )
              {
                v47 = -1;
                do
                  ++v47;
                while ( v44[v47] != 0 );
                if ( (int)v47 >= 512 )
                {
                  LODWORD(v48) = 512;
                }
                else
                {
                  v48 = -1;
                  do
                    ++v48;
                  while ( v44[v48] != 0 );
                }
                v49 = v48 + 1;
                v50 = (char *)sub_18019E280((unsigned int)(v48 + 1));
                v51 = v50;
                if ( v50 == nullptr )
                  break;
                memset(v50, 0, v49);
                v52 = -1;
                do
                  ++v52;
                while ( v44[v52] != 0 );
                strncpy(v51, &v44[v52 - (int)v46], v49 - 1);
                v53 = -1;
                do
                  ++v53;
                while ( v51[v53] != 0 );
                qword_180559050(a1, v51);
                free(v51);
              }
            }
            else if ( qword_180559048 != nullptr || byte_180558C40 != 0 )
            {
              while ( (int)v46 > 0 )
              {
                v54 = -1;
                do
                  ++v54;
                while ( v44[v54] != 0 );
                if ( (int)v54 >= 512 )
                {
                  LODWORD(v55) = 512;
                }
                else
                {
                  v55 = -1;
                  do
                    ++v55;
                  while ( v44[v55] != 0 );
                }
                v56 = v55 + 1;
                v57 = (char *)sub_18019E280((unsigned int)(v55 + 1));
                v58 = v57;
                if ( v57 == nullptr )
                  break;
                memset(v57, 0, v56);
                v59 = -1;
                do
                  ++v59;
                while ( v44[v59] != 0 );
                strncpy(v58, &v44[v59 - (int)v46], v56 - 1);
                v60 = -1;
                do
                  ++v60;
                while ( v58[v60] != 0 );
                if ( (unsigned int)sub_1801EF060(&byte_180558C40) != 0 )
                {
                  free(v58);
                  break;
                }
                if ( qword_180559048 != nullptr )
                {
                  fprintf(qword_180559048, "%s", v58);
                }
                else if ( byte_180558C40 != 0 && (unsigned int)sub_1801ABAB0(hObject) == 0 )
                {
                  v61 = sub_1801493D0(&byte_180558C40, aA_17);
                  v62 = v61;
                  if ( v61 != nullptr )
                  {
                    fprintf(v61, "%s", v58);
                    fclose(v62);
                  }
                  sub_18018F030(hObject[0]);
                }
                free(v58);
                LODWORD(v46) = v46 - 512;
                if ( *errno() == 0 || *errno() == 17 || *errno() == 2 )
                {
                  dword_180559058 = 0;
                }
                else if ( dword_180559058 == 0 )
                {
                  dword_180559058 = 1;
                }
              }
            }
            else if ( (unsigned int)sub_1801EF080(v45) != 1 )
            {
              MessageBoxA(nullptr, v44, aInformation_6, 0x40u);
            }
            free(v44);
          }
          free(v26);
        }
        if ( Block != nullptr )
          free(Block);
      }
    }
    if ( a1 == 4 && v11 != nullptr )
      free(v11);
  }
}
