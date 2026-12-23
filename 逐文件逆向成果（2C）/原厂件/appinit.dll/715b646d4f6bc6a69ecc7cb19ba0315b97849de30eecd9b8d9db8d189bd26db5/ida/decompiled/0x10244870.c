int __cdecl sub_10244870(const char *a1, int a2, size_t Count, int a4)
{
  unsigned int v4; // ecx
  wchar_t *v5; // esi
  int v6; // edi
  wchar_t *v7; // ecx
  __int16 v8; // ax

  if ( (_BYTE)a4 != 0 )
    v4 = 129;
  else
    v4 = strlen(a1) + 1;
  v5 = sub_10239010((int)a1, v4);
  v6 = sub_102448F0(v5, a2, Count, a4);
  if ( v5 != nullptr )
  {
    v7 = v5;
    do
      v8 = *v7++;
    while ( v8 != 0 );
    memset(v5, 0, 2 * (v7 - (v5 + 1)));
    free(v5);
  }
  return v6;
}
