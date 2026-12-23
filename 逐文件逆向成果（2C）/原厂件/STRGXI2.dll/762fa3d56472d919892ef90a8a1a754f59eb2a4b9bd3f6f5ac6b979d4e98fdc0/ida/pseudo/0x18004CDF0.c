__int64 __fastcall sub_18004CDF0(__int64 *a1, __int64 *a2, int a3)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  __int64 result; // rax
  unsigned int v9; // ebx
  FILE *v10; // rax
  unsigned int v11; // ebx
  char *v12; // rax
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // rax
  bool v17; // zf
  char *v18; // rcx
  char *v19; // rdx
  char v20; // al
  int v21; // ecx
  __int64 v22; // rax
  char *v23; // rcx
  char *v24; // rdx
  char v25; // al
  int v26; // ecx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // rax
  char *v30; // rcx
  char *v31; // rdx
  char v32; // al
  char *v33; // rax
  int v34; // ecx
  int v35; // edx
  _QWORD *v36; // rax
  _QWORD *v37; // rbx
  __int64 v38; // rax
  char *v39; // rax
  char *v40; // rdx
  char v41; // cl
  _QWORD *v42; // rax
  _QWORD *v43; // rbx
  __int64 v44; // rax
  char *v45; // rax
  char *v46; // rdx
  char v47; // cl
  int v48; // ecx
  int v49; // edx
  _QWORD *v50; // rax
  _QWORD *v51; // rbx
  __int64 v52; // rax
  char *v53; // rax
  char *v54; // rdx
  char v55; // cl
  __int64 v56; // rdi
  __int64 v57; // rsi
  __int64 v58; // rdi
  __int64 v59; // rsi
  _BYTE v60[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v61; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v62[4]; // [rsp+60h] [rbp-A0h] BYREF
  CHAR v63[112]; // [rsp+70h] [rbp-90h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+E0h] [rbp-20h] BYREF
  char v65[2512]; // [rsp+4F0h] [rbp+3F0h] BYREF
  char v66[1040]; // [rsp+EC0h] [rbp+DC0h] BYREF

  v6 = nullptr;
  v7 = nullptr;
  result = sub_18004CA80(MultiByteStr, v66);
  if ( (_DWORD)result != 0 )
    return result;
  result = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_1804FA5E8, 0, 0, (__int64)v60);
  if ( (_DWORD)result != 0 )
    return result;
  if ( (((unsigned int)sub_18008BD50(v60, MultiByteStr, 0) - 813) & 0xFFFFFFFD) == 0 )
  {
    v9 = sub_18008D660(v60, MultiByteStr, v66);
    if ( v9 != 0 )
      goto LABEL_109;
    if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) != -1 )
      sub_18001F070(MultiByteStr);
    v9 = sub_18008BD50(v60, MultiByteStr, 0);
    if ( v9 != 0 )
      goto LABEL_109;
  }
  if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 )
  {
    v10 = sub_180031CA0(MultiByteStr, aW_6);
    if ( v10 == nullptr )
    {
      sub_18008BAD0(v60, MultiByteStr, v66, 0);
      sub_18008D450(v60);
      return 898;
    }
    fclose(v10);
    sub_18001F070(MultiByteStr);
  }
  v11 = sub_18008E010((unsigned int)v62, 0, 0, 0, 0, 0, 0, 0);
  if ( v11 != 0 )
  {
    sub_18008BAD0(v60, MultiByteStr, v66, 0);
    sub_18008D450(v60);
    return v11;
  }
  v9 = sub_18008E220(v62[0], MultiByteStr, 0, &v61, 3, 0);
  if ( v9 != 0 )
  {
LABEL_108:
    sub_18008E1E0(v62);
    sub_18008BAD0(v60, MultiByteStr, v66, 0);
LABEL_109:
    sub_18008D450(v60);
    return v9;
  }
  if ( (unsigned int)sub_18008E730(v61, v63) != 0 )
  {
    sub_18008E4D0(&v61, 3);
    sub_18008E1E0(v62);
    sub_18008BAD0(v60, MultiByteStr, v66, 0);
    sub_18008D450(v60);
    return 1;
  }
  v9 = sub_18008F780(v61, (unsigned int)v63, (unsigned int)aStatus_9, 2501, (__int64)v65);
  if ( v9 != 0 )
  {
LABEL_107:
    sub_18008E4D0(&v61, 3);
    goto LABEL_108;
  }
  v12 = v65;
  if ( a3 != 0 )
  {
    do
    {
      v26 = (unsigned __int8)v12[a2_1 - v65];
      v27 = (unsigned __int8)*v12 - v26;
      if ( v27 != 0 )
        break;
      ++v12;
    }
    while ( v26 != 0 );
    if ( v27 == 0 )
      goto LABEL_48;
    v6 = sub_180025470(0x10u);
    if ( v6 != nullptr )
    {
      *v6 = 0;
      v6[1] = 0;
      v28 = v61;
      *a1 = (__int64)v6;
      v9 = sub_18008F780(v28, (unsigned int)v63, (unsigned int)aCommuterCode_5, 2500, (__int64)v65);
      if ( v9 != 0 )
        goto LABEL_98;
      v29 = -1;
      do
        v17 = v65[++v29] == 0;
      while ( !v17 );
      v30 = (char *)sub_180025470((unsigned int)(v29 + 1));
      *v6 = v30;
      if ( v30 != nullptr )
      {
        v31 = v65;
        do
        {
          v32 = *v31;
          ++v30;
          ++v31;
          *(v30 - 1) = v32;
        }
        while ( v32 != 0 );
        goto LABEL_48;
      }
    }
    goto LABEL_97;
  }
  do
  {
    v13 = (unsigned __int8)v12[a1_4 - v65];
    v14 = (unsigned __int8)*v12 - v13;
    if ( v14 != 0 )
      break;
    ++v12;
  }
  while ( v13 != 0 );
  if ( v14 == 0 )
  {
    v6 = sub_180025470(0x10u);
    if ( v6 == nullptr )
      goto LABEL_97;
    *v6 = 0;
    v6[1] = 0;
    v15 = v61;
    *a1 = (__int64)v6;
    v9 = sub_18008F780(v15, (unsigned int)v63, (unsigned int)aCommuterCode_3, 2500, (__int64)v65);
    if ( v9 != 0 )
      goto LABEL_98;
    v16 = -1;
    do
      v17 = v65[++v16] == 0;
    while ( !v17 );
    v18 = (char *)sub_180025470((unsigned int)(v16 + 1));
    *v6 = v18;
    if ( v18 == nullptr )
    {
LABEL_97:
      v9 = 0xC8001007;
      goto LABEL_98;
    }
    v19 = v65;
    do
    {
      v20 = *v19;
      ++v18;
      ++v19;
      *(v18 - 1) = v20;
    }
    while ( v20 != 0 );
  }
  if ( strcmp(v65, a2_0) == 0 )
  {
    v7 = sub_180025470(0x10u);
    if ( v7 != nullptr )
    {
      *v7 = 0;
      v7[1] = 0;
      v21 = v61;
      *a2 = (__int64)v7;
      v9 = sub_18008F780(v21, (unsigned int)v63, (unsigned int)aCommuterCode_4, 2500, (__int64)v65);
      if ( v9 == 0 )
      {
        v22 = -1;
        do
          v17 = v65[++v22] == 0;
        while ( !v17 );
        v23 = (char *)sub_180025470((unsigned int)(v22 + 1));
        *v7 = v23;
        if ( v23 != nullptr )
        {
          v24 = v65;
          do
          {
            v25 = *v24;
            ++v23;
            ++v24;
            *(v23 - 1) = v25;
          }
          while ( v25 != 0 );
          goto LABEL_48;
        }
        goto LABEL_97;
      }
LABEL_98:
      v56 = *a1;
      if ( *a1 != 0 )
      {
        do
        {
          v57 = *(_QWORD *)(v56 + 8);
          if ( *(_QWORD *)v56 != 0 )
          {
            free(*(void **)v56);
            *(_QWORD *)v56 = 0;
          }
          free((void *)v56);
          v56 = v57;
        }
        while ( v57 != 0 );
      }
      *a1 = 0;
      v58 = *a2;
      if ( *a2 != 0 )
      {
        do
        {
          v59 = *(_QWORD *)(v58 + 8);
          if ( *(_QWORD *)v58 != 0 )
          {
            free(*(void **)v58);
            *(_QWORD *)v58 = 0;
          }
          free((void *)v58);
          v58 = v59;
        }
        while ( v59 != 0 );
      }
      *a2 = 0;
      goto LABEL_107;
    }
    goto LABEL_97;
  }
