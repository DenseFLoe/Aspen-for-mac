int __cdecl sub_10058293(char *a1, char *a2, int a3, char *Destination, _DWORD *a5)
{
  int result; // eax
  int v6; // edi
  char Source[5140]; // [esp+0h] [ebp-1464h] BYREF
  _BYTE v8[56]; // [esp+1414h] [ebp-50h] BYREF
  _BYTE v9[20]; // [esp+144Ch] [ebp-18h] BYREF
  int v10; // [esp+1460h] [ebp-4h] BYREF

  v10 = -1;
  if ( a3 >= 0 )
    sub_100149D8(2, off_10405E04[0], 1188, "index is not -1");
  result = sub_10057625(a1, a2, v9, (unsigned int *)&v10);
  if ( result == 0 )
  {
    memset(Source, 0, sizeof(Source));
    memset(v8, 0, sizeof(v8));
    v6 = sub_10057A60(14, 0, v10, v9, 0x10u, Source, v8);
    if ( v6 == 0 )
    {
      strncpy(Destination, Source, 0x1387u);
      Destination[4999] = 0;
      *a5 = strcmp(&Source[5000], "1") == 0;
      if ( strcmp(&Source[5004], "1") == 0 )
        return 83;
    }
    return v6;
  }
  return result;
}
