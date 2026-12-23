int __cdecl sub_10183F40(char *Str, int Val, int a3, int (__cdecl *a4)(_DWORD, _DWORD, int), int a5)
{
  char *v5; // esi
  int result; // eax
  int (__cdecl *v7)(_DWORD, _DWORD, int); // edi
  unsigned __int8 i; // al
  char *v9; // eax
  char *v10; // ebx
  char *v11; // edi
  int v12; // eax
  int v13; // [esp-14h] [ebp-18h]

  v5 = Str;
  if ( Str != nullptr )
  {
    v7 = a4;
    while ( 1 )
    {
      if ( a3 != 0 )
      {
        for ( i = *v5; i != 0; i = *++v5 )
        {
          if ( isspace(i) == 0 )
            break;
        }
      }
      v9 = strchr(v5, Val);
      v10 = v9;
      if ( v9 == v5 || *v5 == 0 )
      {
        result = v7(0, 0, a5);
      }
      else
      {
        v11 = v9 != nullptr ? v9 - 1 : &v5[strlen(v5) - 1];
        if ( a3 != 0 && isspace((unsigned __int8)*v11) != 0 )
        {
          do
            v12 = (unsigned __int8)*--v11;
          while ( isspace(v12) != 0 );
        }
        v13 = v11 - v5 + 1;
        v7 = a4;
        result = a4(v5, v13, a5);
      }
      if ( result <= 0 )
        break;
      if ( v10 == nullptr )
        return 1;
      v5 = v10 + 1;
    }
  }
  else
  {
    sub_100F7360(14, 119, 115, (int)"crypto\\conf\\conf_mod.c", 521);
    return 0;
  }
  return result;
}
