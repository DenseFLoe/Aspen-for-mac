int __cdecl sub_1004A2A0(int a1)
{
  int v2; // eax
  void *v3; // esi

  if ( a1 < 0 )
    return -1;
  v2 = (int)*(&dword_1054F360 + a1);
  if ( v2 != 0 )
  {
    a1 = *(_DWORD *)(v2 + 8076);
    while ( !sub_100224D0(a1) )
    {
      v3 = (void *)sub_10022532(a1);
      sub_100225B3((void **)&a1, (int)v3);
      free(v3);
    }
  }
  return 0;
}
