int __cdecl sub_101A5640(const char *a1, int a2, char a3, int a4, int a5, _DWORD *a6)
{
  int v6; // ebp
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v12; // esi

  v6 = 0;
  v7 = 1;
  if ( a1 != nullptr )
  {
    v8 = strcmp(a1, "TRUSTED CERTIFICATE");
    if ( v8 != 0 )
      v8 = v8 < 0 ? -1 : 1;
    if ( v8 != 0 )
    {
      v9 = strcmp(a1, "X509 CERTIFICATE");
      if ( v9 != 0 )
        v9 = v9 < 0 ? -1 : 1;
      if ( v9 != 0 )
      {
        v10 = strcmp(a1, "CERTIFICATE");
        if ( v10 != 0 )
          v10 = v10 < 0 ? -1 : 1;
        if ( v10 != 0 )
          return 0;
      }
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    *a6 = 1;
  }
  v12 = sub_101A9900(0, &a3, a4);
  if ( v12 == 0 && (v7 == 0 || (v12 = sub_101A98E0(0, &a3, a4)) == 0) || (*a6 = 1, (v6 = sub_101D6DF0(v12)) == 0) )
    sub_101A98B0(v12);
  return v6;
}
