__int64 __fastcall strncnt(const char *a1, int a2)
{
  int v2; // eax

  v2 = a2;
  if ( a2 != 0 )
  {
    while ( 1 )
    {
      --v2;
      if ( *a1 == 0 )
        break;
      ++a1;
      if ( v2 == 0 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    --v2;
  }
  return (unsigned int)(a2 - v2 - 1);
}
