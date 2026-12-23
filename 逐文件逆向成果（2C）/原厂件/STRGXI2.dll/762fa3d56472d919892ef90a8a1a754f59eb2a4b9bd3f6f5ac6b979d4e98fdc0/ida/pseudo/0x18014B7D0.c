__int64 __fastcall sub_18014B7D0(char *a1)
{
  char v1; // al
  unsigned int v2; // r8d
  char *v3; // rdx
  char v4; // al
  __int64 v5; // rdx

  v1 = *a1;
  v2 = 0;
  v3 = a1;
  if ( *a1 != 0 )
  {
    do
    {
      if ( v1 != 48 )
        break;
      v1 = *++v3;
      ++v2;
    }
    while ( v1 != 0 );
    if ( a1 != v3 )
    {
      v4 = *v3;
      if ( *v3 != 0 )
      {
        v5 = v3 - a1;
        do
        {
          *a1 = v4;
          v4 = (a1++)[v5 + 1];
        }
        while ( v4 != 0 );
      }
      *a1 = 0;
    }
  }
  return v2;
}
