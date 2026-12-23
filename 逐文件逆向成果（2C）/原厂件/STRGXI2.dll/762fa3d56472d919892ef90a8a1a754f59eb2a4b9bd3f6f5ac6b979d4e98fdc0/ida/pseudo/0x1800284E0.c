__int64 __fastcall sub_1800284E0(_BYTE *a1)
{
  char *v1; // rbx

  v1 = a1;
  if ( a1 != nullptr && *a1 != 0 )
  {
    while ( isdigit(*v1) != 0 )
    {
      if ( *++v1 == 0 )
        return 0;
    }
  }
  return 1;
}
