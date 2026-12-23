int __cdecl sub_10189300(void *a1, int a2, char *a3, int a4, int a5)
{
  char *v5; // ecx
  int v7; // esi
  char v8; // al
  _BYTE *v9; // ecx
  int v10; // esi
  int v11; // edx
  signed int v12; // esi

  v5 = a3;
  if ( a5 < 11 )
    return -1;
  v7 = a4;
  if ( a5 == a4 )
  {
    v5 = a3 + 1;
    if ( *a3 != 0 )
    {
      sub_100F7360(4, 112, 138, (int)"crypto\\rsa\\rsa_pk1.c", 67);
      return -1;
    }
    v7 = a4 - 1;
  }
  if ( a5 == v7 + 1 && (v8 = *v5, v9 = v5 + 1, v8 == 1) )
  {
    v10 = v7 - 1;
    v11 = 0;
    if ( v10 > 0 )
    {
      while ( *v9 == 0xFF )
      {
        ++v11;
        ++v9;
        if ( v11 >= v10 )
          goto LABEL_12;
      }
      if ( *v9 != 0 )
      {
        sub_100F7360(4, 112, 102, (int)"crypto\\rsa\\rsa_pk1.c", 88);
        return -1;
      }
      ++v9;
    }
LABEL_12:
    if ( v11 == v10 )
    {
      sub_100F7360(4, 112, 113, (int)"crypto\\rsa\\rsa_pk1.c", 97);
      return -1;
    }
    else if ( v11 >= 8 )
    {
      v12 = -1 - v11 + v10;
      if ( v12 <= a2 )
      {
        memmove(a1, v9, v12);
        return v12;
      }
      else
      {
        sub_100F7360(4, 112, 109, (int)"crypto\\rsa\\rsa_pk1.c", 109);
        return -1;
      }
    }
    else
    {
      sub_100F7360(4, 112, 103, (int)"crypto\\rsa\\rsa_pk1.c", 103);
      return -1;
    }
  }
  else
  {
    sub_100F7360(4, 112, 106, (int)"crypto\\rsa\\rsa_pk1.c", 75);
    return -1;
  }
}
