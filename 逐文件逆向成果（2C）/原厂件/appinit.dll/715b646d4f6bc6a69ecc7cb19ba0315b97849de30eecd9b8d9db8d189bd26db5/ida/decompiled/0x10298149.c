void __cdecl _Atexit(PVOID Ptr)
{
  PVOID v1; // eax

  if ( atcount_cdecl == 0 )
    abort();
  v1 = EncodePointer(Ptr);
  atfuns_cdecl[--atcount_cdecl] = v1;
}
