size_t __cdecl sub_1017F200(void *a1, int a2, char *a3, int a4, int a5)
{
  char v5; // al
  char *v6; // ecx
  int v7; // esi
  int i; // eax
  char v9; // dl
  size_t v10; // esi

  if ( a5 == a4 && ((v5 = *a3, *a3 == 106) || v5 == 107) )
  {
    v6 = a3 + 1;
    if ( v5 == 107 )
    {
      v7 = a4 - 3;
      for ( i = 0; i < v7; ++i )
      {
        v9 = *v6++;
        if ( v9 == -70 )
          break;
        if ( v9 != -69 )
        {
          sub_100F7360(4, 128, 138, (int)"crypto\\rsa\\rsa_x931.c", 72);
          return -1;
        }
      }
      v10 = v7 - i;
      if ( i == 0 )
      {
        sub_100F7360(4, 128, 138, (int)"crypto\\rsa\\rsa_x931.c", 80);
        return -1;
      }
    }
    else
    {
      v10 = a4 - 2;
    }
    if ( v6[v10] == -52 )
    {
      memmove(a1, v6, v10);
      return v10;
    }
    else
    {
      sub_100F7360(4, 128, 139, (int)"crypto\\rsa\\rsa_x931.c", 89);
      return -1;
    }
  }
  else
  {
    sub_100F7360(4, 128, 137, (int)"crypto\\rsa\\rsa_x931.c", 61);
    return -1;
  }
}
