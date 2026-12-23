__int64 __fastcall sub_180033D80(char *String, _QWORD *a2, int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  void *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r15
  const char *v11; // rdx
  char *v12; // rcx
  char *v13; // rsi
  _QWORD *v14; // rbx

  v3 = 0;
  v4 = a3;
  if ( a3 == 0 )
  {
    *a2 = 0;
    return 0;
  }
  v8 = sub_180025470((unsigned int)(4 * a3));
  *a2 = v8;
  if ( v8 == nullptr )
    return 3355447311LL;
  if ( (_DWORD)v4 == 1 )
  {
    v9 = qword_1804F68C0;
    if ( qword_1804F68C0 == nullptr )
      return 3355447311LL;
    while ( v9[216] == 0 || *(_DWORD *)(v9[216] + 4LL) != atoi_0(String) )
    {
      v9 = (_QWORD *)v9[319];
      if ( v9 == nullptr )
        return 3355447311LL;
    }
    *(_DWORD *)*a2 = *((_DWORD *)v9 + 21);
    *((_DWORD *)v9 + 439) = 1;
    return 0;
  }
  else
  {
    v10 = v4;
    if ( (int)v4 <= 0 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        if ( v3 != 0 )
        {
          v11 = asc_180491E3C;
          v12 = nullptr;
        }
        else
        {
          v11 = asc_180491E38;
          v12 = String;
        }
        v13 = j_strtok(v12, v11);
        if ( v13 == nullptr )
          break;
        v14 = qword_1804F68C0;
        if ( qword_1804F68C0 == nullptr )
          break;
        while ( v14[216] == 0 || *(_DWORD *)(v14[216] + 4LL) != atoi_0(v13) )
        {
          v14 = (_QWORD *)v14[319];
          if ( v14 == nullptr )
            return 3355447311LL;
        }
        ++v3;
        *(_DWORD *)(*a2 + 4 * v3 - 4) = *((_DWORD *)v14 + 21);
        *((_DWORD *)v14 + 439) = 1;
        if ( v3 >= v10 )
          return 0;
      }
      return 3355447311LL;
    }
  }
}
