LSTATUS __fastcall sub_1802B9300(HKEY *a1, const CHAR *a2, const char *a3, DWORD a4)
{
  int v5; // eax

  if ( a3 == nullptr )
    return 13;
  v5 = strlen(a3);
  return RegSetValueExA(*a1, a2, 0, a4, (const BYTE *)a3, v5 + 1);
}
