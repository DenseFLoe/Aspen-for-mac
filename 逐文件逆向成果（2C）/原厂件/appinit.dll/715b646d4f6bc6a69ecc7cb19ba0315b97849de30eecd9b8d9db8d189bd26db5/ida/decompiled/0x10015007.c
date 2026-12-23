int __cdecl sub_10015007(char *Dest)
{
  char *v1; // edi
  unsigned int v3; // ebx
  wchar_t *v4; // eax
  wchar_t *v5; // esi
  unsigned int v6; // ebx
  wchar_t *v7; // ebp
  size_t v8; // eax
  wchar_t *v9; // ebx
  size_t v10; // eax
  wchar_t *v11; // eax
  int v12; // eax
  unsigned int v13; // [esp-10h] [ebp-20h]
  char Source[9]; // [esp+7h] [ebp-9h] BYREF

  v1 = Dest;
  strcpy(Source, "#COMMENT");
  if ( Dest == nullptr )
    return 1;
  if ( *Dest == 0 )
    return 0;
  v3 = sub_10013B1E((unsigned __int8 *)Dest) + 1;
  v4 = (wchar_t *)sub_10014645(2 * v3);
  v5 = v4;
  if ( v4 == nullptr )
    return 1;
  sub_10013B38(v4, v3, v1, v3);
  if ( *v5 == 0 )
  {
    free(v5);
    return 1;
  }
  v6 = strlen(&Source[1]) + 1;
  v7 = (wchar_t *)sub_10014645(2 * v6);
  if ( v7 != nullptr )
  {
    sub_10013B38(v7, v6, &Source[1], v6);
    sub_10013B38((wchar_t *)&Dest, 1u, Source, 1u);
    v8 = j__wcslen(v5);
    v9 = sub_10013A25(v5, v8, (wchar_t)Dest, 0);
    if ( v9 != nullptr )
    {
      if ( sub_10013A44(v5, v7, 7u) != 0 )
      {
        *v9 = 0;
      }
      else
      {
        v10 = j__wcslen(v5);
        v11 = sub_10013A25(v5, v10, (wchar_t)Dest, 1);
        if ( v11 != nullptr && v9 != v11 )
          *v11 = 0;
      }
    }
    v13 = j__wcslen(v5) + 1;
    v12 = sub_10013B1E((unsigned __int8 *)v1);
    sub_1001381E(v1, v12 + 1, v5, v13);
    free(v5);
    free(v7);
    return 0;
  }
  else
  {
    free(v5);
    return 1;
  }
}
