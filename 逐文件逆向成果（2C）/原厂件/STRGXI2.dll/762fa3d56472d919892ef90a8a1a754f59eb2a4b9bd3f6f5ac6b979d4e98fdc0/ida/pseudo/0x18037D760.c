int __cdecl findnext64i32(intptr_t FindHandle, struct _finddata64i32_t *FindData)
{
  int v3; // ebx
  struct _wfinddata64i32_t FindDataa; // [rsp+20h] [rbp-248h] BYREF

  v3 = wfindnext64i32(FindHandle, &FindDataa);
  if ( v3 == -1 || (unsigned int)copyfinddata64i32((__int64)FindData, (__int64)&FindDataa) != 0 )
    return v3;
  else
    return -1;
}
