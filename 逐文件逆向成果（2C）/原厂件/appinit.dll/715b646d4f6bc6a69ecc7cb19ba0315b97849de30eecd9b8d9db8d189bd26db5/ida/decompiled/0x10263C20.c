void __stdcall sub_10263C20(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // esi
  unsigned __int16 v2; // cx

  v1 = a1;
  if ( a1 != nullptr && *a1 != 0 )
  {
    v2 = *a1;
    do
    {
      *v1++ = tolower(v2);
      v2 = *v1;
    }
    while ( *v1 != 0 );
  }
}
