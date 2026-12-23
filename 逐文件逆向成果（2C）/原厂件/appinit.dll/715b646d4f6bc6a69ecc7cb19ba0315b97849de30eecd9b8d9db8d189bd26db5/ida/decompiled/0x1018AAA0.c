char __cdecl sub_1018AAA0(char *a1, char *a2, unsigned int a3)
{
  char *v3; // ecx
  unsigned int v4; // esi
  char *i; // edx
  char result; // al
  char *v7; // edx
  char *v8; // esi
  unsigned int j; // edi
  char v10; // cl

  v3 = a2;
  if ( a2 != nullptr )
  {
    v4 = a3;
    for ( i = &a1[a3 - 1]; v4 != 0; --v4 )
    {
      result = *v3;
      *i-- = *v3++;
    }
  }
  else
  {
    v7 = a1;
    v8 = &a1[a3 - 1];
    for ( j = a3 >> 1; j != 0; --j )
    {
      result = *v7;
      v10 = *v8;
      *v8 = *v7;
      *v7 = v10;
      --v8;
      ++v7;
    }
  }
  return result;
}
