intptr_t __cdecl findfirst64i32(const char *FileName, struct _finddata64i32_t *FindData)
{
  intptr_t v4; // rbx
  struct _wfinddata64i32_t FindDataa; // [rsp+30h] [rbp-248h] BYREF

  if ( (unsigned int)_copy_path_to_wide_string(FileName) != 0
    && ((v4 = wfindfirst64i32(nullptr, &FindDataa), free(nullptr), v4 == -1)
     || (unsigned int)copyfinddata64i32((__int64)FindData, (__int64)&FindDataa) != 0) )
  {
    return v4;
  }
  else
  {
    return -1;
  }
}
