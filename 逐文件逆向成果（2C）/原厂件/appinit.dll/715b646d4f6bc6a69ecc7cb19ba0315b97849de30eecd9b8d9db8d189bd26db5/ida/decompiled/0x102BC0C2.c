int __cdecl common_configure_argv<char>(_crt_argv_mode a1)
{
  int v2; // edi
  char *v3; // eax
  char **buffer_for_argv; // esi
  char **v5; // eax
  int v6; // ebx
  void *v7; // eax
  void *v8; // edx
  int v9; // ecx
  _DWORD *i; // eax
  char *v11; // [esp+4h] [ebp-10h]
  unsigned int v12; // [esp+8h] [ebp-Ch] BYREF
  void *Block; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v14; // [esp+10h] [ebp-4h] BYREF

  if ( a1 == _crt_argv_no_arguments )
    return 0;
  if ( a1 != _crt_argv_expanded_arguments && a1 != _crt_argv_unexpanded_arguments )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  __acrt_initialize_multibyte();
  v2 = 0;
  __acrt_GetModuleFileNameA(nullptr, (int)&`common_configure_argv<char>'::`2'::program_name, 260);
  v3 = _acmdln;
  _pgmptr = (char *)&`common_configure_argv<char>'::`2'::program_name;
  v11 = _acmdln;
  if ( _acmdln == nullptr || *_acmdln == 0 )
  {
    v3 = (char *)&`common_configure_argv<char>'::`2'::program_name;
    v11 = (char *)&`common_configure_argv<char>'::`2'::program_name;
  }
  v14 = 0;
  v12 = 0;
  parse_command_line<char>(v3, nullptr, nullptr, &v14, &v12);
  buffer_for_argv = (char **)__acrt_allocate_buffer_for_argv(v14, v12, 1);
  if ( buffer_for_argv != nullptr )
  {
    parse_command_line<char>(v11, buffer_for_argv, (char *)&buffer_for_argv[v14], &v14, &v12);
    if ( a1 != _crt_argv_unexpanded_arguments )
    {
      Block = nullptr;
      v6 = __acrt_expand_narrow_argv_wildcards(buffer_for_argv, &Block);
      if ( v6 != 0 )
      {
        v7 = Block;
      }
      else
      {
        v8 = Block;
        v9 = 0;
        for ( i = Block; *i != 0; ++v9 )
          ++i;
        v7 = nullptr;
        __argc = v9;
        Block = nullptr;
        v6 = 0;
        __argv = v8;
      }
      _free_base(v7);
      Block = nullptr;
      goto LABEL_20;
    }
    __argc = v14 - 1;
    v5 = buffer_for_argv;
    buffer_for_argv = nullptr;
    __argv = v5;
  }
  else
  {
    v2 = 12;
    *_errno() = 12;
  }
  v6 = v2;
LABEL_20:
  _free_base(buffer_for_argv);
  return v6;
}
