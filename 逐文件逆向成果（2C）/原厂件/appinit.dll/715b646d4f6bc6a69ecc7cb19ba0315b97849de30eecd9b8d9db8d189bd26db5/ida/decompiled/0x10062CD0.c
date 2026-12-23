unsigned int __cdecl sub_10062CD0(const char *a1, _BYTE *a2)
{
  unsigned int v2; // ecx
  int v3; // ebp
  unsigned int result; // eax
  char v5; // al
  char v6; // al
  unsigned int v7; // ecx
  char v8; // dl
  char v9; // al
  char v10; // al
  char v11; // dl

  v2 = 0;
  v3 = 0;
  result = strlen(a1);
  if ( result != 0 )
  {
    do
    {
      v5 = a1[v2];
      if ( (unsigned __int8)(v5 - 48) > 9u )
        v6 = v5 - 55;
      else
        v6 = v5 - 48;
      v7 = v2 + 1;
      v8 = 16 * v6;
      v9 = a1[v7];
      if ( (unsigned __int8)(v9 - 48) > 9u )
        v10 = v9 - 55;
      else
        v10 = v9 - 48;
      a2[v3] = v8 + v10;
      v2 = v7 + 1;
      ++v3;
    }
    while ( v2 < strlen(a1) );
    a2[v3] = v11;
    return (unsigned int)a2;
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
