void __fastcall sub_1801AA6F0(unsigned int a1, const char *a2, va_list a3)
{
  int v6; // edi
  _BYTE *v7; // r15
  int v8; // eax
  DWORD CurrentThreadId_1; // ebx
  char *v10; // rax
  char *v11; // r13
  char *v12; // rax
  char *v13; // rax
  _BYTE *v14; // rbx
  __int64 v15; // rax
  bool v16; // zf
  _BYTE *v17; // rax
  _BYTE *v18; // rdi
  __int64 v19; // r8
  char *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // edi
  char *v26; // rax
  char *v27; // rbx
  char *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r14
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // esi
  char *v34; // rax
  char *v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // esi
  char *v41; // rax
  char *v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // rax
  FILE *v45; // rax
  FILE *v46; // rsi
  HANDLE hObject; // [rsp+28h] [rbp-D8h] BYREF
  __time64_t v48[2]; // [rsp+30h] [rbp-D0h] BYREF
  char Destination[80]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v50[8]; // [rsp+90h] [rbp-70h] BYREF
  char Str; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v52; // [rsp+D1h] [rbp-2Fh]
  __int64 v53; // [rsp+D9h] [rbp-27h]
  __int64 v54; // [rsp+E1h] [rbp-1Fh]
  __int64 v55; // [rsp+E9h] [rbp-17h]
  __int64 v56; // [rsp+F1h] [rbp-Fh]
  __int64 v57; // [rsp+F9h] [rbp-7h]
  __int64 v58; // [rsp+101h] [rbp+1h]
  int v59; // [rsp+109h] [rbp+9h]
  __int16 v60; // [rsp+10Dh] [rbp+Dh]
  char v61; // [rsp+10Fh] [rbp+Fh]

  v6 = 2500;
  memset(Destination, 0, 69);
  Str = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  memset(v50, 0, sizeof(v50));
  if ( a2 != nullptr )
  {
    v7 = sub_18019E280(0x9C4u);
    if ( v7 != nullptr )
    {
      while ( 1 )
      {
        memset(v7, 0, v6);
        v8 = vsnprintf(v7, v6, a2, a3);
        if ( v8 >= 0 && v8 < v6 )
          break;
        v6 *= 2;
        free(v7);
        v7 = sub_18019E280((unsigned int)v6);
        if ( v7 == nullptr )
          return;
      }
      CurrentThreadId_1 = GetCurrentThreadId_1();
      v10 = (char *)sub_18019E280(0x100u);
      v11 = v10;
      if ( v10 != nullptr )
      {
        memset(v10, 0, 0x100u);
        snprintf(v11, 0xFFu, "Process(%lu) :", CurrentThreadId_1);
        memset(Destination, 0, 69);
        memset(v50, 0, sizeof(v50));
        strncpy(Destination, asc_1804DB364, 3u);
        if ( (unsigned int)sub_180189C50(v48) != -1 )
        {
          v12 = sub_180059FB0(v48, (char *)v50);
          if ( v12 != nullptr )
          {
            sub_18019E450(&Str, v12, 64);
            v13 = strchr(&Str, 32);
            if ( v13 != nullptr )
            {
              v14 = v13 + 1;
              v15 = -1;
              do
                v16 = v14[++v15] == 0;
              while ( !v16 );
              v17 = sub_18019E280((unsigned int)(v15 + 1));
              v18 = v17;
              if ( v17 != nullptr )
              {
                v19 = -1;
                do
                  ++v19;
                while ( v14[v19] != 0 );
                sub_18019E450(v17, v14, v19 + 1);
                sub_18019E450(&Str, v18, 64);
                free(v18);
                v20 = strrchr(&Str, 32);
                if ( v20 != nullptr )
                  v20[1] = 0;
              }
            }
          }
        }
        snprintf(Destination, 0x44u, "%s:", &Str);
        v21 = -1;
        do
          ++v21;
        while ( v11[v21] != 0 );
        v22 = -1;
        do
          ++v22;
        while ( v7[v22] != 0 );
        v23 = v22 + v21;
        v24 = -1;
        do
          v16 = Destination[++v24] == 0;
        while ( !v16 );
        v25 = v23 + v24 + 285;
        v26 = (char *)sub_18019E280(v25);
        v27 = v26;
        if ( v26 != nullptr )
        {
          memset(v26, 0, (int)v25);
          snprintf(v27, (int)v25, "%s :", aSentinelRms_2);
          sub_18019E4B0(v27, Destination, (int)v25);
          sub_18019E4B0(v27, v11, (int)v25);
          v28 = aScpErr_0;
          if ( a1 != 4 )
            v28 = aScpLog_0;
          sub_18019E4B0(v27, v28, (int)v25);
          sub_18019E4B0(v27, v7, (int)v25);
          sub_18019E4B0(v27, asc_1804DB3C0, (int)v25);
          v30 = -1;
          do
            ++v30;
          while ( v27[v30] != 0 );
          if ( qword_180559050 != nullptr )
          {
            for ( ; (int)v30 > 0; LODWORD(v30) = v30 - 512 )
            {
              v31 = -1;
              do
                ++v31;
              while ( v27[v31] != 0 );
              if ( (int)v31 >= 512 )
              {
                LODWORD(v32) = 512;
              }
              else
              {
                v32 = -1;
                do
                  ++v32;
                while ( v27[v32] != 0 );
              }
              v33 = v32 + 1;
              v34 = (char *)sub_18019E280((unsigned int)(v32 + 1));
              v35 = v34;
              if ( v34 == nullptr )
                break;
              memset(v34, 0, v33);
              v36 = -1;
              do
                ++v36;
              while ( v27[v36] != 0 );
              strncpy(v35, &v27[v36 - (int)v30], v33 - 1);
              v37 = -1;
              do
                ++v37;
              while ( v35[v37] != 0 );
              qword_180559050(a1, v35);
              free(v35);
            }
          }
          else if ( qword_180559048 != nullptr || byte_180558C40 != 0 )
          {
            while ( (int)v30 > 0 )
            {
              v38 = -1;
              do
                ++v38;
              while ( v27[v38] != 0 );
              if ( (int)v38 >= 512 )
              {
                LODWORD(v39) = 512;
              }
              else
              {
                v39 = -1;
                do
                  ++v39;
                while ( v27[v39] != 0 );
              }
              v40 = v39 + 1;
              v41 = (char *)sub_18019E280((unsigned int)(v39 + 1));
              v42 = v41;
              if ( v41 == nullptr )
                break;
              memset(v41, 0, v40);
              v43 = -1;
              do
                ++v43;
              while ( v27[v43] != 0 );
              strncpy(v42, &v27[v43 - (int)v30], v40 - 1);
              v44 = -1;
              do
                ++v44;
              while ( v42[v44] != 0 );
              if ( (unsigned int)sub_1801EF060(&byte_180558C40) != 0 )
              {
                free(v42);
                break;
              }
              if ( qword_180559048 != nullptr )
              {
                fprintf(qword_180559048, "%s", v42);
              }
              else if ( byte_180558C40 != 0 && (unsigned int)sub_1801ABAB0(&hObject) == 0 )
              {
                v45 = sub_1801493D0(&byte_180558C40, aA_16);
                v46 = v45;
                if ( v45 != nullptr )
                {
                  fprintf(v45, "%s", v42);
                  fclose(v46);
                }
                sub_18018F030(hObject);
              }
              free(v42);
              LODWORD(v30) = v30 - 512;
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
          else if ( (unsigned int)sub_1801EF080(v29) != 1 )
          {
            MessageBoxA(nullptr, v27, aInformation_5, 0x40u);
          }
          free(v27);
        }
        free(v11);
      }
      free(v7);
    }
  }
}
