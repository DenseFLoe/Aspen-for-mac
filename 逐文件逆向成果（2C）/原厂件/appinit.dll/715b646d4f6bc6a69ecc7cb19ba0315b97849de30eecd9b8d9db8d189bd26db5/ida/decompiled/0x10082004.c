int __cdecl sub_10082004(int *a1, char *Str2, const char **a3)
{
  int v4; // esi
  int v5; // ebx
  const char *v6; // eax
  const char *v7; // edi

  sub_100149D8(2, off_10408B80[0], 481, "Entered");
  if ( a1 == nullptr )
    return 2501;
  *a3 = nullptr;
  v4 = *a1;
  v5 = 2504;
  if ( !sub_100224D0(*a1) )
  {
    while ( 1 )
    {
      v6 = (const char *)sub_10022532(v4);
      v7 = v6;
      if ( v6 != nullptr && strcmp(v6, Str2) == 0 )
        break;
      v4 = sub_100225FE(v4);
      if ( sub_100224D0(v4) )
        return v5;
    }
    *a3 = v7;
    return 0;
  }
  return v5;
}
