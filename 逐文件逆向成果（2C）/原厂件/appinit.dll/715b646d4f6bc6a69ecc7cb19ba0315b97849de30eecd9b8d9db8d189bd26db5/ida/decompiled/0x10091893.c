int __cdecl sub_10091893(int a1, int a2, void **a3)
{
  unsigned int v4; // ecx
  int v5; // ebx

  if ( a1 == 0 || a2 == 0 || a3 == nullptr || *a3 == nullptr )
    return 3501;
  if ( sub_1000FABC() == 2 )
    return sub_100B5774(a1, a3);
  v4 = *((_DWORD *)*a3 + 7);
  if ( v4 < *(_DWORD *)(a1 + 116) + *(_DWORD *)(a1 + 120) )
  {
    *(_DWORD *)(a1 + 124) = v4;
    v5 = sub_100B2021(*(char **)a1, (void *)(a1 + 12), 16, *((_DWORD *)*a3 + 2), 0, 0, (void *)(a1 + 28));
    if ( v5 == 0 )
    {
      v5 = sub_100B28E0(a1 + 28, a1 + 84, *a3);
      if ( v5 == 0 )
      {
        v5 = sub_1009200C(a1, *a3, 0);
        if ( v5 == 0 )
        {
          *(_DWORD *)(a2 + 124) = *((_DWORD *)*a3 + 7);
          v5 = sub_100B2021(*(char **)a2, (void *)(a2 + 12), 16, *((_DWORD *)*a3 + 2), 0, 0, (void *)(a2 + 28));
          if ( v5 == 0 )
            v5 = sub_100B28E0(a2 + 28, a2 + 84, *a3);
        }
      }
    }
  }
  else
  {
    v5 = 3514;
  }
  sub_100B275B((void *)(a2 + 28));
  sub_100B275B((void *)(a1 + 28));
  return v5;
}
