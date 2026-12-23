int sub_100B65A0(const char *a1, int a2, const char *a3, ...)
{
  int v3; // ebp
  char *v5; // esi
  int i; // edi
  char v7; // dl
  char *v8; // kr00_4
  int v9; // ecx
  va_list v10; // esi
  int v11; // edi
  char *v12; // edx
  int v13; // [esp+Ch] [ebp-3F4h]
  va_list v14; // [esp+10h] [ebp-3F0h]
  char Source[1000]; // [esp+14h] [ebp-3ECh] BYREF
  va_list va; // [esp+410h] [ebp+10h] BYREF

  va_start(va, a3);
  v3 = 0;
  v13 = 0;
  if ( a3 == nullptr || *a3 == 0 )
    return -1;
  if ( strcmp(&a3[strlen(a3) - strlen(a1)], a1) != 0 )
    return -1;
  va_copy(v14, va);
  if ( (int)strlen(a3) > 1 )
  {
    do
    {
      v5 = (char *)&a3[v3];
      for ( i = 0; sub_100B62B0((char *)&a3[v3], a1) != 0; ++i )
      {
        v7 = *v5;
        v5 = (char *)&a3[++v3];
        Source[i] = v7;
      }
      ++v13;
      Source[i] = 0;
      v3 += strlen(a1);
      if ( v13 <= a2 )
      {
        v8 = va_arg(v14, char *);
        strcpy_s(v8, 0x3E8u, Source);
      }
    }
    while ( v3 + 1 < (int)strlen(a3) );
  }
  v9 = v13;
  if ( v13 < a2 )
  {
    v10 = v14 - 4;
    v11 = a2 - v13;
    do
    {
      v12 = *((char **)v10 + 1);
      v10 += 4;
      strcpy_s(v12, 0x3E8u, Default);
      --v11;
    }
    while ( v11 != 0 );
    v9 = v13;
  }
  return a2 != v9 ? v9 : 0;
}
