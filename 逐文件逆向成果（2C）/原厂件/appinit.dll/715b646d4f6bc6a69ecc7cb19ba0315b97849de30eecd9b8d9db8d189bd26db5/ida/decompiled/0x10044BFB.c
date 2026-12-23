int __cdecl sub_10044BFB(int a1, int *a2)
{
  int v2; // esi
  int v3; // ebp
  int v5; // edi
  int v6; // ebx
  BOOL i; // eax

  v2 = 0;
  v3 = 0;
  if ( a2 == nullptr || a1 >= dword_10513490 )
    return -2;
  v5 = dword_10513498;
  v6 = 0;
  for ( i = sub_100224D0(dword_10513498); !i; i = sub_100224D0(v5) )
  {
    if ( v6 >= 2000 )
      break;
    v2 = *(_DWORD *)(sub_10022532(v5) + 140);
    if ( *(&dword_105134A8 + v2) != nullptr && ++v3 > a1 )
      break;
    v5 = sub_100225FE(v5);
    ++v6;
  }
  if ( v5 == 0 || v6 >= 2000 || v2 >= 2000 )
    return -2;
  *a2 = v2;
  return 0;
}
