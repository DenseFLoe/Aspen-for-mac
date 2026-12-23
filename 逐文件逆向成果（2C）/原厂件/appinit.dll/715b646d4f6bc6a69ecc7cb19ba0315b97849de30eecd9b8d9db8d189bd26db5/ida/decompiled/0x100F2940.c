int __stdcall sub_100F2940(int a1, _BYTE *a2)
{
  int v2; // esi
  _BYTE *v3; // eax
  int v4; // ecx

  v2 = 0;
  v3 = a2;
  v4 = a1 - (_DWORD)a2;
  while ( 1 )
  {
    if ( *v3 == 0 && v3[v4] == 0 )
      return (char)a2[v2] - *(char *)(v2 + a1);
    if ( v3[v4] != *v3 )
      break;
    ++v2;
    ++v3;
  }
  return (char)a2[v2] - *(char *)(v2 + a1);
}
