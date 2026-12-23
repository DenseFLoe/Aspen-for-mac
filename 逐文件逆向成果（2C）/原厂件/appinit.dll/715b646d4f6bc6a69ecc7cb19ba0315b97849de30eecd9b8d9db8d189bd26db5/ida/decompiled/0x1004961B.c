int __cdecl sub_1004961B(int a1, char *Str2)
{
  int v2; // esi
  int v3; // esi
  BOOL i; // eax
  const char *v5; // eax

  v2 = (int)*(&dword_1054F360 + a1);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 8076);
    if ( !sub_100224D0(v3) )
    {
      for ( i = sub_100224D0(v3); !i; i = sub_100224D0(v3) )
      {
        v5 = (const char *)sub_10022532(v3);
        if ( strcmp(v5, Str2) == 0 )
          return v3;
        v3 = sub_100225FE(v3);
      }
    }
  }
  return 0;
}
