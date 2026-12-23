LSTATUS __fastcall sub_1802B9220(HKEY *a1, const CHAR *a2, const BYTE *a3)
{
  int v4; // eax
  DWORD cbData; // [rsp+34h] [rbp-24h]
  char *Str; // [rsp+40h] [rbp-18h]

  if ( a3 == nullptr )
    return 13;
  cbData = 0;
  Str = (char *)a3;
  do
  {
    v4 = strlen(Str);
    Str += (unsigned int)(v4 + 1);
    cbData += v4 + 1;
  }
  while ( v4 != 0 );
  return RegSetValueExA(*a1, a2, 0, 7u, a3, cbData);
}
