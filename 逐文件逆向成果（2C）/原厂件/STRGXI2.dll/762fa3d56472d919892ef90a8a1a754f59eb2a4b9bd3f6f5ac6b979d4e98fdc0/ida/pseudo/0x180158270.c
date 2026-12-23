void sub_180158270(unsigned int a1, const char *a2, int a3, ...)
{
  int v3; // edi
  int v6; // esi
  int v7; // eax
  va_list v8; // r14
  char *v9; // rax
  char *v10; // r12
  const char *v11; // rax
  int v12; // ecx
  int v13; // edx
  const char *v14; // rax
  int v15; // ecx
  int v16; // edx
  const char *v17; // rax
  int v18; // ecx
  int v19; // edx
  __int64 v20; // r8
  _QWORD *v21; // r15
  __int64 i; // rbx
  DWORD CurrentThreadId_0; // ebx
  char *v24; // rax
  char *v25; // r15
  char *v26; // rax
  char *v27; // rax
  _BYTE *v28; // rbx
  __int64 v29; // rax
  bool v30; // zf
  _BYTE *v31; // rax
  _BYTE *v32; // rdi
  __int64 v33; // r8
  char *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  unsigned int v41; // edi
  char *v42; // rax
  char *v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // r14
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // esi
  char *v49; // rax
  char *v50; // rdi
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rax
  int v55; // esi
  char *v56; // rax
  char *v57; // rdi
  __int64 v58; // rdx
  __int64 v59; // rax
  FILE *v60; // rax
  FILE *v61; // rsi
  void *Block; // [rsp+38h] [rbp-C8h]
  __time64_t Time; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hObject[3]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v65[96]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v66[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v67; // [rsp+D0h] [rbp-30h]
  char Buffer[8]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  __int64 v71; // [rsp+F0h] [rbp-10h]
  __int16 v72; // [rsp+F8h] [rbp-8h]
  char Destination[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v74; // [rsp+108h] [rbp+8h]
  __int64 v75; // [rsp+110h] [rbp+10h]
  __int64 v76; // [rsp+118h] [rbp+18h]
  __int64 v77; // [rsp+120h] [rbp+20h]
  __int64 v78; // [rsp+128h] [rbp+28h]
  __int64 v79; // [rsp+130h] [rbp+30h]
  __int64 v80; // [rsp+138h] [rbp+38h]
  int v81; // [rsp+140h] [rbp+40h]
  char v82; // [rsp+144h] [rbp+44h]
  __int64 v83; // [rsp+150h] [rbp+50h]
  __int64 v84; // [rsp+158h] [rbp+58h]
  __int64 v85; // [rsp+160h] [rbp+60h]
  __int64 v86; // [rsp+168h] [rbp+68h]
  __int64 v87; // [rsp+170h] [rbp+70h]
  __int64 v88; // [rsp+178h] [rbp+78h]
  __int64 v89; // [rsp+180h] [rbp+80h]
  __int64 v90; // [rsp+188h] [rbp+88h]
  char Str[64]; // [rsp+190h] [rbp+90h] BYREF
  char v92[2512]; // [rsp+1D0h] [rbp+D0h] BYREF
  char *ArgList; // [rsp+C18h] [rbp+B18h] BYREF
  va_list ArgLista; // [rsp+C18h] [rbp+B18h]
  va_list va1; // [rsp+C20h] [rbp+B20h] BYREF

  va_start(va1, a3);
  va_start(ArgLista, a3);
  ArgList = va_arg(va1, char *);
  v3 = -1;
  v6 = 0;
  Block = nullptr;
  *(_QWORD *)Buffer = 0;
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v72 = 0;
  if ( a1 == 4 )
  {
    v3 = (int)ArgList;
    sub_180171880((unsigned int)ArgList);
    hObject[1] = nullptr;
  }
  v7 = sub_1801718A0();
  if ( v7 == 7 || v7 > 0 && (a1 & v7) != 0 )
  {
    va_copy(v8, ArgLista);
    if ( a1 == 4 )
    {
      v9 = (char *)sub_180145A10(0x200u);
      v10 = v9;
      if ( v9 != nullptr )
      {
        memset(v9, 0, 0x200u);
        if ( v3 > 329 )
          snprintf(v10, 0x1FFu, ", Line : %d\n\tError# : %d : %s \n", a3, v3, byte_180541791);
        else
          snprintf(v10, 0x1FFu, ", Line : %d\n\tError# : %d : %s \n", a3, v3, off_1804B9CC0[v3]);
      }
    }
    else
    {
      v10 = ArgList;
      va_copy(v8, va1);
    }
    memset(v92, 0, 0x9C4u);
    v66[0] = 0;
    v66[1] = 0;
    v67 = 0;
    if ( v10 != nullptr && *v10 != 0 )
    {
      if ( strstr(a2, aVls) != nullptr )
        goto LABEL_34;
      v11 = a2;
      do
      {
        v12 = (unsigned __int8)v11[aLsrelease - a2];
        v13 = *(unsigned __int8 *)v11 - v12;
        if ( v13 != 0 )
          break;
        ++v11;
      }
      while ( v12 != 0 );
      if ( v13 == 0 )
        goto LABEL_34;
      v14 = a2;
      do
      {
        v15 = (unsigned __int8)v14[aLsrequest - a2];
        v16 = *(unsigned __int8 *)v14 - v15;
        if ( v16 != 0 )
          break;
        ++v14;
      }
      while ( v15 != 0 );
      if ( v16 == 0 )
        goto LABEL_34;
      v17 = a2;
      do
      {
        v18 = (unsigned __int8)v17[aLsupdate - a2];
        v19 = *(unsigned __int8 *)v17 - v18;
        if ( v19 != 0 )
          break;
        ++v17;
      }
      while ( v18 != 0 );
      if ( v19 == 0 || strcmp(a2, aLsgetmessage) == 0 )
      {
LABEL_34:
        snprintf(Buffer, 0x22u, "%s", a2);
        goto LABEL_35;
      }
      sub_1801650F0(v65);
      v20 = -1;
      do
        ++v20;
      while ( a2[v20] != 0 );
      sub_180165120(v65, a2);
      v21 = sub_180145A10(0x10u);
      Block = v21;
      if ( v21 != nullptr )
      {
        *v21 = 0;
        v21[1] = 0;
        sub_180158E20(aC2ac8f9379793e, v21);
        sub_180165120(v65, v21);
        sub_180165120(v65, v21);
        sub_1801651F0(v66, v65);
        for ( i = 0; i < 8; ++i )
        {
          snprintf(&Buffer[v6], 3u, "%2.2X", *((unsigned __int8 *)v66 + i));
          v6 += 2;
        }
LABEL_35:
        CurrentThreadId_0 = GetCurrentThreadId_0();
        if ( a1 == 4 )
          snprintf(v92, 0x9C3u, v10);
        else
          vsnprintf(v92, 0x9C3u, v10, v8);
        v92[2499] = 0;
        v24 = (char *)sub_180145A10(0x100u);
        v25 = v24;
        if ( v24 != nullptr )
        {
          memset(v24, 0, 0x100u);
          snprintf(v25, 0xFFu, "Process(%lu) :", CurrentThreadId_0);
          *(_QWORD *)Destination = 0;
          v74 = 0;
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
          strncpy(Destination, asc_1804B7E04, 3u);
          if ( (unsigned int)sub_180157940(&Time) != -1 )
          {
            v26 = j__ctime64_0(&Time);
            if ( v26 != nullptr )
            {
              sub_180154A30(Str, v26, 64);
              v27 = strchr(Str, 32);
              if ( v27 != nullptr )
              {
                v28 = v27 + 1;
                v29 = -1;
                do
                  v30 = v28[++v29] == 0;
                while ( !v30 );
                v31 = sub_180145A10((unsigned int)(v29 + 1));
                v32 = v31;
                if ( v31 != nullptr )
                {
                  v33 = -1;
                  do
                    ++v33;
                  while ( v28[v33] != 0 );
                  sub_180154A30(v31, v28, v33 + 1);
                  sub_180154A30(Str, v32, 64);
                  free(v32);
                  v34 = strrchr(Str, 32);
                  if ( v34 != nullptr )
                    v34[1] = 0;
                }
              }
            }
          }
          snprintf(Destination, 0x44u, "%s:", Str);
          v35 = -1;
          do
            ++v35;
          while ( v25[v35] != 0 );
          v36 = -1;
          do
            ++v36;
          while ( Destination[v36] != 0 );
          v37 = v36 + v35;
          v38 = -1;
          do
            ++v38;
          while ( v92[v38] != 0 );
          v39 = v38 + v37;
          v40 = -1;
          do
            v30 = Buffer[++v40] == 0;
          while ( !v30 );
          v41 = v39 + v40 + 271;
          v42 = (char *)sub_180145A10(v41);
          v43 = v42;
          if ( v42 != nullptr )
          {
            memset(v42, 0, (int)v41);
            snprintf(v43, (int)v41, "%s :", aSentinelRms_1);
            sub_180154A90(v43, Destination, (int)v41);
            sub_180154A90(v43, v25, (int)v41);
            sub_180154A90(v43, Buffer, (int)v41);
            if ( a1 != 4 )
            {
              memset(v25, 0, 0x100u);
              snprintf(v25, 0x100u, ", Line : %d\n", a3);
              sub_180154A90(v43, v25, 256);
            }
            sub_180154A90(v43, v92, (int)v41);
            if ( a1 != 4 )
              sub_180154A90(v43, asc_1804B7E64, (int)v41);
            v45 = -1;
            do
              ++v45;
            while ( v43[v45] != 0 );
            if ( qword_1805417A0 != nullptr )
            {
              for ( ; (int)v45 > 0; LODWORD(v45) = v45 - 512 )
              {
                v46 = -1;
                do
                  ++v46;
                while ( v43[v46] != 0 );
                if ( (int)v46 >= 512 )
                {
                  LODWORD(v47) = 512;
                }
                else
                {
                  v47 = -1;
                  do
                    ++v47;
                  while ( v43[v47] != 0 );
                }
                v48 = v47 + 1;
                v49 = (char *)sub_180145A10((unsigned int)(v47 + 1));
                v50 = v49;
                if ( v49 == nullptr )
                  break;
                memset(v49, 0, v48);
                v51 = -1;
                do
                  ++v51;
                while ( v43[v51] != 0 );
                strncpy(v50, &v43[v51 - (int)v45], v48 - 1);
                v52 = -1;
                do
                  ++v52;
                while ( v50[v52] != 0 );
                qword_1805417A0(a1, v50);
                free(v50);
              }
            }
            else if ( qword_180541798 != nullptr || byte_180541390 != 0 )
            {
              while ( (int)v45 > 0 )
              {
                v53 = -1;
                do
                  ++v53;
                while ( v43[v53] != 0 );
                if ( (int)v53 >= 512 )
                {
                  LODWORD(v54) = 512;
                }
                else
                {
                  v54 = -1;
                  do
                    ++v54;
                  while ( v43[v54] != 0 );
                }
                v55 = v54 + 1;
                v56 = (char *)sub_180145A10((unsigned int)(v54 + 1));
                v57 = v56;
                if ( v56 == nullptr )
                  break;
                memset(v56, 0, v55);
                v58 = -1;
                do
                  ++v58;
                while ( v43[v58] != 0 );
                strncpy(v57, &v43[v58 - (int)v45], v55 - 1);
                v59 = -1;
                do
                  ++v59;
                while ( v57[v59] != 0 );
                if ( (unsigned int)sub_180171930(&byte_180541390) != 0 )
                {
                  free(v57);
                  break;
                }
                if ( qword_180541798 != nullptr )
                {
                  fprintf(qword_180541798, "%s", v57);
                }
                else if ( byte_180541390 != 0 && (unsigned int)sub_180158F40(hObject) == 0 )
                {
                  v60 = sub_1801493D0(&byte_180541390, aA_12);
                  v61 = v60;
                  if ( v60 != nullptr )
                  {
                    fprintf(v60, "%s", v57);
                    fclose(v61);
                  }
                  sub_1801489D0(hObject[0]);
                }
                free(v57);
                LODWORD(v45) = v45 - 512;
                if ( *errno() == 0 || *errno() == 17 || *errno() == 2 )
                {
                  dword_1805417A8 = 0;
                }
                else if ( dword_1805417A8 == 0 )
                {
                  dword_1805417A8 = 1;
                }
              }
            }
            else if ( (unsigned int)sub_180171950(v44) != 1 )
            {
              MessageBoxA(nullptr, v43, aInformation_2, 0x40u);
            }
            free(v43);
          }
          free(v25);
        }
        if ( Block != nullptr )
          free(Block);
      }
    }
    if ( a1 == 4 && v10 != nullptr )
      free(v10);
  }
}
