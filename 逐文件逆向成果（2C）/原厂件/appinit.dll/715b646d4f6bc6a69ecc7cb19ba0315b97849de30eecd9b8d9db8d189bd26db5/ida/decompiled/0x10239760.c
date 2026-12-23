int __cdecl sub_10239760(rsize_t MaxCount, int a2, char **a3)
{
  int v3; // ebx
  char **v4; // esi
  void *v5; // edi
  char *v6; // eax
  int v8; // [esp+Ch] [ebp-4h]

  if ( MaxCount == 0 )
    return -1;
  v3 = a2;
  if ( a2 == 0 )
    return -1;
  v4 = a3;
  if ( a3 == nullptr )
    return -1;
  if ( *a3 != nullptr )
    return -1;
  v5 = (void *)sub_1023A990(MaxCount);
  if ( v5 == nullptr )
    return -1;
  MaxCount = 0xFFFFFFFF;
  v8 = sub_102535C0(v5, v3, &MaxCount);
  if ( v8 == -1 )
  {
    *v4 = nullptr;
  }
  else
  {
    v6 = (char *)malloc(MaxCount + 1);
    *v4 = v6;
    if ( v6 != nullptr )
    {
      *v6 = 0;
      strncpy_s(*v4, MaxCount + 1, (const char *)(v3 + v8), MaxCount);
    }
  }
  memset(v5, 0, strlen((const char *)v5));
  free(v5);
  return v8;
}
