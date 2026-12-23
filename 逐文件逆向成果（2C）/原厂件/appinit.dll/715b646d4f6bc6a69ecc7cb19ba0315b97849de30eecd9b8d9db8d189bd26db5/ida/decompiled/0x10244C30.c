char *__cdecl sub_10244C30(char *Source, int a2)
{
  char *v2; // esi
  void *v3; // edi
  int v4; // eax
  char *v5; // esi
  int v6; // ebx
  size_t Size; // [esp+Ch] [ebp-4h] BYREF

  if ( Source == nullptr )
    return nullptr;
  v2 = _strdup(Source);
  if ( v2 == nullptr )
    return nullptr;
  v3 = (void *)sub_102538B0((int)v2, (int)&Size);
  memset(v2, 0, strlen(v2));
  free(v2);
  Source = nullptr;
  if ( v3 == nullptr )
    return nullptr;
  v4 = sub_10244E70(v3, Size, a2, &Source);
  v5 = Source;
  v6 = v4;
  if ( Source != nullptr )
    Source[v4] = 0;
  if ( Size != 0 )
    memset(v3, 0, Size);
  free(v3);
  if ( v5 != nullptr && v6 != 0 )
    return v5;
  else
    return nullptr;
}
