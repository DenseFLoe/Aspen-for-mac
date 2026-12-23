int __cdecl sub_100B28E0(_DWORD *a1, int a2, int a3)
{
  if ( a1 == nullptr || *a1 == 0 || a2 == 0 )
    return 3501;
  if ( *(int *)(a2 + 40) < 0 )
    return 3514;
  if ( *(_DWORD *)(a3 + 52) == -1 && *(int *)(a2 + 44) > 1 )
    return 3513;
  return sub_100B24BF((int)a1, *(_DWORD *)(a2 + 40));
}
