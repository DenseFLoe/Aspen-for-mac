int __cdecl common_set_variable_in_environment_nolock<char>(char *const Str, int a2)
{
  char *v3; // edi
  char *v4; // eax
  int v5; // ebx
  int v6; // eax
  size_t v7; // ecx
  char **v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // kr00_4
  char *v11; // eax
  CHAR *v12; // esi
  const CHAR *v13; // ecx
  char *v14; // [esp+4h] [ebp-10h]
  rsize_t SizeInBytes; // [esp+8h] [ebp-Ch]
  char **SizeInBytesb; // [esp+8h] [ebp-Ch]
  rsize_t SizeInBytesa; // [esp+8h] [ebp-Ch]
  char **Block; // [esp+Ch] [ebp-8h]
  char **Blocka; // [esp+Ch] [ebp-8h]
  char v20; // [esp+13h] [ebp-1h]

  if ( Str == nullptr )
  {
    *_errno() = 22;
    return -1;
  }
  v3 = Str;
  v4 = strchr(Str, 61);
  v14 = v4;
  if ( v4 == nullptr || v4 == Str )
    goto LABEL_37;
  v20 = v4[1];
  ensure_current_environment_is_not_initial_environment_nolock<char>();
  v5 = 0;
  if ( _environ_table != nullptr )
    goto LABEL_15;
  if ( a2 != 0 && _wenviron_table != nullptr )
  {
    if ( common_get_or_create_environment_nolock<char>() != nullptr )
    {
      ensure_current_environment_is_not_initial_environment_nolock<char>();
      goto LABEL_15;
    }
LABEL_37:
    *_errno() = 22;
    goto LABEL_38;
  }
  if ( v20 == 0 )
  {
    v5 = 0;
    goto LABEL_39;
  }
  _environ_table = (char **)_calloc_base(1u, 4u);
  _free_base(nullptr);
  if ( _environ_table == nullptr
    || _wenviron_table == nullptr
    && (_wenviron_table = (wchar_t **)_calloc_base(1u, 4u), _free_base(nullptr), _wenviron_table == nullptr) )
  {
LABEL_38:
    v5 = -1;
    goto LABEL_39;
  }
LABEL_15:
  Block = _environ_table;
  if ( _environ_table == nullptr )
    goto LABEL_38;
  v6 = find_in_environment_nolock<char>(Str, v14 - Str);
  SizeInBytes = v6;
  if ( v6 >= 0 && *Block != nullptr )
  {
    _free_base(Block[v6]);
    v7 = SizeInBytes;
    if ( v20 != 0 )
    {
      v3 = nullptr;
      Block[SizeInBytes] = Str;
      goto LABEL_31;
    }
    while ( Block[v7] != nullptr )
    {
      Block[v7] = Block[v7 + 1];
      ++v7;
    }
    SizeInBytesb = (char **)_recalloc_base(Block, v7, 4u);
    _free_base(nullptr);
    v8 = SizeInBytesb;
    if ( SizeInBytesb == nullptr )
    {
LABEL_31:
      if ( a2 != 0 )
      {
        v10 = strlen(Str);
        v11 = (char *)_calloc_base(v10 + 2, 1u);
        v12 = v11;
        if ( v11 != nullptr )
        {
          if ( strcpy_s(v11, v10 + 2, Str) != 0 )
            _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          v13 = &v14[v12 - Str + 1];
          *((_BYTE *)v13 - 1) = 0;
          if ( __acrt_SetEnvironmentVariableA(v12, v20 != 0 ? v13 : nullptr) == 0 )
          {
            v5 = -1;
            *_errno() = 42;
          }
        }
        _free_base(v12);
      }
      goto LABEL_39;
    }
LABEL_30:
    _environ_table = v8;
    goto LABEL_31;
  }
  if ( v20 != 0 )
  {
    v9 = -v6;
    SizeInBytesa = v9;
    if ( v9 + 2 >= v9 && v9 + 2 < 0x3FFFFFFF )
    {
      Blocka = (char **)_recalloc_base(Block, v9 + 2, 4u);
      _free_base(nullptr);
      v8 = Blocka;
      if ( Blocka != nullptr )
      {
        v3 = nullptr;
        Blocka[SizeInBytesa] = Str;
        Blocka[SizeInBytesa + 1] = nullptr;
        goto LABEL_30;
      }
    }
    goto LABEL_38;
  }
LABEL_39:
  _free_base(v3);
  return v5;
}
