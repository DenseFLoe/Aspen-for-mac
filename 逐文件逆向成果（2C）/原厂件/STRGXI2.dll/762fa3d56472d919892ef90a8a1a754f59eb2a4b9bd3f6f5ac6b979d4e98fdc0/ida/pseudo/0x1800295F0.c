__int64 (__fastcall **__fastcall sub_1800295F0(_QWORD *a1))(void *Block)
{
  __int64 (__fastcall **result)(void *); // rax
  __int64 v3; // rcx
  void *v4; // rcx

  result = &off_1803E2078;
  *a1 = &off_1803E2078;
  v3 = a1[2];
  if ( v3 != 0 )
    result = (__int64 (__fastcall **)(void *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (void *)a1[3];
  if ( v4 != nullptr )
    return (__int64 (__fastcall **)(void *))LocalFree(v4);
  return result;
}
