int __cdecl sub_10043E41(char *Str1, char *a2, int a3, int a4)
{
  int v4; // edi
  int v5; // esi
  int v6; // eax

  v4 = -1;
  v5 = 0;
  while ( 1 )
  {
    v6 = (int)*(&dword_105134A8 + v5);
    if ( v6 != 0 )
      break;
    if ( v4 == -1 )
      v4 = v5;
LABEL_9:
    if ( ++v5 >= 2000 )
      return v4;
  }
  if ( strcmp(Str1, (const char *)(v6 + 168)) != 0
    || strcmp(a2, (const char *)*(&dword_105134A8 + v5) + 7185) != 0
    || a4 == 1 && a3 != *((_DWORD *)*(&dword_105134A8 + v5) + 4893) )
  {
    goto LABEL_9;
  }
  return v5;
}
