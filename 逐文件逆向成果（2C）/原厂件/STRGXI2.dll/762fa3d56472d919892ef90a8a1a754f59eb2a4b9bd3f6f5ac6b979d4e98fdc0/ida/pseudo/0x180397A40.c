__int64 __fastcall fptostr(char *a1, unsigned __int64 a2, int a3, __int64 a4)
{
  char *v5; // rcx
  int *v6; // rax
  unsigned int v7; // ebx
  int v9; // eax
  char *v10; // rax
  char v11; // dl
  size_t v12; // rax

  v5 = *(char **)(a4 + 16);
  if ( a1 == nullptr || a2 == 0 )
  {
    v6 = errno();
    v7 = 22;
LABEL_3:
    *v6 = v7;
    invalid_parameter_noinfo();
    return v7;
  }
  v9 = 0;
  *a1 = 0;
  if ( a3 > 0 )
    v9 = a3;
  if ( a2 <= v9 + 1 )
  {
    v6 = errno();
    v7 = 34;
    goto LABEL_3;
  }
  *a1 = 48;
  v10 = a1 + 1;
  while ( a3 > 0 )
  {
    if ( *v5 != 0 )
      v11 = *v5++;
    else
      v11 = 48;
    *v10++ = v11;
    --a3;
  }
  *v10 = 0;
  if ( a3 >= 0 && *v5 >= 53 )
  {
    while ( *--v10 == 57 )
      *v10 = 48;
    ++*v10;
  }
  if ( *a1 == 49 )
  {
    ++*(_DWORD *)(a4 + 4);
  }
  else
  {
    v12 = strlen(a1 + 1);
    memmove(a1, a1 + 1, v12 + 1);
  }
  return 0;
}
