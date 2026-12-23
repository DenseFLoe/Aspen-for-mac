const char *__cdecl sub_1023AB30(const char *a1)
{
  const char *result; // eax
  CHAR *v2; // esi
  int v3; // edi
  WCHAR *v4; // ebx
  WCHAR *v5; // eax

  result = sub_1023A990(a1);
  v2 = (CHAR *)result;
  if ( result != nullptr )
  {
    v3 = MultiByteToWideChar(0xFDE9u, 0, result, -1, nullptr, 0);
    if ( v3 > 0 )
    {
      v5 = (WCHAR *)malloc(2 * v3);
      v4 = v5;
      if ( v5 != nullptr )
        MultiByteToWideChar(0xFDE9u, 0, v2, -1, v5, v3);
    }
    else
    {
      v4 = nullptr;
    }
    memset(v2, 0, strlen(v2));
    free(v2);
    return (const char *)v4;
  }
  return result;
}
