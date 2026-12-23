void __cdecl initterm(_PVFV *First, _PVFV *Last)
{
  _PVFV *v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbx

  v2 = First;
  v3 = 0;
  v4 = (unsigned __int64)((char *)Last - (char *)First + 7) >> 3;
  if ( First > Last )
    v4 = 0;
  if ( v4 != 0 )
  {
    do
    {
      if ( *v2 != nullptr )
        (*v2)();
      ++v3;
      ++v2;
    }
    while ( v3 < v4 );
  }
}
