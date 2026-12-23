__int64 __fastcall sub_18001CA40(const char *a1, const char *a2, const char *a3, int *a4)
{
  char *v8; // rax
  char *v9; // r8
  signed __int64 v10; // r9
  int v11; // ecx
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  bool v15; // zf
  char *v16; // rcx
  signed __int64 v17; // rdi
  char v18; // al
  const char *v19; // rcx
  __int64 v20; // rdx
  char v21; // al
  const char *v22; // rcx
  __int64 v23; // rdx
  char v24; // al
  char *v26; // rax
  int v27; // esi
  const char *v28; // rcx
  __int64 v29; // rdx
  char v30; // al
  const char *v31; // rcx
  __int64 v32; // rdx
  char v33; // al
  signed __int64 v34; // r14
  char v35; // al
  char *i; // r8
  const char *v37; // rcx
  __int64 v38; // rdx
  char v39; // al
  const char *v40; // rcx
  __int64 v41; // rdx
  char v42; // al
  __int64 v43; // rax
  __int64 v44; // rdx
  const char *v45; // rcx
  __int64 v46; // rdx
  const char *v47; // rcx
  signed __int64 v48; // r9
  int v49; // edx
  int v50; // r8d
  __int64 v51; // rcx
  char Destination[7504]; // [rsp+30h] [rbp-1D88h] BYREF

  if ( a1 == nullptr )
    return 1;
  memset(Destination, 0, 0x1D4Du);
  strncpy(Destination, a1, 0x1D4Cu);
  if ( *a4 != -1 )
  {
    v26 = j_strtok(Destination, a3);
    *a1 = 0;
    v9 = v26;
    if ( v26 == nullptr )
      return 1;
    v27 = *a4;
    if ( v27 > 1 )
    {
      while ( 1 )
      {
        v28 = a1 - 1;
        do
          v15 = *++v28 == 0;
        while ( !v15 );
        v29 = 0;
        do
        {
          v30 = v9[v29++];
          v28[v29 - 1] = v30;
        }
        while ( v30 != 0 );
        v31 = a1 - 1;
        do
          v15 = *++v31 == 0;
        while ( !v15 );
        v32 = 0;
        do
        {
          v33 = a3[v32++];
          v31[v32 - 1] = v33;
        }
        while ( v33 != 0 );
        v9 = j_strtok(nullptr, a3);
        if ( v9 == nullptr )
          return 1;
        if ( --v27 <= 1 )
          goto LABEL_42;
      }
    }
    goto LABEL_42;
  }
  *a4 = 0;
  v8 = j_strtok(Destination, a3);
  v9 = v8;
  if ( v8 == nullptr )
    return 1;
  v10 = a2 - v8;
  do
  {
    v11 = (unsigned __int8)v8[v10];
    v12 = (unsigned __int8)*v8 - v11;
    if ( v12 != 0 )
      break;
    ++v8;
  }
  while ( v11 != 0 );
  if ( v12 != 0 )
  {
    *a1 = 0;
    while ( strcmp(v9, a2) != 0 )
    {
      v19 = a1 - 1;
      do
        v15 = *++v19 == 0;
      while ( !v15 );
      v20 = 0;
      do
      {
        v21 = v9[v20++];
        v19[v20 - 1] = v21;
      }
      while ( v21 != 0 );
      v22 = a1 - 1;
      do
        v15 = *++v22 == 0;
      while ( !v15 );
      v23 = 0;
      do
      {
        v24 = a3[v23++];
        v22[v23 - 1] = v24;
      }
      while ( v24 != 0 );
      ++*a4;
      v9 = j_strtok(nullptr, a3);
      if ( v9 == nullptr )
      {
        *a4 = 0;
        return 1;
      }
    }
    if ( v9 == nullptr )
    {
      *a4 = 0;
      return 1;
    }
    ++*a4;
LABEL_42:
    v34 = a2 - v9;
    do
    {
      v35 = *v9++;
      v9[v34 - 1] = v35;
    }
    while ( v35 != 0 );
    for ( i = j_strtok(nullptr, a3); i != nullptr; i = j_strtok(nullptr, a3) )
    {
      v37 = a1 - 1;
      do
        v15 = *++v37 == 0;
      while ( !v15 );
      v38 = 0;
      do
      {
        v39 = i[v38++];
        v37[v38 - 1] = v39;
      }
      while ( v39 != 0 );
      v40 = a1 - 1;
      do
        v15 = *++v40 == 0;
      while ( !v15 );
      v41 = 0;
      do
      {
        v42 = a3[v41++];
        v40[v41 - 1] = v42;
      }
      while ( v42 != 0 );
    }
    v43 = -1;
    v44 = -1;
    do
      ++v44;
    while ( a3[v44] != 0 );
    v45 = &a1[-v44];
    v46 = -1;
    do
      ++v46;
    while ( a1[v46] != 0 );
    v47 = &v45[v46];
    v48 = a3 - v47;
    do
    {
      v49 = (unsigned __int8)v47[v48];
      v50 = *(unsigned __int8 *)v47 - v49;
      if ( v50 != 0 )
        break;
      ++v47;
    }
    while ( v49 != 0 );
    if ( v50 == 0 )
    {
      v51 = -1;
      do
        ++v51;
      while ( a3[v51] != 0 );
      do
        v15 = a1[++v43] == 0;
      while ( !v15 );
      a1[v43 - v51] = 0;
    }
    return 0;
  }
  strncpy(Destination, a1, 0x1D4Cu);
  v13 = -1;
  v14 = -1;
  do
    ++v14;
  while ( a3[v14] != 0 );
  do
    v15 = a2[++v13] == 0;
  while ( !v15 );
  v16 = &Destination[v13 + v14];
  v17 = a1 - v16;
  do
  {
    v18 = *v16++;
    v16[v17 - 1] = v18;
  }
  while ( v18 != 0 );
  ++*a4;
  return 0;
}
