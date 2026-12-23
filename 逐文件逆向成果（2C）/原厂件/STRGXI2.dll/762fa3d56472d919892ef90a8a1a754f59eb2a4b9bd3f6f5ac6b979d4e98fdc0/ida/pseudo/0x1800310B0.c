__int64 __fastcall sub_1800310B0(_QWORD *a1, const CHAR *a2, const char *a3, const char *a4)
{
  int v4; // r14d
  int v8; // ebx
  FILE *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  size_t v13; // r8
  size_t v14; // r8
  FILE *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  int v19; // ebx
  __int64 v20; // rdi
  const char *v21; // rdx
  size_t v22; // r8
  int v23; // ebx
  __int64 v24; // rdi
  const char *v25; // rdx
  size_t v26; // r8
  _WORD *v27; // rax
  _WORD *v28; // rax
  _WORD *v29; // rax
  const char *v30; // r9
  unsigned __int64 v31; // r8
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // rax
  __int64 v36; // rax
  bool v37; // zf
  void *v38; // rbx
  __int64 v39; // r8
  const char *v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  unsigned __int64 v44; // rdx
  char *v45; // r9
  __int64 v46; // rax
  char *v47; // rbx
  __int64 v48; // r8
  char Str1[8]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v52; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v53; // [rsp+3Ch] [rbp-C4h]
  char Str2[528]; // [rsp+240h] [rbp+140h] BYREF
  char Buffer[528]; // [rsp+450h] [rbp+350h] BYREF

  v4 = -1;
  v8 = 100;
  if ( a2 == nullptr || *a2 == 0 )
    return 0;
  v9 = (FILE *)sub_180031CA0(a2, aR_34);
  if ( v9 == nullptr )
    return 0;
  snprintf(Str2, 0x201u, "[%s %s]", a3, a4);
  Str2[513] = 0;
  snprintf(Buffer, 0x201u, "[%s *]", a3);
  Buffer[513] = 0;
  while ( feof(v9) == 0 )
  {
    Str1[0] = 0;
    if ( fgets(Str1, 514, v9) == nullptr )
      break;
    v11 = -1;
    do
      ++v11;
    while ( Str1[v11] != 0 );
    if ( Str1[v11 - 1] == 10 )
    {
      v12 = v11 - 1;
      if ( v12 >= 0x202 )
        _report_rangecheckfailure(Str1, v10);
      Str1[v12] = 0;
    }
    sub_180031820(Str1);
    sub_180028290(Str1);
    v13 = -1;
    do
      ++v13;
    while ( Str2[v13] != 0 );
    if ( strncmp(Str1, Str2, v13) == 0 )
    {
      v8 = 0;
      v4 = ftell(v9);
      break;
    }
    v14 = -1;
    do
      ++v14;
    while ( Buffer[v14] != 0 );
    if ( strncmp(Str1, Buffer, v14) == 0 && v8 > 1 )
    {
      v8 = 1;
      v4 = ftell(v9);
    }
    if ( (strncmp(Str1, asc_180491B94, 5u) == 0 || strncmp(Str1, asc_180491B04, 2u) == 0) && v8 > 2 )
    {
      v8 = 2;
      v4 = ftell(v9);
    }
  }
  rewind(v9);
  v15 = v9;
  if ( v8 > 3 )
  {
LABEL_95:
    fclose(v15);
    return 0;
  }
  if ( fseek(v9, v4, 0) != -1 )
  {
    do
    {
LABEL_28:
      Str1[0] = 0;
      if ( fgets(Str1, 514, v9) == nullptr )
        goto LABEL_94;
      v17 = -1;
      do
        ++v17;
      while ( Str1[v17] != 0 );
      if ( Str1[v17 - 1] == 10 )
      {
        v18 = v17 - 1;
        if ( v18 >= 0x202 )
          _report_rangecheckfailure(Str1, v16);
        Str1[v18] = 0;
      }
      sub_180031820(Str1);
      sub_180028290(Str1);
    }
    while ( Str1[0] == 0 );
    if ( Str1[0] == 91 )
    {
LABEL_94:
      v15 = v9;
      goto LABEL_95;
    }
    v19 = 53;
    v20 = 53;
    while ( 1 )
    {
      v21 = off_180491770[v20];
      v22 = -1;
      do
        ++v22;
      while ( v21[v22] != 0 );
      if ( strncmp(Str1, v21, v22) == 0 )
        break;
      ++v19;
      ++v20;
      if ( v19 > 61 )
      {
        sub_1800281C0(Str1);
        v23 = 0;
        v24 = 0;
        do
        {
          v25 = off_180491770[v24];
          v26 = -1;
          do
            ++v26;
          while ( v25[v26] != 0 );
          if ( strncmp(Str1, v25, v26) == 0 )
          {
            v30 = off_180491770[v24];
            v31 = 0;
            v32 = -1;
            do
              ++v32;
            while ( v30[v32] != 0 );
            LODWORD(v32) = v32 + 1;
            v33 = -1;
            v34 = (unsigned int)v32;
            do
              ++v33;
            while ( Str1[v33] != 0 );
            if ( (unsigned int)v32 < v33 )
            {
              do
              {
                v32 = (unsigned int)(v32 + 1);
                Str1[v31++] = Str1[v34];
                v35 = -1;
                v34 = (unsigned int)v32;
                do
                  ++v35;
                while ( Str1[v35] != 0 );
              }
              while ( (unsigned int)v32 < v35 );
              if ( v31 >= 0x202 )
                _report_rangecheckfailure(v32, (unsigned int)v32);
            }
            Str1[v31] = 0;
            if ( strcmp(Str1, v30) == 0 )
              goto LABEL_28;
            v36 = -1;
            do
              v37 = Str1[++v36] == 0;
            while ( !v37 );
            v38 = sub_180025470((unsigned int)(v36 + 1));
            if ( v38 != nullptr )
            {
              v39 = -1;
              do
                ++v39;
              while ( Str1[v39] != 0 );
              sub_18002F740(v38, Str1, v39 + 1);
              a1[v24] = v38;
              goto LABEL_28;
            }
            goto LABEL_93;
          }
          ++v23;
          ++v24;
        }
        while ( v23 < 53 );
        if ( strncmp(Str1, aComment, 7u) == 0 )
        {
          if ( *off_180491980[0] == v52 )
            goto LABEL_28;
          v27 = sub_180025470(5u);
          if ( v27 != nullptr )
          {
            *v27 = v52;
            a1[66] = v27;
            goto LABEL_28;
          }
          goto LABEL_93;
        }
        if ( strncmp(Str1, aSubfDelim1, 0xBu) == 0 )
        {
          if ( *off_180491988[0] == v53 )
            goto LABEL_28;
          v28 = sub_180025470(5u);
          if ( v28 != nullptr )
          {
            *v28 = v53;
            a1[67] = v28;
            goto LABEL_28;
          }
          goto LABEL_93;
        }
        if ( strncmp(Str1, aSubfDelim2, 0xBu) == 0 && *off_180491990 != v53 )
        {
          v29 = sub_180025470(5u);
          if ( v29 == nullptr )
            goto LABEL_93;
          *v29 = v53;
          a1[68] = v29;
        }
        goto LABEL_28;
      }
    }
    v40 = off_180491770[v20];
    v41 = -1;
    do
      v37 = v40[++v41] == 0;
    while ( !v37 );
    v42 = -1;
    if ( Str1[v41] == 32 )
    {
      do
        ++v42;
      while ( v40[v42] != 0 );
      v43 = (unsigned int)(v42 + 2);
    }
    else
    {
      do
        ++v42;
      while ( v40[v42] != 0 );
      v43 = (unsigned int)(v42 + 1);
    }
    if ( Str1[v43] == 32 )
      LODWORD(v43) = v43 + 1;
    v44 = 0;
    v45 = &Str1[(unsigned int)v43];
    if ( *v45 != 0 )
    {
      do
      {
        v43 = (unsigned int)(v43 + 1);
        Str1[v44++] = *v45;
        v45 = &Str1[(unsigned int)v43];
      }
      while ( *v45 != 0 );
      if ( v44 >= 0x202 )
        _report_rangecheckfailure(v43, v44);
    }
    Str1[v44] = 0;
    if ( strcmp(Str1, v40) == 0 )
      goto LABEL_28;
    v46 = -1;
    do
      v37 = Str1[++v46] == 0;
    while ( !v37 );
    v47 = (char *)sub_180025470((unsigned int)(v46 + 1));
    if ( v47 != nullptr )
    {
      v48 = -1;
      do
        ++v48;
      while ( Str1[v48] != 0 );
      strncpy(v47, Str1, v48 + 1);
      a1[v20] = v47;
      goto LABEL_28;
    }
  }
LABEL_93:
  fclose(v9);
  return 2;
}
