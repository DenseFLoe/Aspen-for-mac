int __cdecl sub_100B108E(_QWORD *a1)
{
  __int64 v2; // [esp+4h] [ebp-8h] BYREF

  if ( a1 == nullptr )
    return 5003;
  if ( (((unsigned __int64)j_unknown_libname_169(&v2) >> 32) & 0x80000000) != 0LL )
    return 5002;
  *a1 = v2;
  return 0;
}
