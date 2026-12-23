int __cdecl sub_10023B80(char *a1, unsigned int a2, int a3, unsigned int *a4)
{
  char *v4; // edi
  unsigned int v5; // ebx
  int result; // eax
  int v7; // esi
  unsigned int i; // edx
  char v9; // al
  char v10; // al
  char v11; // cl
  char v12; // cl

  v4 = a1;
  if ( a1 != nullptr && a4 != nullptr && (a2 & 1) == 0 )
  {
    v5 = a2 >> 1;
    if ( a3 == 0 )
    {
      result = 0;
LABEL_8:
      *a4 = v5;
      return result;
    }
    if ( *a4 < v5 )
    {
      result = 1;
      goto LABEL_8;
    }
    v7 = 0;
    if ( v5 == 0 )
    {
LABEL_24:
      *a4 = v5;
      return 0;
    }
    while ( strchr(off_104058DC, a1[v7]) != nullptr )
    {
      if ( ++v7 >= v5 )
      {
        for ( i = 0; i < v5; ++i )
        {
          v9 = *v4;
          if ( *v4 < 97 )
          {
            if ( v9 < 65 )
              v10 = v9 - 48;
            else
              v10 = v9 - 55;
          }
          else
          {
            v10 = v9 - 87;
          }
          v11 = v4[1];
          if ( v11 < 97 )
          {
            if ( v11 < 65 )
              v12 = v11 - 48;
            else
              v12 = v11 - 55;
          }
          else
          {
            v12 = v11 - 87;
          }
          v4 += 2;
          *(_BYTE *)(i + a3) = v12 + 16 * v10;
        }
        goto LABEL_24;
      }
    }
  }
  return 1;
}
