int sub_1023B310(int a1, int a2, const char *a3, ...)
{
  char *v3; // esi
  int v4; // eax
  char *v5; // ecx
  int v6; // edi
  __int16 v7; // ax
  va_list va; // [esp+18h] [ebp+14h] BYREF

  va_start(va, a3);
  v3 = (char *)sub_1023AB30(a3);
  if ( v3 == nullptr )
    return -1;
  v4 = sub_10245870(a1, a2, v3, va);
  v5 = v3;
  v6 = v4;
  do
  {
    v7 = *(_WORD *)v5;
    v5 += 2;
  }
  while ( v7 != 0 );
  memset(v3, 0, 2 * ((v5 - (v3 + 2)) >> 1));
  free(v3);
  return v6;
}
