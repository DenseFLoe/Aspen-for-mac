int __cdecl sub_10082358(int *a1, int a2, int *a3)
{
  int v3; // ebx
  int v5; // esi
  int v6; // edi
  BOOL i; // eax
  int v8; // eax

  v3 = 0;
  sub_100149D8(2, off_10408B84[0], 600, "Entered");
  if ( a1 == nullptr )
    return 2501;
  *a3 = 0;
  v5 = *a1;
  v6 = 2504;
  for ( i = sub_100224D0(*a1); !i; i = sub_100224D0(v5) )
  {
    v8 = sub_10022532(v5);
    if ( v8 != 0 && v3 == a2 )
    {
      *a3 = v8;
      return 0;
    }
    v5 = sub_100225FE(v5);
    ++v3;
  }
  return v6;
}
