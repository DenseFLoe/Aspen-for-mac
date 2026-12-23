int __cdecl sub_10019B37(void **a1)
{
  _BYTE *v2; // esi
  int v3; // ecx
  void **v4; // edi
  int v6; // [esp+Ch] [ebp+4h]

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    v3 = 69;
    v4 = (void **)*a1;
    v6 = 69;
    do
    {
      if ( *v4 != *(void **)((char *)v4 + (char *)&off_10405528 - v2) && *v4 != nullptr )
      {
        free(*v4);
        v3 = v6;
      }
      ++v4;
      v6 = --v3;
    }
    while ( v3 != 0 );
    free(v2);
    *a1 = nullptr;
  }
  return 0;
}
