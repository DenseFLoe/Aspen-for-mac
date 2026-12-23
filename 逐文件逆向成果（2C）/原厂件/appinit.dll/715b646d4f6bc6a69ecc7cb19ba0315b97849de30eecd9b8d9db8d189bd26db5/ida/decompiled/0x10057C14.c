int __cdecl sub_10057C14(char *a1, char *a2, char *Destination)
{
  int result; // eax
  int v4; // esi
  char Source[5140]; // [esp+0h] [ebp-1464h] BYREF
  _BYTE v6[56]; // [esp+1414h] [ebp-50h] BYREF
  _BYTE v7[20]; // [esp+144Ch] [ebp-18h] BYREF
  int v8; // [esp+1460h] [ebp-4h] BYREF

  v8 = -1;
  result = sub_10057625(a1, a2, v7, (unsigned int *)&v8);
  if ( result == 0 )
  {
    memset(Source, 0, sizeof(Source));
    memset(v6, 0, sizeof(v6));
    v4 = sub_10057A60(14, 0, v8, v7, 0x10u, Source, v6);
    if ( v4 == 0 && strcmp(&Source[5000], "0") == 0 )
      strncpy(Destination, Source, 0x1387u);
    return v4;
  }
  return result;
}