LABEL_48:
  while ( (unsigned int)sub_18008EAE0(v61, v63) != 15 )
  {
    v9 = sub_18008F780(v61, (unsigned int)v63, (unsigned int)aStatus_10, 2500, (__int64)v65);
    if ( v9 != 0 )
      goto LABEL_98;
    v33 = v65;
    if ( a3 != 0 )
    {
      do
      {
        v48 = (unsigned __int8)v33[a2_3 - v65];
        v49 = (unsigned __int8)*v33 - v48;
        if ( v49 != 0 )
          break;
        ++v33;
      }
      while ( v48 != 0 );
      if ( v49 != 0 )
      {
        v9 = sub_18008F780(v61, (unsigned int)v63, (unsigned int)aCommuterCode_8, 2500, (__int64)v65);
        if ( v9 != 0 )
          goto LABEL_98;
        v50 = sub_180025470(0x10u);
        v51 = v50;
        if ( v6 != nullptr )
        {
          if ( v50 == nullptr )
            goto LABEL_97;
          *v50 = 0;
          v50[1] = 0;
          v6[1] = v50;
        }
        else
        {
          if ( v50 == nullptr )
            goto LABEL_97;
          *v50 = 0;
          v50[1] = 0;
          *a1 = (__int64)v50;
        }
        v52 = -1;
        do
          v17 = v65[++v52] == 0;
        while ( !v17 );
        v53 = (char *)sub_180025470((unsigned int)(v52 + 1));
        *v51 = v53;
        if ( v53 == nullptr )
          goto LABEL_97;
        v54 = v65;
        do
        {
          v55 = *v54;
          ++v53;
          ++v54;
          *(v53 - 1) = v55;
        }
        while ( v55 != 0 );
        v6 = v51;
      }
    }
    else
    {
      do
      {
        v34 = (unsigned __int8)v33[a1_5 - v65];
        v35 = (unsigned __int8)*v33 - v34;
        if ( v35 != 0 )
          break;
        ++v33;
      }
      while ( v34 != 0 );
      if ( v35 == 0 )
      {
        v9 = sub_18008F780(v61, (unsigned int)v63, (unsigned int)aCommuterCode_6, 2500, (__int64)v65);
        if ( v9 != 0 )
          goto LABEL_98;
        v36 = sub_180025470(0x10u);
        v37 = v36;
        if ( v6 != nullptr )
        {
          if ( v36 == nullptr )
            goto LABEL_97;
          *v36 = 0;
          v36[1] = 0;
          v6[1] = v36;
        }
        else
        {
          if ( v36 == nullptr )
            goto LABEL_97;
          *v36 = 0;
          v36[1] = 0;
          *a1 = (__int64)v36;
        }
        v38 = -1;
        do
          v17 = v65[++v38] == 0;
        while ( !v17 );
        v39 = (char *)sub_180025470((unsigned int)(v38 + 1));
        *v37 = v39;
        if ( v39 == nullptr )
          goto LABEL_97;
        v40 = v65;
        do
        {
          v41 = *v40;
          ++v39;
          ++v40;
          *(v39 - 1) = v41;
        }
        while ( v41 != 0 );
        v6 = v37;
      }
      if ( strcmp(v65, a2_2) == 0 )
      {
        v9 = sub_18008F780(v61, (unsigned int)v63, (unsigned int)aCommuterCode_7, 2500, (__int64)v65);
        if ( v9 != 0 )
          goto LABEL_98;
        v42 = sub_180025470(0x10u);
        v43 = v42;
        if ( v7 != nullptr )
        {
          if ( v42 == nullptr )
            goto LABEL_97;
          *v42 = 0;
          v42[1] = 0;
          v7[1] = v42;
        }
        else
        {
          if ( v42 == nullptr )
            goto LABEL_97;
          *v42 = 0;
          v42[1] = 0;
          *a2 = (__int64)v42;
        }
        v44 = -1;
        do
          v17 = v65[++v44] == 0;
        while ( !v17 );
        v45 = (char *)sub_180025470((unsigned int)(v44 + 1));
        *v43 = v45;
        if ( v45 == nullptr )
          goto LABEL_97;
        v46 = v65;
        do
        {
          v47 = *v46;
          ++v45;
          ++v46;
          *(v45 - 1) = v47;
        }
        while ( v47 != 0 );
        v7 = v43;
      }
    }
  }
  sub_18008E4D0(&v61, 3);
  sub_18008E1E0(v62);
  sub_18008BAD0(v60, MultiByteStr, v66, 0);
  sub_18008D450(v60);
  return 0;
}
