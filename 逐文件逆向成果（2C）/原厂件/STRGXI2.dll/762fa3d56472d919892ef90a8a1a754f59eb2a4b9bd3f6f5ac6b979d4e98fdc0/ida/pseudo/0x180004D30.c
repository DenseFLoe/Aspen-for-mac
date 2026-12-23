__int64 __fastcall sub_180004D30(_DWORD *a1)
{
  unsigned int v1; // r12d
  __int64 v2; // rax
  __int64 v3; // rbp
  int v5; // r15d
  int v6; // r13d
  bool v7; // r14
  int v8; // eax
  char v9; // cl
  CHAR *v10; // rdi
  const char **v11; // rsi
  int v12; // ebx
  __int64 v13; // rax
  void *v14; // rdi
  const char **v15; // rbx
  unsigned int v16; // ebx
  __int64 v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  _DWORD *v20; // rdi
  unsigned int v21; // [rsp+40h] [rbp-248h] BYREF
  int v22; // [rsp+44h] [rbp-244h] BYREF
  int v23; // [rsp+48h] [rbp-240h] BYREF
  int v24; // [rsp+4Ch] [rbp-23Ch] BYREF
  _DWORD *v25; // [rsp+50h] [rbp-238h]
  _DWORD v26[10]; // [rsp+58h] [rbp-230h] BYREF
  int v27[6]; // [rsp+80h] [rbp-208h] BYREF
  __int64 v28; // [rsp+98h] [rbp-1F0h]
  char String2[17]; // [rsp+1B0h] [rbp-D8h] BYREF
  int v30; // [rsp+1C1h] [rbp-C7h]
  char v31; // [rsp+1C5h] [rbp-C3h]
  _BYTE v32[128]; // [rsp+1D0h] [rbp-B8h] BYREF

  v1 = 0;
  memset(String2, 0, sizeof(String2));
  v25 = a1;
  v30 = 0;
  v31 = 0;
  sub_180001960(String2, &unk_180475398, 21);
  v2 = qword_1804EE968(0, "USB", 0, 6, 0, 0, 0);
  v3 = v2;
  if ( v2 == -1 )
    return 3;
  v27[0] = 296;
  if ( (unsigned int)qword_1804EE970(v2, v27) == 0 )
  {
    v1 = 3;
    goto LABEL_49;
  }
  v26[0] = 32;
  v5 = 0;
  if ( (unsigned int)qword_1804EE8F0(v3, 0, v26) != 0 )
  {
LABEL_6:
    v6 = 0;
    v7 = false;
    while ( 1 )
    {
      if ( v7 )
      {
LABEL_47:
        v20 = v25;
        sub_1800041D0(v3, (__int64)v26, v25);
        if ( *v20 != 0 )
          break;
LABEL_48:
        if ( (unsigned int)qword_1804EE8F0(v3, (unsigned int)++v5, v26) == 0 )
          break;
        goto LABEL_6;
      }
      v8 = qword_1804EE9B0(v26[5], v32, 200, 0, v28);
      v9 = v32[0];
      if ( v8 != 0 )
        v9 = 0;
      v32[0] = v9;
      v10 = (CHAR *)malloc(0x2002u);
      if ( v10 == nullptr )
      {
        v11 = nullptr;
        goto LABEL_20;
      }
      if ( (unsigned int)qword_1804EE908(v3, v26, 1, &v23, v10, 0x2000, &v22) != 0 )
      {
LABEL_17:
        v13 = (unsigned int)(v22 + 1);
        v10[v22] = 0;
        v10[v13] = 0;
        v11 = (const char **)sub_180003FE0(v10);
        if ( v11 != nullptr )
          goto LABEL_20;
      }
      else
      {
        while ( GetLastError() == 122 && v23 == 7 )
        {
          v12 = v22;
          free(v10);
          v10 = (CHAR *)malloc((unsigned int)(v12 + 2));
          if ( v10 == nullptr )
            goto LABEL_19;
          if ( (unsigned int)qword_1804EE908(v3, v26, 1, &v23, v10, v12, &v22) != 0 )
            goto LABEL_17;
        }
      }
      free(v10);
LABEL_19:
      v11 = nullptr;
LABEL_20:
      v14 = malloc(0x2002u);
      if ( v14 != nullptr )
      {
        if ( (unsigned int)qword_1804EE908(v3, v26, 2, &v24, v14, 0x2000, &v21) == 0 )
        {
          while ( GetLastError() == 122 && v24 == 7 )
          {
            v16 = v21;
            free(v14);
            v14 = malloc(v16 + 2);
            if ( v14 == nullptr )
              goto LABEL_29;
            if ( (unsigned int)qword_1804EE908(v3, v26, 2, &v24, v14, v16, &v21) != 0 )
              goto LABEL_27;
          }
LABEL_28:
          free(v14);
LABEL_29:
          v15 = nullptr;
          goto LABEL_30;
        }
LABEL_27:
        v17 = v21 + 1;
        *((_BYTE *)v14 + v21) = 0;
        *((_BYTE *)v14 + v17) = 0;
        v15 = (const char **)sub_180003FE0((LPCSTR)v14);
        if ( v15 == nullptr )
          goto LABEL_28;
      }
      else
      {
        v15 = nullptr;
      }
LABEL_30:
      if ( v11 != nullptr && *v11 != nullptr )
        v7 = strnicmp(*v11, String2, strlen(String2)) == 0;
      if ( v15 != nullptr && *v15 != nullptr && strnicmp(*v15, String2, strlen(String2)) == 0 )
        v7 = true;
      if ( v11 != nullptr )
      {
        v18 = (void *)*(v11 - 1);
        if ( v18 != nullptr )
          free(v18);
        free(v11 - 1);
      }
      if ( v15 != nullptr )
      {
        v19 = (void *)*(v15 - 1);
        if ( v19 != nullptr )
          free(v19);
        free(v15 - 1);
      }
      if ( ++v6 >= 1 )
      {
        if ( !v7 )
          goto LABEL_48;
        goto LABEL_47;
      }
    }
  }
LABEL_49:
  qword_1804EE978(v3);
  return v1;
}
