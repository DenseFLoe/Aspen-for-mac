unsigned __int8 __fastcall fix_grouping(unsigned __int8 *a1)
{
  unsigned __int8 *v1; // rdx
  unsigned __int8 v2; // cl
  unsigned __int8 result; // al
  unsigned __int8 *v4; // r8

  v1 = a1;
  while ( *v1 != 0 )
  {
    v2 = *v1;
    result = *v1 - 48;
    if ( result > 9u )
    {
      if ( v2 == 59 )
      {
        v4 = v1;
        do
        {
          result = v4[1];
          *v4++ = result;
        }
        while ( result != 0 );
        continue;
      }
    }
    else
    {
      *v1 = v2 - 48;
    }
    ++v1;
  }
  return result;
}
