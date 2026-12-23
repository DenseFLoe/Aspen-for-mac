_DWORD *__cdecl sub_101488A0(_DWORD *a1, int a2)
{
  int v3; // eax
  int v4; // ecx
  bool v5; // zf

  if ( a1 == nullptr )
    return (_DWORD *)a2;
  v3 = (int)(a1 + 10);
  v4 = (int)a1;
  if ( a1[10] != 0 )
  {
    do
    {
      v4 = *(_DWORD *)v3;
      v5 = *(_DWORD *)(*(_DWORD *)v3 + 40) == 0;
      v3 = *(_DWORD *)v3 + 40;
    }
    while ( !v5 );
  }
  *(_DWORD *)(v4 + 40) = a2;
  if ( a2 != 0 )
    *(_DWORD *)(a2 + 44) = v4;
  sub_10148200(a1, 6, 0, v4);
  return a1;
}
