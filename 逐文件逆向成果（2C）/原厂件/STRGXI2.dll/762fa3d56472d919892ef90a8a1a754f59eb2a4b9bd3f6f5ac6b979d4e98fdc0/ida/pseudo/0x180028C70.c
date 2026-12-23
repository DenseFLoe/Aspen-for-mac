__int64 __fastcall sub_180028C70(_BYTE *a1)
{
  _BYTE *v1; // r9
  char v2; // r8
  unsigned __int64 v3; // rdx
  unsigned int v4; // ecx
  __int64 v5; // rax

  v1 = a1;
  if ( a1 != nullptr )
  {
    v2 = *a1;
    if ( *a1 != 0 )
    {
      v3 = -1;
      do
        ++v3;
      while ( asc_180479248[v3] != 0 );
      while ( 1 )
      {
        v4 = 0;
        if ( v3 != 0 )
          break;
LABEL_9:
        v2 = *++v1;
        if ( v2 == 0 )
          return 0;
      }
      v5 = 0;
      while ( v2 != asc_180479248[v5] )
      {
        v5 = ++v4;
        if ( v4 >= v3 )
          goto LABEL_9;
      }
    }
  }
  return 1;
}
