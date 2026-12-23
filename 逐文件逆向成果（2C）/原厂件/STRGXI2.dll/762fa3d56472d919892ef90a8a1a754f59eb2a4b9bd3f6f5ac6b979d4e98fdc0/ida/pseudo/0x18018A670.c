__int64 __fastcall sub_18018A670(const char *a1, const char *a2, const char *a3, int *a4)
{
  char *v9; // rax
  char *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  bool v13; // zf
  char *v14; // rcx
  signed __int64 v15; // rsi
  char v16; // al
  const char *v17; // rcx
  __int64 v18; // rdx
  char v19; // al
  const char *v20; // rcx
  __int64 v21; // rdx
  char v22; // al
  char *v23; // rax
  int v24; // ebp
  const char *v25; // rcx
  __int64 v26; // rdx
  char v27; // al
  const char *v28; // rcx
  __int64 v29; // rdx
  char v30; // al
  signed __int64 v31; // r15
  char v32; // al
  char *i; // r8
  const char *v34; // rcx
  __int64 v35; // rdx
  char v36; // al
  const char *v37; // rax
  __int64 v38; // rdx
  char v39; // cl
  __int64 v40; // rax
  __int64 v41; // rdx
  const char *v42; // rcx
  __int64 v43; // rdx
  const char *v44; // rcx
  signed __int64 v45; // r9
  int v46; // edx
  int v47; // r8d
  __int64 v48; // rcx
  char Destination[7504]; // [rsp+30h] [rbp-1D98h] BYREF

  if ( a1 == nullptr )
    return 1;
  memset(Destination, 0, 0x1D4Du);
  strncpy(Destination, a1, 0x1D4Cu);
  if ( *a4 != -1 )
  {
    v23 = j_strtok_1(Destination, a3);
    *a1 = 0;
    v10 = v23;
    if ( v23 == nullptr )
      return 1;
    v24 = *a4;
    if ( *a4 > 1 )
    {
      while ( 1 )
      {
        v25 = a1 - 1;
        do
          v13 = *++v25 == 0;
        while ( !v13 );
        v26 = 0;
        do
        {
          v27 = v10[v26++];
          v25[v26 - 1] = v27;
        }
        while ( v27 != 0 );
        v28 = a1 - 1;
        do
          v13 = *++v28 == 0;
        while ( !v13 );
        v29 = 0;
        do
        {
          v30 = a3[v29++];
          v28[v29 - 1] = v30;
        }
        while ( v30 != 0 );
        v10 = j_strtok_1(nullptr, a3);
        if ( v10 == nullptr )
          return 1;
        if ( --v24 <= 1 )
          goto LABEL_40;
      }
    }
    goto LABEL_40;
  }
  *a4 = 0;
  v9 = j_strtok_1(Destination, a3);
  v10 = v9;
  if ( v9 == nullptr )
    return 1;
  if ( stricmp(v9, a2) != 0 )
  {
    *a1 = 0;
    while ( stricmp(v10, a2) != 0 )
    {
      v17 = a1 - 1;
      do
        v13 = *++v17 == 0;
      while ( !v13 );
      v18 = 0;
      do
      {
        v19 = v10[v18++];
        v17[v18 - 1] = v19;
      }
      while ( v19 != 0 );
      v20 = a1 - 1;
      do
        v13 = *++v20 == 0;
      while ( !v13 );
      v21 = 0;
      do
      {
        v22 = a3[v21++];
        v20[v21 - 1] = v22;
      }
      while ( v22 != 0 );
      ++*a4;
      v10 = j_strtok_1(nullptr, a3);
      if ( v10 == nullptr )
      {
        *a4 = 0;
        return 1;
      }
    }
    if ( v10 == nullptr )
    {
      *a4 = 0;
      return 1;
    }
    ++*a4;
LABEL_40:
    v31 = a2 - v10;
    do
    {
      v32 = *v10++;
      v10[v31 - 1] = v32;
    }
    while ( v32 != 0 );
    for ( i = j_strtok_1(nullptr, a3); i != nullptr; i = j_strtok_1(nullptr, a3) )
    {
      v34 = a1 - 1;
      do
        v13 = *++v34 == 0;
      while ( !v13 );
      v35 = 0;
      do
      {
        v36 = i[v35++];
        v34[v35 - 1] = v36;
      }
      while ( v36 != 0 );
      v37 = a1 - 1;
      do
        v13 = *++v37 == 0;
      while ( !v13 );
      v38 = 0;
      do
      {
        v39 = a3[v38++];
        v37[v38 - 1] = v39;
      }
      while ( v39 != 0 );
    }
    v40 = -1;
    v41 = -1;
    do
      ++v41;
    while ( a3[v41] != 0 );
    v42 = &a1[-v41];
    v43 = -1;
    do
      ++v43;
    while ( a1[v43] != 0 );
    v44 = &v42[v43];
    v45 = a3 - v44;
    do
    {
      v46 = (unsigned __int8)v44[v45];
      v47 = *(unsigned __int8 *)v44 - v46;
      if ( v47 != 0 )
        break;
      ++v44;
    }
    while ( v46 != 0 );
    if ( v47 == 0 )
    {
      v48 = -1;
      do
        ++v48;
      while ( a3[v48] != 0 );
      do
        v13 = a1[++v40] == 0;
      while ( !v13 );
      a1[v40 - v48] = 0;
    }
    return 0;
  }
  strncpy(Destination, a1, 0x1D4Cu);
  v11 = -1;
  v12 = -1;
  do
    ++v12;
  while ( a3[v12] != 0 );
  do
    v13 = a2[++v11] == 0;
  while ( !v13 );
  v14 = &Destination[v11 + v12];
  v15 = a1 - v14;
  do
  {
    v16 = *v14++;
    v14[v15 - 1] = v16;
  }
  while ( v16 != 0 );
  ++*a4;
  return 0;
}
