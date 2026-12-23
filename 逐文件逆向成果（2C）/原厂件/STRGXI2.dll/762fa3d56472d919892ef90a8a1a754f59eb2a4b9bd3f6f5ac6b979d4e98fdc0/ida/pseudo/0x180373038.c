FILE *__cdecl fsopen(const char *FileName, const char *Mode, int ShFlag)
{
  FILE *v5; // rbx
  FILE *v6; // rdi
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+20h] [rbp-18h]

  v8 = &v7;
  if ( FileName == nullptr || Mode == nullptr || *Mode == 0 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
  v5 = (FILE *)getstream();
  if ( v5 == nullptr )
  {
    *errno() = 24;
    return nullptr;
  }
  if ( *FileName != 0 )
  {
    v6 = (FILE *)openfile((char *)FileName);
    unlock_file(v5);
    return v6;
  }
  else
  {
    *errno() = 22;
    local_unwind(v8, &loc_1803730D4);
    return nullptr;
  }
}
