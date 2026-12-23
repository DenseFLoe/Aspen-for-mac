int __cdecl sub_101DA9C0(int **a1, int *a2)
{
  int *v2; // edi
  int v3; // esi
  int v4; // eax
  int result; // eax

  v2 = *a1;
  v3 = *a2;
  v4 = **a1;
  if ( v4 == 0 && *(_DWORD *)v3 == 0 )
    return sub_10189B00((unsigned int *)v2[1], *(_DWORD **)(v3 + 4));
  if ( v4 == 1 && *(_DWORD *)v3 == 1 )
  {
    result = sub_10189B00(*(unsigned int **)v2[1], **(_DWORD ***)(v3 + 4));
    if ( result == 0 )
      return sub_10189B00(*(unsigned int **)(v2[1] + 4), *(_DWORD **)(*(_DWORD *)(v3 + 4) + 4));
  }
  else if ( v4 != 0 )
  {
    return sub_10189B00(*(unsigned int **)v2[1], *(_DWORD **)(v3 + 4));
  }
  else
  {
    return sub_10189B00((unsigned int *)v2[1], **(_DWORD ***)(v3 + 4));
  }
  return result;
}
