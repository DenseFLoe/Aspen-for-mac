char *__cdecl sub_100B5F70(char *Source, int a2)
{
  int v2; // edi
  int *v4; // esi
  const char *v5; // eax
  char *v6; // esi
  char Destination[1000]; // [esp+8h] [ebp-3ECh] BYREF

  v2 = a2;
  Destination[0] = 0;
  if ( a2 == 0 )
    return nullptr;
  if ( a2 >= 1 )
  {
    v4 = &a2;
    do
    {
      v5 = (const char *)v4[1];
      ++v4;
      strcat_s(Destination, 0x3E8u, v5);
      strcat_s(Destination, 0x3E8u, Source);
      --v2;
    }
    while ( v2 != 0 );
  }
  v6 = (char *)malloc(strlen(Destination) + 1);
  if ( v6 != nullptr )
    strcpy_s(v6, strlen(Destination) + 1, Destination);
  return v6;
}
