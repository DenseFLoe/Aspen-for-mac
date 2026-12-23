int __cdecl sub_1014FD40(int a1, int a2, int *a3, void *Src, size_t Size)
{
  _DWORD *v5; // esi
  int v6; // ebx
  int result; // eax

  v5 = *(_DWORD **)(a1 + 20);
  if ( v5[5] == 4 )
  {
    v6 = sub_1017DA10(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));
    if ( sub_10150CA0(v5, a1) == 0 || sub_1017EB30(v5[10], v6, Src, Size, v5[11], v5[12], v5[6], v5[7]) == 0 )
      return -1;
    result = sub_1017D8B0(v6, v5[10], a2, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));
  }
  else
  {
    result = sub_1017D8B0(Size, Src, a2, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24));
  }
  if ( result >= 0 )
  {
    *a3 = result;
    return 1;
  }
  return result;
}
