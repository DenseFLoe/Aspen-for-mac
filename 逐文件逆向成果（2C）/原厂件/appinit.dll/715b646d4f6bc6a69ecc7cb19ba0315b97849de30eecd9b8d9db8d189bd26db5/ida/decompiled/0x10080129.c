int __cdecl sub_10080129(int *a1, char *Str2, int *a3)
{
  int v4; // esi
  int v5; // ebx
  int v6; // edi

  sub_100149D8(2, off_10408B80[0], 523, "Entered");
  if ( a1 == nullptr )
    return 2501;
  *a3 = 0;
  v4 = *a1;
  v5 = 2504;
  if ( !sub_100224D0(*a1) )
  {
    while ( 1 )
    {
      v6 = sub_10022532(v4);
      if ( v6 != 0 && strcmp((const char *)(v6 + 18), Str2) == 0 )
        break;
      v4 = sub_100225FE(v4);
      if ( sub_100224D0(v4) )
        return v5;
    }
    *a3 = v6;
    return 0;
  }
  return v5;
}
