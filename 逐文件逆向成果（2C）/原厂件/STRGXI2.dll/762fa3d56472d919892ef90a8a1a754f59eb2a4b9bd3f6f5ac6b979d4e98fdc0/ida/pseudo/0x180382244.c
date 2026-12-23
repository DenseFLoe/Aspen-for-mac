int __cdecl _CxxDetectRethrow(void *exception)
{
  __int64 v1; // rcx
  __int64 v2; // rax

  if ( exception == nullptr )
    return 0;
  v1 = *(_QWORD *)exception;
  if ( *(_DWORD *)v1 != -529697949
    || *(_DWORD *)(v1 + 24) != 4
    || (unsigned int)(*(_DWORD *)(v1 + 32) - 429065504) > 2
    || *(_QWORD *)(v1 + 48) != 0 )
  {
    return 0;
  }
  v2 = getptd(v1);
  ++*(_DWORD *)(v2 + 256);
  return 1;
}
