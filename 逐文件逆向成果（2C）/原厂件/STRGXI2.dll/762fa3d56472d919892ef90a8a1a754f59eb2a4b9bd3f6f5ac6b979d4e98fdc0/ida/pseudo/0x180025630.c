void sub_180025630(unsigned int a1, const char *a2, int a3, const char *a4, ...)
{
  int v4; // ebx
  int v7; // eax
  va_list p_ArgList; // rdi
  char *v9; // rax
  char *v10; // r15
  DWORD CurrentThreadId; // ebx
  char *v12; // rax
  char *v13; // r13
  char *v14; // rax
  char *v15; // rax
  char *v16; // rbx
  __int64 v17; // rax
  bool v18; // zf
  void *v19; // rax
  void *v20; // rdi
  __int64 v21; // r8
  char *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // edi
  char *v30; // rax
  char *v31; // rbx
  __int64 v32; // r14
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // esi
  char *v36; // rax
  char *v37; // rdi
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // esi
  char *v43; // rax
  char *v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // rax
  FILE *v47; // rax
  FILE *v48; // rsi
  __time64_t Time; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE hObject[2]; // [rsp+40h] [rbp-C0h] BYREF
  char Buffer[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h]
  __int16 v55; // [rsp+70h] [rbp-90h]
  char Destination[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  __int64 v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  __int64 v62; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h]
  int v64; // [rsp+C0h] [rbp-40h]
  char v65; // [rsp+C4h] [rbp-3Ch]
  __int64 v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  __int64 v68; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  __int64 v70; // [rsp+F0h] [rbp-10h]
  __int64 v71; // [rsp+F8h] [rbp-8h]
  __int64 v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  char Str[64]; // [rsp+110h] [rbp+10h] BYREF
  char v75[2512]; // [rsp+150h] [rbp+50h] BYREF
  const char *ArgList; // [rsp+B98h] [rbp+A98h] BYREF
  va_list va; // [rsp+BA0h] [rbp+AA0h] BYREF

  va_start(va, a4);
  ArgList = a4;
  v4 = -1;
  *(_QWORD *)Buffer = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  if ( a1 == 4 )
  {
    v4 = (int)ArgList;
    sub_180008780((int)ArgList);
    hObject[1] = nullptr;
  }
  v7 = sub_180008D00();
  if ( v7 == 7 || v7 > 0 && (a1 & v7) != 0 )
  {
    p_ArgList = (va_list)&ArgList;
    if ( a1 == 4 )
    {
      v9 = (char *)sub_180025470(0x200u);
      v10 = v9;
      if ( v9 != nullptr )
      {
        memset(v9, 0, 0x200u);
        if ( v4 > 318 )
          snprintf(v10, 0x1FFu, ", Line : %d\n\tError# : %d : %s \n", a3, v4, byte_1804F3124);
        else
          snprintf(v10, 0x1FFu, ", Line : %d\n\tError# : %d : %s \n", a3, v4, off_180494F50[v4]);
      }
    }
    else
    {
      v10 = (char *)ArgList;
      va_copy(p_ArgList, va);
    }
    memset(v75, 0, 0x9C4u);
    if ( v10 != nullptr && *v10 != 0 )
    {
      snprintf(Buffer, 0x22u, "%s", a2);
      CurrentThreadId = GetCurrentThreadId();
      if ( a1 == 4 )
        snprintf(v75, 0x9C3u, v10);
      else
        vsnprintf(v75, 0x9C3u, v10, p_ArgList);
      v75[2499] = 0;
      v12 = (char *)sub_180025470(0x100u);
      v13 = v12;
      if ( v12 != nullptr )
      {
        memset(v12, 0, 0x100u);
        snprintf(v13, 0xFFu, "Process(%lu) :", CurrentThreadId);
        *(_QWORD *)Destination = 0;
        v57 = 0;
        v58 = 0;
        v59 = 0;
        v60 = 0;
        v61 = 0;
        v62 = 0;
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        v67 = 0;
        v68 = 0;
        v69 = 0;
        v70 = 0;
        v71 = 0;
        v72 = 0;
        v73 = 0;
        strncpy(Destination, asc_180478EF4, 3u);
        if ( (unsigned int)sub_180025230(&Time) != -1 )
        {
          v14 = j__ctime64(&Time);
          if ( v14 != nullptr )
          {
            sub_18002F740(Str, v14, 64);
            v15 = strchr(Str, 32);
            if ( v15 != nullptr )
            {
              v16 = v15 + 1;
              v17 = -1;
              do
                v18 = v16[++v17] == 0;
              while ( !v18 );
              v19 = sub_180025470((unsigned int)(v17 + 1));
              v20 = v19;
              if ( v19 != nullptr )
              {
                v21 = -1;
                do
                  ++v21;
                while ( v16[v21] != 0 );
                sub_18002F740(v19, v16, v21 + 1);
                sub_18002F740(Str, v20, 64);
                free(v20);
                v22 = strrchr(Str, 32);
                if ( v22 != nullptr )
                  v22[1] = 0;
              }
            }
          }
        }
        snprintf(Destination, 0x44u, "%s:", Str);
        v23 = -1;
        do
          ++v23;
        while ( v13[v23] != 0 );
        v24 = -1;
        do
          ++v24;
        while ( Destination[v24] != 0 );
        v25 = v24 + v23;
        v26 = -1;
        do
          ++v26;
        while ( v75[v26] != 0 );
        v27 = v26 + v25;
        v28 = -1;
        do
          v18 = Buffer[++v28] == 0;
        while ( !v18 );
        v29 = v27 + v28 + 271;
        v30 = (char *)sub_180025470(v29);
        v31 = v30;
        if ( v30 != nullptr )
        {
          memset(v30, 0, (int)v29);
          snprintf(v31, (int)v29, "%s :", aSentinelRms);
          sub_18002F7A0(v31, Destination, (int)v29);
          sub_18002F7A0(v31, v13, (int)v29);
          sub_18002F7A0(v31, Buffer, (int)v29);
          if ( a1 != 4 )
          {
            memset(v13, 0, 0x100u);
            snprintf(v13, 0x100u, ", Line : %d\n", a3);
            sub_18002F7A0(v31, v13, 256);
          }
          sub_18002F7A0(v31, v75, (int)v29);
          if ( a1 != 4 )
            sub_18002F7A0(v31, asc_180478F14, (int)v29);
          v32 = -1;
          do
            ++v32;
          while ( v31[v32] != 0 );
          if ( qword_1804F3118 != nullptr )
          {
            for ( ; (int)v32 > 0; LODWORD(v32) = v32 - 512 )
            {
              v33 = -1;
              do
                ++v33;
              while ( v31[v33] != 0 );
              if ( (int)v33 >= 512 )
              {
                LODWORD(v34) = 512;
              }
              else
              {
                v34 = -1;
                do
                  ++v34;
                while ( v31[v34] != 0 );
              }
              v35 = v34 + 1;
              v36 = (char *)sub_180025470((unsigned int)(v34 + 1));
              v37 = v36;
              if ( v36 == nullptr )
                break;
              memset(v36, 0, v35);
              v38 = -1;
              do
                ++v38;
              while ( v31[v38] != 0 );
              strncpy(v37, &v31[v38 - (int)v32], v35 - 1);
              v39 = -1;
              do
                ++v39;
              while ( v37[v39] != 0 );
              qword_1804F3118(a1, v37);
              free(v37);
            }
          }
          else if ( qword_1804F3110 != nullptr || byte_1804F2D00 != 0 )
          {
            while ( (int)v32 > 0 )
            {
              v40 = -1;
              do
                ++v40;
              while ( v31[v40] != 0 );
              if ( (int)v40 >= 512 )
              {
                LODWORD(v41) = 512;
              }
              else
              {
                v41 = -1;
                do
                  ++v41;
                while ( v31[v41] != 0 );
              }
              v42 = v41 + 1;
              v43 = (char *)sub_180025470((unsigned int)(v41 + 1));
              v44 = v43;
              if ( v43 == nullptr )
                break;
              memset(v43, 0, v42);
              v45 = -1;
              do
                ++v45;
              while ( v31[v45] != 0 );
              strncpy(v44, &v31[v45 - (int)v32], v42 - 1);
              v46 = -1;
              do
                ++v46;
              while ( v44[v46] != 0 );
              if ( (unsigned int)sub_18000A110() != 0 )
              {
                free(v44);
                break;
              }
              if ( qword_1804F3110 != nullptr )
              {
                fprintf(qword_1804F3110, "%s", v44);
              }
              else if ( byte_1804F2D00 != 0 && (unsigned int)sub_180026130(hObject) == 0 )
              {
                v47 = (FILE *)sub_180031CA0(&byte_1804F2D00, aA_1);
                v48 = v47;
                if ( v47 != nullptr )
                {
                  fprintf(v47, "%s", v44);
                  fclose(v48);
                }
                sub_18002C920(hObject[0]);
              }
              free(v44);
              LODWORD(v32) = v32 - 512;
              if ( *errno() == 0 || *errno() == 17 || *errno() == 2 )
              {
                dword_1804F3120 = 0;
              }
              else if ( dword_1804F3120 == 0 )
              {
                dword_1804F3120 = 1;
              }
            }
          }
          else if ( (unsigned int)sub_18000A130() != 1 )
          {
            MessageBoxA(nullptr, v31, aInformation_0, 0x40u);
          }
          free(v31);
        }
        free(v13);
      }
    }
    if ( a1 == 4 && v10 != nullptr )
      free(v10);
  }
}
