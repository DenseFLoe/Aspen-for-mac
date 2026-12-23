__int64 __fastcall sub_18019A250(char **a1, const char *a2, int a3)
{
  __int64 v5; // rax
  int v6; // esi
  char *v7; // rax
  char *v8; // rdi
  unsigned int v9; // ebx

  if ( a1 == nullptr )
    goto LABEL_12;
  if ( a2 == nullptr )
    goto LABEL_12;
  if ( a3 <= 0 )
    goto LABEL_12;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  if ( (int)v5 < a3 )
  {
    if ( (int)v5 <= 0 )
    {
      v9 = 3537;
    }
    else
    {
      v6 = v5 + 2;
      v7 = (char *)sub_18019E280((unsigned int)(v5 + 2));
      v8 = v7;
      if ( v7 != nullptr )
      {
        strncpy(v7, a2, v6);
        *a1 = v8;
        return 0;
      }
      v9 = 3509;
    }
  }
  else
  {
LABEL_12:
    v9 = 3501;
  }
  free(nullptr);
  return v9;
}
