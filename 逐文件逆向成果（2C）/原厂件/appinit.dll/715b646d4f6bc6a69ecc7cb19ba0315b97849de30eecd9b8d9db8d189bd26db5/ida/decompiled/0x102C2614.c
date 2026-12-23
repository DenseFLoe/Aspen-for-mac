int __cdecl common_set_variable_in_environment_nolock<wchar_t>(wchar_t *const Str, int a2)
{
  wchar_t *v3; // edi
  wchar_t *v4; // eax
  wchar_t **v5; // esi
  int v6; // ebx
  int v7; // eax
  size_t v8; // ecx
  wchar_t *v9; // eax
  wchar_t **v10; // esi
  unsigned int v11; // eax
  wchar_t *v12; // ecx
  wchar_t *v13; // edx
  __int16 v14; // ax
  wchar_t *v15; // esi
  const WCHAR *v16; // ecx
  wchar_t v17; // [esp+4h] [ebp-10h]
  wchar_t *v18; // [esp+8h] [ebp-Ch]
  size_t v19; // [esp+8h] [ebp-Ch]
  rsize_t SizeInWords; // [esp+Ch] [ebp-8h]
  size_t Count; // [esp+10h] [ebp-4h]
  size_t Counta; // [esp+10h] [ebp-4h]

  if ( Str == nullptr )
  {
    *_errno() = 22;
    return -1;
  }
  v3 = Str;
  v4 = wcschr(Str, 0x3Du);
  v18 = v4;
  if ( v4 == nullptr || v4 == Str )
    goto LABEL_39;
  v17 = v4[1];
  ensure_current_environment_is_not_initial_environment_nolock<wchar_t>();
  v5 = _wenviron_table;
  v6 = 0;
  if ( _wenviron_table == nullptr )
  {
    if ( a2 != 0 && _environ_table != nullptr )
    {
      if ( common_get_or_create_environment_nolock<wchar_t>() != nullptr )
      {
        ensure_current_environment_is_not_initial_environment_nolock<wchar_t>();
        goto LABEL_16;
      }
LABEL_39:
      *_errno() = 22;
      goto LABEL_40;
    }
    if ( v17 == 0 )
    {
      v6 = 0;
      goto LABEL_41;
    }
    if ( _environ_table != nullptr )
      goto LABEL_15;
    _environ_table = (char **)_calloc_base(1u, 4u);
    _free_base(nullptr);
    if ( _environ_table == nullptr )
      goto LABEL_40;
    v5 = _wenviron_table;
    if ( _wenviron_table == nullptr )
    {
LABEL_15:
      _wenviron_table = (wchar_t **)_calloc_base(1u, 4u);
      _free_base(nullptr);
LABEL_16:
      v5 = _wenviron_table;
      if ( _wenviron_table != nullptr )
        goto LABEL_17;
LABEL_40:
      v6 = -1;
      goto LABEL_41;
    }
  }
LABEL_17:
  v19 = v18 - Str;
  v7 = find_in_environment_nolock<wchar_t>(Str, v19);
  Count = v7;
  if ( v7 >= 0 && *v5 != nullptr )
  {
    _free_base(v5[v7]);
    v8 = Count;
    if ( v17 != 0 )
    {
      v9 = Str;
      v3 = nullptr;
      v5[Count] = Str;
      goto LABEL_31;
    }
    while ( v5[v8] != nullptr )
    {
      v5[v8] = v5[v8 + 1];
      ++v8;
    }
    v10 = (wchar_t **)_recalloc_base(v5, v8, 4u);
    _free_base(nullptr);
    v9 = Str;
    if ( v10 == nullptr )
    {
LABEL_31:
      if ( a2 != 0 )
      {
        v12 = v9;
        v13 = v9 + 1;
        do
          v14 = *v12++;
        while ( v14 != 0 );
        SizeInWords = v12 - v13 + 2;
        v15 = (wchar_t *)_calloc_base(SizeInWords, 2u);
        if ( v15 != nullptr )
        {
          if ( wcscpy_s(v15, SizeInWords, Str) != 0 )
            _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          v16 = &v15[v19 + 1];
          *((_WORD *)v16 - 1) = 0;
          if ( !SetEnvironmentVariableW(v15, v17 != 0 ? v16 : nullptr) )
          {
            v6 = -1;
            *_errno() = 42;
          }
        }
        _free_base(v15);
      }
      goto LABEL_41;
    }
LABEL_30:
    _wenviron_table = v10;
    goto LABEL_31;
  }
  if ( v17 != 0 )
  {
    v11 = -v7;
    Counta = v11;
    if ( v11 + 2 >= v11 && v11 + 2 < 0x3FFFFFFF )
    {
      v10 = (wchar_t **)_recalloc_base(v5, v11 + 2, 4u);
      _free_base(nullptr);
      if ( v10 != nullptr )
      {
        v3 = nullptr;
        v9 = Str;
        v10[Counta] = Str;
        v10[Counta + 1] = nullptr;
        goto LABEL_30;
      }
    }
    goto LABEL_40;
  }
LABEL_41:
  _free_base(v3);
  return v6;
}
