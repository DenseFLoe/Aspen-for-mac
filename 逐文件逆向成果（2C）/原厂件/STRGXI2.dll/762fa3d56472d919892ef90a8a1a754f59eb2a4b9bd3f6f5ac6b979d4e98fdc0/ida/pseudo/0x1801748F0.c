__int64 __fastcall sub_1801748F0(char *a1, int a2)
{
  char v2; // r11
  unsigned int v3; // r8d
  __int64 v5; // r10
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  unsigned int v9; // r9d
  int v10; // edx
  int v11; // eax

  v2 = *a1;
  v3 = 0;
  for ( LODWORD(v5) = 0; v2 != 0; v3 += (v11 - a2 + 1) * (v9 + v10) )
  {
    v6 = v5;
    v7 = (795364315 * (unsigned __int64)(unsigned int)v5) >> 32;
    v8 = v5;
    v5 = (unsigned int)(v5 + 1);
    v9 = (v7 + ((unsigned int)(v6 - v7) >> 1)) >> 6;
    v10 = *(_DWORD *)&asc_1804B9770[4 * (v8 - 108 * v9)];
    v11 = v2;
    v2 = a1[v5];
  }
  return v3;
}
