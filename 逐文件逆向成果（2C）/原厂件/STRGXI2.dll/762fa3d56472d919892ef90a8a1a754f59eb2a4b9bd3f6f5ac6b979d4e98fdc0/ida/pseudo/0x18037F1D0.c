errno_t __cdecl searchenv_s(const char *Filename, const char *VarName, char *Buffer, size_t BufferCount)
{
  errno_t v4; // esi
  char *v9; // rbp
  int v11; // edi
  errno_t v12; // ebx
  errno_t v13; // eax
  char *v14; // rbx
  size_t v15; // rdi
  size_t v16; // r13
  const char *v17; // r12
  __int64 v18; // rax
  size_t v19; // r12
  char *v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rdx
  rsize_t v23; // rbx
  char *Str; // [rsp+30h] [rbp-188h] BYREF
  int v25; // [rsp+38h] [rbp-180h]
  rsize_t SizeInBytes; // [rsp+40h] [rbp-178h]
  char Block[272]; // [rsp+50h] [rbp-168h] BYREF

  v4 = 0;
  SizeInBytes = BufferCount;
  Str = nullptr;
  v9 = nullptr;
  if ( Buffer == nullptr || BufferCount == 0 )
    goto LABEL_2;
  if ( Filename == nullptr )
  {
    *Buffer = 0;
LABEL_2:
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  if ( *Filename == 0 )
  {
    *Buffer = 0;
LABEL_39:
    *errno() = 2;
    goto LABEL_40;
  }
  v11 = *errno();
  v12 = access_s(Filename, 0);
  *errno() = v11;
  if ( v12 != 0 )
  {
    v13 = dupenv_s(&Str, nullptr, VarName);
    if ( v13 != 0 )
    {
      if ( v13 == 22 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    else
    {
      v14 = Str;
      if ( Str != nullptr )
      {
        v15 = 264;
        v9 = Block;
        v16 = strlen(Filename);
        if ( v16 >= 0x108 )
        {
          v15 = v16 + strlen(Str) + 2;
          v9 = (char *)calloc_crt(v15, 1);
          if ( v9 == nullptr )
          {
LABEL_17:
            *Buffer = 0;
            *errno() = 12;
            goto LABEL_40;
          }
        }
        v25 = *errno();
        while ( v14 != nullptr )
        {
          v17 = v14;
          v14 = (char *)getpath(v14, v9, v15 - v16 - 1);
          if ( v14 == nullptr )
          {
            if ( v9 != Block || *errno() != 34 )
              break;
            v15 = strlen(v17) + v16 + 2;
            v18 = calloc_crt(v15, 1);
            v9 = (char *)v18;
            if ( v18 == 0 )
              goto LABEL_17;
            v14 = (char *)getpath(v17, v18, v15 - v16);
            if ( v14 == nullptr )
              break;
          }
          if ( *v9 == 0 )
            break;
          v19 = strlen(v9);
          v20 = &v9[v19];
          v21 = v9[v19 - 1] - 47;
          if ( v21 > 0x2D || (v22 = 0x200000000801LL, !_bittest64(&v22, (unsigned __int8)v21)) )
          {
            *v20++ = 92;
            ++v19;
          }
          if ( strcpy_s(v20, (rsize_t)&v9[v15 - (_QWORD)v20], Filename) != 0 )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          if ( access_s(v9, 0) == 0 )
          {
            v23 = SizeInBytes;
            if ( v19 + v16 >= SizeInBytes )
            {
              *Buffer = 0;
              if ( v9 != Block )
                free(v9);
              *errno() = 34;
              goto LABEL_40;
            }
            *errno() = v25;
            if ( strcpy_s(Buffer, v23, v9) != 0 )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            if ( v9 != Block )
              free(v9);
            goto $cleanup$55;
          }
        }
      }
    }
    *Buffer = 0;
    goto LABEL_39;
  }
  if ( fullpath(Buffer, Filename, BufferCount) == nullptr )
  {
    *Buffer = 0;
LABEL_40:
    v4 = *errno();
  }
$cleanup$55:
  if ( v9 != Block )
    free(v9);
  free(Str);
  return v4;
}
