void __fastcall sub_180115E30(_BYTE *a1)
{
  __int64 v1; // rbx
  char v3; // al
  _BYTE *v4; // rcx
  char v5; // al

  v1 = 0;
  if ( *a1 != 0 )
  {
    do
    {
      if ( isspace((char)a1[v1]) != 0 )
      {
        ++v1;
      }
      else
      {
        v3 = a1[v1];
        *a1 = v3;
        if ( v3 != 0 )
        {
          v4 = a1;
          do
          {
            v5 = a1[++v1];
            *++v4 = v5;
          }
          while ( v5 != 0 );
        }
      }
    }
    while ( a1[v1] != 0 );
  }
}
