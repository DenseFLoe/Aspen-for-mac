wchar_t **__cdecl create_environment<wchar_t>(wchar_t *const Source)
{
  wchar_t *v1; // ebx
  int v2; // edx
  const unsigned __int16 *v3; // esi
  unsigned __int16 v4; // cx
  wchar_t **v5; // edi
  unsigned __int16 v6; // dx
  size_t v7; // eax
  wchar_t *v8; // eax
  wchar_t *v9; // esi
  rsize_t SizeInWords; // [esp+Ch] [ebp-Ch]
  wchar_t **v12; // [esp+10h] [ebp-8h]

  v1 = Source;
  v2 = 0;
  v3 = Source;
  if ( *Source != 0 )
  {
    v4 = *Source;
    do
    {
      if ( v4 != 61 )
        ++v2;
      v3 += wcslen(v3) + 1;
      v4 = *v3;
    }
    while ( *v3 != 0 );
    v1 = Source;
  }
  v5 = (wchar_t **)_calloc_base(v2 + 1, 4u);
  if ( v5 != nullptr )
  {
    v12 = v5;
    if ( *v1 != 0 )
    {
      v6 = *v1;
      do
      {
        v7 = wcslen(v1) + 1;
        SizeInWords = v7;
        if ( v6 != 61 )
        {
          v8 = (wchar_t *)_calloc_base(v7, 2u);
          v9 = v8;
          if ( v8 == nullptr )
          {
            free_environment<char>(v5);
            v5 = nullptr;
            _free_base(nullptr);
            break;
          }
          if ( wcscpy_s(v8, SizeInWords, v1) != 0 )
            _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          *v12++ = v9;
          _free_base(nullptr);
          v7 = SizeInWords;
        }
        v1 += v7;
        v6 = *v1;
      }
      while ( *v1 != 0 );
    }
  }
  _free_base(nullptr);
  return v5;
}
