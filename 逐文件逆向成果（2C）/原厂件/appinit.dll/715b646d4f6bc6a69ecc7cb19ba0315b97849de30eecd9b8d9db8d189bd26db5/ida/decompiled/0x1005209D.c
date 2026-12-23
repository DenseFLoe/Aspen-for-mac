int __cdecl sub_1005209D(CHAR **a1, int a2, int a3)
{
  CHAR *v4; // esi
  int v5; // ebx
  wchar_t *v6; // eax
  int v7; // eax
  int v8; // ebp
  FILE *v9; // [esp+0h] [ebp-14h]

  if ( a1 == nullptr )
  {
    sub_1003063B(0, (int)off_104092F0, 11, 2);
    return 11;
  }
  v4 = *a1;
  if ( *a1 == nullptr )
  {
    sub_1003063B(0, (int)off_104092F0, 11, 2);
    return 11;
  }
  v5 = sub_10088E75(&dword_1054E3E0[9 * *(_DWORD *)v4]);
  if ( v5 == 0 )
    return 9;
  if ( dword_1054E3EC[9 * *(_DWORD *)v4] == 0 )
  {
    v9 = *((FILE **)v4 + 1);
    if ( *((_DWORD *)v4 + 262) == 0 )
    {
      fclose(v9);
      sub_10089286(v5, v4);
      *a1 = nullptr;
      return 0;
    }
    fclose(v9);
    v6 = sub_10019E86(v4 + 8, "wb");
    if ( v6 == nullptr )
    {
      sub_1003063B(v5, (int)off_104092F0, 3, 2);
      return 3;
    }
    *((_DWORD *)v4 + 1) = v6;
  }
  *((_DWORD *)v4 + 266) = a3;
  v7 = sub_100897DE(v5, a1, a2);
  v8 = v7;
  if ( v7 == 0 )
  {
    if ( dword_1054E3EC[9 * *(_DWORD *)v4] == 0 )
      fclose(*((FILE **)v4 + 1));
    sub_10089286(v5, v4);
    *a1 = nullptr;
    return 0;
  }
  sub_1003063B(v5, (int)off_104092F0, v7, 2);
  if ( *((_DWORD *)v4 + 1) != 0 )
    fclose(*((FILE **)v4 + 1));
  return v8;
}
