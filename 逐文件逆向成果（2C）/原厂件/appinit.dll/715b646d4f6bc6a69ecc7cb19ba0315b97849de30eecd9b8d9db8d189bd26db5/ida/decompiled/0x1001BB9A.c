int __cdecl sub_1001BB9A(int a1, char *Str2, char *a3)
{
  int v4; // edi
  int v5; // eax

  while ( 1 )
  {
    if ( sub_100224D0(a1) != 0 )
      return 0;
    v4 = sub_10022532(a1);
    if ( v4 == 0 )
      return 0;
    if ( strcmp((const char *)(v4 + 24), Str2) == 0 || strcmp((const char *)(v4 + 124), a3) == 0 )
    {
      v5 = sub_1000D2C0();
      if ( *(_WORD *)(v4 + 10) == (unsigned __int16)sub_1001EEBA(v5) )
        break;
    }
    a1 = sub_100225FE(a1);
  }
  return v4;
}
