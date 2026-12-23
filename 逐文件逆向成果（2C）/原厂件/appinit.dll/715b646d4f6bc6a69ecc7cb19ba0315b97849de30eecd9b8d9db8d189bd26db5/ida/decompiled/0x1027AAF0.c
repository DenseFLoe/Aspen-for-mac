BOOL __stdcall sub_1027AAF0(char *a1, wint_t *a2)
{
  wint_t *v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // eax
  unsigned int v5; // eax
  int v6; // ecx
  wint_t v7; // si
  bool v8; // zf
  int v10; // [esp+10h] [ebp+8h]
  unsigned int v11; // [esp+14h] [ebp+Ch]

  if ( a1 == nullptr )
    return false;
  v2 = a2;
  if ( a2 == nullptr )
    return false;
  v3 = 0;
  if ( *(_WORD *)a1 != 0 )
  {
    do
      ++v3;
    while ( *(_WORD *)&a1[2 * v3] != 0 );
  }
  v4 = 0;
  if ( *a2 != 0 )
  {
    do
      ++v4;
    while ( a2[v4] != 0 );
  }
  if ( v3 > v4 )
    return false;
  v5 = 0;
  v11 = 0;
  if ( v3 != 0 )
  {
    v6 = a1 - (char *)v2;
    v10 = a1 - (char *)v2;
    do
    {
      v7 = towlower(*(wint_t *)((char *)v2 + v6));
      v8 = v7 == towlower(*v2);
      v5 = v11;
      if ( !v8 )
        break;
      v6 = v10;
      v5 = v11 + 1;
      ++v2;
      v11 = v5;
    }
    while ( v5 < v3 );
  }
  return v5 == v3;
}
