char __cdecl sub_102563F0(FILE *Stream, void **a2, size_t *a3)
{
  size_t *v3; // esi
  void **v4; // edi
  char v5; // bl
  int v6; // eax
  void *v7; // eax
  const wchar_t *v9; // [esp-10h] [ebp-14h]

  if ( Stream == nullptr )
    return 1;
  v3 = a3;
  if ( a3 == nullptr )
    return 1;
  v4 = a2;
  v5 = 1;
  v9 = (const wchar_t *)Stream;
  *a3 = 0;
  *v4 = nullptr;
  _wfopen_s(&Stream, v9, L"rb");
  if ( Stream != nullptr )
  {
    v5 = 0;
    fseek(Stream, 0, 2);
    v6 = ftell(Stream);
    *v3 = v6 != -1 ? v6 : 0;
    if ( (v6 != -1 ? v6 : 0) != 0 )
    {
      rewind(Stream);
      v7 = malloc(*v3 + 1);
      *v4 = v7;
      if ( v7 != nullptr )
      {
        if ( fread(v7, 1u, *v3, Stream) == *v3 )
        {
          *((_BYTE *)*v4 + *v3) = 0;
        }
        else if ( *v4 != nullptr )
        {
          memset(*v4, 0, strlen((const char *)*v4));
          free(*v4);
          *v4 = nullptr;
          fclose(Stream);
          return 0;
        }
      }
    }
    fclose(Stream);
  }
  return v5;
}
