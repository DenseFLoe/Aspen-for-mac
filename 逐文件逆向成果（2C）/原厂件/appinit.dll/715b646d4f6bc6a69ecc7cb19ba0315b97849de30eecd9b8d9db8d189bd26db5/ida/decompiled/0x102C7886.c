int __cdecl common_expand_argv_wildcards<char>(char **const a1, char ***const a2)
{
  int v2; // esi
  char **v3; // esi
  int v4; // ebx
  void **v5; // edi
  const char *v6; // eax
  unsigned int v7; // ecx
  char *v8; // eax
  char *v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // esi
  const char **v12; // eax
  int i; // edx
  const char *v14; // ecx
  char **buffer_for_argv; // eax
  char **v16; // esi
  char *v17; // ecx
  char **v18; // eax
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // esi
  void *Block; // [esp+4h] [ebp-28h] BYREF
  char **v25; // [esp+8h] [ebp-24h]
  int v26; // [esp+Ch] [ebp-20h]
  void **v27; // [esp+10h] [ebp-1Ch]
  char *v28; // [esp+14h] [ebp-18h]
  char *Source; // [esp+18h] [ebp-14h]
  const char *v30; // [esp+1Ch] [ebp-10h]
  unsigned int v31; // [esp+20h] [ebp-Ch]
  int v32; // [esp+24h] [ebp-8h]
  char Control[4]; // [esp+28h] [ebp-4h] BYREF

  if ( a2 != nullptr )
  {
    v3 = a1;
    v4 = 0;
    *a2 = nullptr;
    v5 = nullptr;
    v6 = *a1;
    v7 = 0;
    Block = nullptr;
    v25 = nullptr;
    v26 = 0;
    if ( v6 != nullptr )
    {
      while ( 1 )
      {
        strcpy(Control, "*?");
        v8 = strpbrk(v6, Control);
        v9 = *v3;
        if ( v8 != nullptr )
        {
          v32 = expand_argument_wildcards<char>(v9, v8, (struct _anonymous_namespace_::argument_list<char> *)&Block);
          v2 = v32;
        }
        else
        {
          v2 = copy_and_add_argument_to_buffer<char>(
                 v9,
                 nullptr,
                 0,
                 (struct _anonymous_namespace_::argument_list<char> *)&Block);
          v32 = v2;
        }
        if ( v2 != 0 )
          break;
        v3 = a1 + 1;
        a1 = v3;
        v6 = *v3;
        if ( *v3 == nullptr )
        {
          v5 = (void **)Block;
          v7 = (unsigned int)v25;
          goto LABEL_10;
        }
      }
      v5 = (void **)Block;
    }
    else
    {
LABEL_10:
      *(_DWORD *)Control = 0;
      v32 = (int)v5;
      v10 = ((int)(v7 - (_DWORD)v5) >> 2) + 1;
      v31 = v10;
      v11 = v7 >= (unsigned int)v5 ? (v7 - (unsigned int)v5 + 3) >> 2 : 0;
      if ( v11 != 0 )
      {
        v12 = (const char **)v5;
        for ( i = 0; i != v11; ++i )
        {
          v14 = *v12;
          v30 = *v12 + 1;
          v4 += &v14[strlen(v14) + 1] - v30 + 1;
          v12 = (const char **)(v32 + 4);
          v32 += 4;
        }
        v10 = v31;
        *(_DWORD *)Control = v4;
        v4 = 0;
      }
      buffer_for_argv = (char **)__acrt_allocate_buffer_for_argv(v10, *(unsigned int *)Control, 1u);
      v16 = buffer_for_argv;
      if ( buffer_for_argv != nullptr )
      {
        v32 = (int)v5;
        v17 = (char *)&buffer_for_argv[v31];
        v28 = v17;
        v18 = (char **)v5;
        v31 = (unsigned int)&v16[v31];
        if ( v5 != (void **)v25 )
        {
          v27 = (void **)((char *)v16 - (char *)v5);
          do
          {
            Source = *v18;
            v30 = (const char *)(strlen(Source) + 1);
            if ( strncpy_s(v17, *(_DWORD *)Control + v28 - v17, Source, (rsize_t)v30) != 0 )
              _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            v19 = v32;
            v20 = v31;
            *(void **)((char *)v27 + v32) = (void *)v31;
            v18 = (char **)(v19 + 4);
            v17 = (char *)&v30[v20];
            v31 = (unsigned int)v17;
            v32 = (int)v18;
          }
          while ( v18 != v25 );
        }
        v32 = 0;
        *a2 = v16;
        v2 = 0;
      }
      else
      {
        v2 = -1;
        v32 = -1;
      }
      _free_base(nullptr);
    }
    v27 = v5;
    v21 = (unsigned int)((char *)v25 - (char *)v5 + 3) >> 2;
    v28 = v25 >= (char **)v5 ? (char *)v21 : nullptr;
    if ( v28 != nullptr )
    {
      v22 = v25 >= (char **)v5 ? v21 : 0;
      do
      {
        _free_base(*v5);
        ++v4;
        ++v5;
      }
      while ( v4 != v22 );
      v5 = (void **)Block;
      v2 = v32;
    }
    _free_base(v5);
  }
  else
  {
    v2 = 22;
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
  return v2;
}
