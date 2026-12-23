__int64 __fastcall sub_1801F7360(__int64 a1, char *Str, _DWORD *a3, __int64 a4, _WORD *a5, const char *a6, _BYTE *a7)
{
  int v7; // ebp
  __int64 v12; // rbx
  BOOL v13; // r10d
  __int64 v15; // rsi
  int v16; // r15d
  __int64 v17; // r14
  char *v18; // rsi
  int v19; // ecx
  char *v20; // rsi
  __int64 v21; // rsi
  char *v22; // rax
  int v23; // ecx
  char v24; // al
  int v25; // r15d
  char *v26; // rsi
  int v27; // ecx
  __int64 v28; // r14
  char *v29; // rsi
  int v30; // ecx
  __int64 v31; // rsi
  __int64 v32; // rcx
  char v33; // al
  char *v34; // rdx

  v7 = 0;
  LODWORD(v12) = 0;
  v13 = false;
  if ( Str == nullptr )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
  if ( strcmp(a6, aCsum_4) == 0 && *Str == 76 )
    v13 = (unsigned __int8)(Str[1] - 48) <= 9u;
  v15 = 0;
  if ( !v13 )
  {
    if ( strstr(Str, asc_1804E3B98) != nullptr
      || strstr(Str, asc_1804E3B9C) != nullptr
      || strstr(Str, asc_1804E3BA0) != nullptr
      || strstr(Str, asc_1804E3BA4) != nullptr
      || strstr(Str, asc_1804E3BA8) != nullptr )
    {
      goto LABEL_14;
    }
    if ( strstr(Str, asc_1804E3BAC) != nullptr )
    {
      if ( strstr(Str, asc_1804E3BB0) == nullptr )
      {
LABEL_14:
        sub_1801EBB00(a1, (__int64)&off_1804E4690, 8, 2);
        return 8;
      }
      v16 = 0;
      *a3 = 2;
      while ( isspace(Str[v15]) != 0 || Str[v15] == 91 )
      {
        LODWORD(v12) = v12 + 1;
        ++v15;
      }
      v17 = 0;
      if ( isspace(Str[(int)v12]) != 0 )
        goto LABEL_33;
      v18 = &Str[v15];
      do
      {
        if ( *v18 == 93 )
          break;
        if ( v17 > 76 )
          break;
        *(_BYTE *)(v17 + a4) = *v18;
        v19 = *++v18;
        ++v16;
        ++v17;
        LODWORD(v12) = v12 + 1;
      }
      while ( isspace(v19) == 0 );
      if ( v16 <= 76 )
      {
LABEL_33:
        v20 = &Str[(int)v12];
        for ( *(_BYTE *)(v16 + a4) = 0; *v20 != 93; LODWORD(v12) = v12 + 1 )
        {
          if ( isspace(*v20) == 0 )
            break;
          ++v20;
        }
        v12 = (int)v12;
        v21 = 0;
        v22 = &Str[(int)v12];
        if ( *v22 == 93 )
          goto LABEL_34;
        do
        {
          if ( v21 > 20 )
            break;
          if ( isspace(*v22) != 0 )
          {
            do
              v23 = Str[++v12];
            while ( isspace(v23) != 0 );
          }
          v24 = Str[v12++];
          ++v7;
          *((_BYTE *)a5 + v21) = v24;
          v22 = &Str[v12];
          ++v21;
        }
        while ( Str[v12] != 93 );
        if ( v7 <= 20 )
        {
LABEL_34:
          *((_BYTE *)a5 + v7) = 0;
          if ( *(_BYTE *)a5 == 0 )
            *a5 = 42;
          return 0;
        }
      }
LABEL_58:
      sub_1801EBB00(a1, (__int64)&off_1804E4690, 8, 2);
      return 8;
    }
  }
  if ( strstr(Str, asc_1804E3BB4) != nullptr )
  {
    *a3 = 3;
    v25 = 0;
    if ( isspace(*Str) != 0 )
    {
      v26 = Str;
      do
      {
        v27 = *++v26;
        LODWORD(v12) = v12 + 1;
      }
      while ( isspace(v27) != 0 );
    }
    v28 = 0;
    v29 = &Str[(int)v12];
    if ( isspace(*v29) != 0 )
      goto LABEL_54;
    do
    {
      if ( *v29 == 61 )
        break;
      if ( v28 > 60 )
        break;
      a6[v28] = *v29;
      v30 = *++v29;
      ++v25;
      ++v28;
      LODWORD(v12) = v12 + 1;
    }
    while ( isspace(v30) == 0 );
    if ( v25 <= 60 )
    {
LABEL_54:
      v31 = (int)v12;
      a6[v25] = 0;
      while ( isspace(Str[v31]) != 0 || Str[v31] == 61 )
      {
        LODWORD(v12) = v12 + 1;
        ++v31;
      }
      v32 = 0;
      if ( Str[(int)v12] == 0 )
        goto LABEL_55;
      v33 = Str[v31];
      v34 = &Str[v31];
      do
      {
        if ( v33 == 10 )
          break;
        if ( v32 > 2500 )
          break;
        ++v34;
        a7[v32] = v33;
        ++v7;
        v33 = *v34;
        ++v32;
      }
      while ( *v34 != 0 );
      if ( v7 <= 2500 )
      {
LABEL_55:
        a7[v7] = 0;
        if ( *a6 != 0 && *a7 != 0 )
          return 0;
        *a3 = 1;
      }
    }
    goto LABEL_58;
  }
  *a3 = 1;
  return 0;
}
