__int64 __fastcall sub_1801B7A00(__int64 a1)
{
  BOOL v1; // r14d
  int v3; // r15d
  __int64 result; // rax
  __int64 v5; // rbx
  void **v6; // rsi
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  char *v9; // rcx
  __int64 v10; // rdi
  char v11; // al
  __int64 v12; // rbx
  unsigned int v13; // eax
  char *v14; // rcx
  __int64 v15; // rdi
  char v16; // al
  __int64 v17; // rbx
  char *v18; // rcx
  __int64 v19; // rdi
  char v20; // al
  __int64 v21; // rbx
  char *v22; // rcx
  __int64 v23; // rdi
  char v24; // al
  __int64 v25; // rbx
  char *v26; // rcx
  __int64 v27; // rdi
  char v28; // al
  char *v29; // rcx
  __int64 v30; // rdi
  char v31; // al
  __int64 v32; // rbx
  char *v33; // rcx
  __int64 v34; // rdi
  char v35; // al
  __int64 v36; // rbx
  char *v37; // rcx
  char v38; // al
  __int64 v39; // rbx
  char v40; // al
  char *v41; // rax
  __int64 v42; // rbx
  char v43; // al
  char *v44; // rax
  __int64 v45; // rbx
  char *v46; // rcx
  __int64 v47; // rdi
  char v48; // al
  char *v49; // rcx
  __int64 v50; // rdi
  char v51; // al
  __int64 v52; // rbx
  char *v53; // rcx
  __int64 v54; // rdi
  char v55; // al
  __int64 v56; // rbx
  char *v57; // rcx
  __int64 v58; // rdi
  char v59; // al
  __int64 v60; // rbx
  char *v61; // rcx
  __int64 v62; // rdi
  char v63; // al
  __int64 v64; // rbx
  __int64 v65; // rbx
  char *v66; // rcx
  __int64 v67; // rdi
  char v68; // al
  char *v69; // rcx
  __int64 v70; // rdi
  char v71; // al
  char *v72; // rcx
  char v73; // al
  char *v74; // rcx
  __int64 v75; // rdi
  char v76; // al
  char *v77; // rcx
  __int64 v78; // rdi
  char v79; // al
  char *v80; // rcx
  char v81; // al
  char *v82; // rcx
  __int64 v83; // rdi
  char v84; // al
  char *v85; // rcx
  __int64 v86; // rdi
  char v87; // al
  char *v88; // rcx
  char v89; // al
  int v90; // [rsp+50h] [rbp-B0h] BYREF
  struct _stat64i32 v91; // [rsp+58h] [rbp-A8h] BYREF
  struct _stat64i32 Stat; // [rsp+88h] [rbp-78h] BYREF
  char v93[512]; // [rsp+C0h] [rbp-40h] BYREF
  BYTE String1[1040]; // [rsp+2C0h] [rbp+1C0h] BYREF
  CHAR Buffer[1040]; // [rsp+6D0h] [rbp+5D0h] BYREF
  BYTE Data[1040]; // [rsp+AE0h] [rbp+9E0h] BYREF
  char v97[512]; // [rsp+EF0h] [rbp+DF0h] BYREF
  char String2[1040]; // [rsp+10F0h] [rbp+FF0h] BYREF
  char v99[1040]; // [rsp+1500h] [rbp+1400h] BYREF
  char v100[1040]; // [rsp+1910h] [rbp+1810h] BYREF
  char Str[1040]; // [rsp+1D20h] [rbp+1C20h] BYREF
  char v102[1040]; // [rsp+2130h] [rbp+2030h] BYREF

  v1 = true;
  v3 = 1;
  if ( a1 == 0 )
    return 898;
  sub_18014A3D0(0x410u, (__int64)Data);
  sub_18014A290((__int64)String1, 0x410u);
  v5 = 0;
  v6 = (void **)&unk_180559D08;
  qword_180559D18 = 0;
  v7 = sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&unk_180559D08, 0, 0, (__int64)&v90);
  if ( v7 != 0 )
  {
    do
      free(*v6++);
    while ( (__int64)v6 < (__int64)&qword_180559D18 );
    return v7;
  }
  if ( dword_180559D38 != 0 )
  {
    sub_1801B67F0(Data);
    goto LABEL_175;
  }
  if ( sub_1801B66B0((LPBYTE)String2, 0x410u) != 0 )
  {
    sub_1801B2F90((unsigned int *)&v90);
    v65 = -1;
    v90 = -1;
    sprintf(Buffer, "%s%s%s", (const char *)Data, asc_1804DBEE4, aLsprst7Dll_33);
    sprintf(v93, "%s%s%s", (const char *)String1, asc_1804DBEFC, aLsprst7Dll_34);
    if ( dword_180559D30 != 0 )
    {
      if ( dword_180559D30 == 1 && dword_180559D34 == 0 )
      {
        if ( (unsigned int)sub_1801BAF00(v93, 0) == -1 )
        {
          if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
          {
            sub_1801B67F0(String1);
            v88 = v93;
            do
            {
              v89 = *v88++;
              v88[a1 - (_QWORD)v93 + 155] = v89;
            }
            while ( v89 != 0 );
            goto LABEL_170;
          }
          sub_1801B67F0(String1);
          v85 = v93;
          v86 = a1 - (_QWORD)v93;
          do
          {
            v87 = *v85++;
            v85[v86 + 155] = v87;
          }
          while ( v87 != 0 );
          result = sub_1801F4F80(&v90, v93, Buffer, 0);
          if ( (_DWORD)result != 0 )
            return result;
          do
            ++v65;
          while ( String1[v65] != 0 );
        }
        else
        {
          sub_1801B67F0(String1);
          v82 = v93;
          v83 = a1 - (_QWORD)v93;
          do
          {
            v84 = *v82++;
            v82[v83 + 155] = v84;
          }
          while ( v84 != 0 );
          do
            ++v65;
          while ( Data[v65] != 0 );
        }
        sub_1801BA9B0(String1);
        goto LABEL_172;
      }
    }
    else
    {
      if ( dword_180559D34 == 1 )
      {
        if ( (unsigned int)sub_1801BAF00(Buffer, 0) != -1 )
        {
          sub_1801B67F0(Data);
          v66 = Buffer;
          v67 = a1 - (_QWORD)Buffer;
          do
          {
            v68 = *v66++;
            v66[v67 + 155] = v68;
          }
          while ( v68 != 0 );
          do
            ++v65;
          while ( Data[v65] != 0 );
LABEL_151:
          sub_1801BA9B0(Data);
          goto LABEL_172;
        }
        if ( (unsigned int)sub_1801BAF00(v93, 0) != -1 )
        {
          sub_1801B67F0(Data);
          v69 = Buffer;
          v70 = a1 - (_QWORD)Buffer;
          do
          {
            v71 = *v69++;
            v69[v70 + 155] = v71;
          }
          while ( v71 != 0 );
          result = sub_1801F4F80(&v90, Buffer, v93, 0);
          if ( (_DWORD)result != 0 )
            return result;
          do
            ++v65;
          while ( Data[v65] != 0 );
          goto LABEL_151;
        }
        sub_1801B67F0(Data);
        v72 = Buffer;
        do
        {
          v73 = *v72++;
          v72[a1 - (_QWORD)Buffer + 155] = v73;
        }
        while ( v73 != 0 );
        goto LABEL_170;
      }
      if ( dword_180559D34 == 0 )
      {
        if ( (unsigned int)sub_1801BAF00(Buffer, 0) != -1 )
        {
          sub_1801B67F0(Data);
          v74 = Buffer;
          v75 = a1 - (_QWORD)Buffer;
          do
          {
            v76 = *v74++;
            v74[v75 + 155] = v76;
          }
          while ( v76 != 0 );
          do
            ++v65;
          while ( Data[v65] != 0 );
          goto LABEL_151;
        }
        if ( (unsigned int)sub_1801BAF00(v93, 0) != -1 )
        {
          sub_1801B67F0(String1);
          v77 = v93;
          v78 = a1 - (_QWORD)v93;
          do
          {
            v79 = *v77++;
            v77[v78 + 155] = v79;
          }
          while ( v79 != 0 );
          do
            ++v65;
          while ( Data[v65] != 0 );
          goto LABEL_151;
        }
        sub_1801B67F0(String1);
        v80 = v93;
        do
        {
          v81 = *v80++;
          v80[a1 - (_QWORD)v93 + 155] = v81;
        }
        while ( v81 != 0 );
LABEL_170:
        sub_1801B8CD0(a1);
        goto LABEL_172;
      }
    }
    dword_180559D38 = 1;
    goto LABEL_172;
  }
  if ( stricmp((const char *)String1, String2) == 0 )
    v3 = 0;
  else
    v1 = stricmp((const char *)Data, String2) != 0;
  sprintf(Buffer, "%s%s%s", String2, asc_1804DBD84, aLsprst7Dll_18);
  if ( dword_180559D30 != 0 )
  {
    if ( dword_180559D30 == 1 && !v1 )
    {
      if ( dword_180559D34 != 0 )
        goto LABEL_172;
      if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
      {
        v8 = sub_1801BA500(String1, 1040);
        if ( v8 != 0 )
          goto LABEL_114;
        sprintf(v93, "%s%s%s", (const char *)String1, asc_1804DBE0C, aLsprst7Dll_24);
        v29 = v93;
        v30 = a1 - (_QWORD)v93;
        do
        {
          v31 = *v29++;
          v29[v30 + 155] = v31;
        }
        while ( v31 != 0 );
        v32 = -1;
        do
          ++v32;
        while ( String1[v32] != 0 );
      }
      else
      {
        sprintf(v93, "%s%s%s", (const char *)String1, asc_1804DBE24, aLsprst7Dll_25);
        sub_1801F4F80(&v90, Buffer, v93, 0);
        v33 = v93;
        v34 = a1 - (_QWORD)v93;
        do
        {
          v35 = *v33++;
          v33[v34 + 155] = v35;
        }
        while ( v35 != 0 );
        v36 = -1;
        do
          ++v36;
        while ( String1[v36] != 0 );
      }
LABEL_108:
      sub_1801B67F0(String1);
      goto LABEL_172;
    }
  }
  else
  {
    if ( !v1 )
    {
      if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
      {
        v8 = sub_1801BA500(Data, 1040);
        if ( v8 == 0 )
        {
          sprintf(v93, "%s%s%s", (const char *)Data, asc_1804DBDC4, aLsprst7Dll_21);
          v18 = v93;
          v19 = a1 - (_QWORD)v93;
          do
          {
            v20 = *v18++;
            v18[v19 + 155] = v20;
          }
          while ( v20 != 0 );
          v21 = -1;
          do
            ++v21;
          while ( Data[v21] != 0 );
          goto LABEL_124;
        }
        goto LABEL_114;
      }
      if ( dword_180559D34 == 0 )
      {
        v99[0] = 0;
        sprintf(v99, "%s%s%s", String2, asc_1804DBDDC, aLsprst7Dll_22);
        sprintf(v97, "%s%s%s", (const char *)String1, asc_1804DBDF4, aLsprst7Dll_23);
        sub_1801F4F80(&v90, v99, v97, 0);
        v22 = v97;
        v23 = a1 - (_QWORD)v97;
        do
        {
          v24 = *v22++;
          v22[v23 + 155] = v24;
        }
        while ( v24 != 0 );
        v25 = -1;
        do
          ++v25;
        while ( String1[v25] != 0 );
        goto LABEL_108;
      }
      v26 = Buffer;
      v27 = a1 - (_QWORD)Buffer;
      do
      {
        v28 = *v26++;
        v26[v27 + 155] = v28;
      }
      while ( v28 != 0 );
LABEL_172:
      if ( v90 == -1 )
        return 0;
LABEL_175:
      sub_1801B2F90((unsigned int *)&v90);
      return 0;
    }
    if ( v3 == 1 )
    {
      if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
      {
        v8 = sub_1801BA500(Data, 1040);
        if ( v8 == 0 )
        {
          sprintf(v93, "%s%s%s", (const char *)Data, asc_1804DBD94, aLsprst7Dll_19);
          v9 = v93;
          v10 = a1 - (_QWORD)v93;
          do
          {
            v11 = *v9++;
            v9[v10 + 155] = v11;
          }
          while ( v11 != 0 );
          v12 = -1;
          do
            ++v12;
          while ( Data[v12] != 0 );
LABEL_124:
          sub_1801B67F0(Data);
          goto LABEL_172;
        }
      }
      else
      {
        sprintf(v93, "%s%s%s", (const char *)Data, asc_1804DBDAC, aLsprst7Dll_20);
        v13 = sub_1801F4F80(&v90, Buffer, v93, 0);
        v8 = v13;
        if ( v13 == 0 || v13 == 806 )
        {
          v14 = v93;
          v15 = a1 - (_QWORD)v93;
          do
          {
            v16 = *v14++;
            v14[v15 + 155] = v16;
          }
          while ( v16 != 0 );
          v17 = -1;
          do
            ++v17;
          while ( Data[v17] != 0 );
          goto LABEL_124;
        }
      }
LABEL_114:
      sub_1801B2F90((unsigned int *)&v90);
      return v8;
    }
  }
  if ( dword_180559D34 != 0 )
  {
    if ( dword_180559D34 == 1 && v3 == 0 && dword_180559D30 == 0 )
    {
      sprintf(v93, "%s%s%s", (const char *)Data, asc_1804DBEB4, aLsprst7Dll_31);
      if ( (unsigned int)sub_1801BAF00(Buffer, 0) != -1 )
      {
        v102[0] = 0;
        sprintf(v102, "%s%s%s", String2, asc_1804DBECC, aLsprst7Dll_32);
        sub_1801F4F80(&v90, v102, v93, 0);
        v61 = v93;
        v62 = a1 - (_QWORD)v93;
        do
        {
          v63 = *v61++;
          v61[v62 + 155] = v63;
        }
        while ( v63 != 0 );
        v64 = -1;
        do
          ++v64;
        while ( Data[v64] != 0 );
        goto LABEL_124;
      }
      v8 = sub_1801BA500(Data, 1040);
      if ( v8 == 0 )
      {
        v57 = v93;
        v58 = a1 - (_QWORD)v93;
        do
        {
          v59 = *v57++;
          v57[v58 + 155] = v59;
        }
        while ( v59 != 0 );
        v60 = -1;
        do
          ++v60;
        while ( Data[v60] != 0 );
        goto LABEL_124;
      }
      goto LABEL_114;
    }
    goto LABEL_172;
  }
  if ( v3 != 0 )
  {
    if ( !v1 )
      goto LABEL_172;
    if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
    {
      v8 = sub_1801BA500(String1, 1040);
      if ( v8 != 0 )
        goto LABEL_114;
      sprintf(v93, "%s%s%s", (const char *)String1, asc_1804DBE84, aLsprst7Dll_29);
      v49 = v93;
      v50 = a1 - (_QWORD)v93;
      do
      {
        v51 = *v49++;
        v49[v50 + 155] = v51;
      }
      while ( v51 != 0 );
      v52 = -1;
      do
        ++v52;
      while ( String1[v52] != 0 );
    }
    else
    {
      sprintf(v93, "%s%s%s", (const char *)String1, asc_1804DBE9C, aLsprst7Dll_30);
      v8 = sub_1801F4F80(&v90, Buffer, v93, 0);
      if ( v8 != 0 )
        goto LABEL_114;
      v53 = v93;
      v54 = a1 - (_QWORD)v93;
      do
      {
        v55 = *v53++;
        v53[v54 + 155] = v55;
      }
      while ( v55 != 0 );
      v56 = -1;
      do
        ++v56;
      while ( String1[v56] != 0 );
    }
    goto LABEL_108;
  }
  if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
  {
    v8 = sub_1801BA500(String1, 1040);
    if ( v8 != 0 )
      goto LABEL_114;
    sprintf(v93, "%s%s%s", (const char *)String1, asc_1804DBE3C, aLsprst7Dll_26);
    v37 = v93;
    do
    {
      v38 = *v37++;
      v37[a1 - (_QWORD)v93 + 155] = v38;
    }
    while ( v38 != 0 );
    v39 = -1;
    do
      ++v39;
    while ( String1[v39] != 0 );
    sub_1801B67F0(String1);
    goto LABEL_92;
  }
  if ( (unsigned int)sub_1801BB650((int)&v90) == 0 )
  {
    if ( (unsigned int)sub_1801496A0(Buffer, &v91) != -1 )
    {
      if ( v91.st_size == 0 )
      {
        sub_1801494F0(Buffer);
        do
        {
          v43 = Buffer[v5++];
          v99[v5 + 1039] = v43;
        }
        while ( v43 != 0 );
        v44 = strrchr(v100, 92);
        if ( v44 != nullptr )
          *v44 = 0;
        if ( (unsigned int)sub_1801B31A0((unsigned int *)&v90, Buffer, v100) != 0 )
        {
          v8 = sub_1801BA500(String1, 1040);
          if ( v8 != 0 )
            goto LABEL_114;
        }
        v45 = -1;
        do
          ++v45;
        while ( String1[v45] != 0 );
        sub_1801B67F0(String1);
      }
      sprintf(v93, "%s%s%s", String1, asc_1804DBE6C, aLsprst7Dll_28);
      goto LABEL_92;
    }
    sub_1801B2F90((unsigned int *)&v90);
    return 805;
  }
  if ( (unsigned int)sub_1801496A0(Buffer, &Stat) == -1 )
    return 805;
  do
  {
    v40 = Buffer[v5++];
    v100[v5 + 1039] = v40;
  }
  while ( v40 != 0 );
  v41 = strrchr(Str, 92);
  if ( v41 != nullptr )
    *v41 = 0;
  if ( (unsigned int)sub_1801B31A0((unsigned int *)&v90, Buffer, Str) == 0
    || (_DWORD)(result = sub_1801BA500(String1, 1040)) == 0 )
  {
    v42 = -1;
    do
      ++v42;
    while ( String1[v42] != 0 );
    sub_1801B67F0(String1);
    sprintf(v93, "%s%s%s", String1, asc_1804DBE54, aLsprst7Dll_27);
LABEL_92:
    v46 = v93;
    v47 = a1 - (_QWORD)v93;
    do
    {
      v48 = *v46++;
      v46[v47 + 155] = v48;
    }
    while ( v48 != 0 );
    goto LABEL_172;
  }
  return result;
}
