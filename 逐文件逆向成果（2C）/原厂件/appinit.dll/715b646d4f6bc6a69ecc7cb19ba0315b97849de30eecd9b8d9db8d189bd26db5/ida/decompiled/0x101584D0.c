void __cdecl sub_101584D0(int **a1, int a2, int a3)
{
  int v3; // eax
  void (__cdecl *v4)(int **, int); // eax
  void **v5; // esi
  int v6; // edx

  if ( a2 == 0 )
  {
    v6 = **a1;
    v5 = (void **)(*a1 + 1);
    goto LABEL_14;
  }
  v3 = *(_DWORD *)(a2 + 16);
  if ( a3 != 0 )
  {
    if ( v3 == 0 )
      goto LABEL_9;
    v4 = *(void (__cdecl **)(int **, int))(v3 + 16);
  }
  else
  {
    if ( v3 == 0 )
      goto LABEL_9;
    v4 = *(void (__cdecl **)(int **, int))(v3 + 12);
  }
  if ( v4 != nullptr )
  {
    v4(a1, a2);
    return;
  }
LABEL_9:
  v5 = (void **)a1;
  if ( *(_BYTE *)a2 == 5 )
  {
    v6 = -1;
    goto LABEL_14;
  }
  v6 = *(_DWORD *)(a2 + 4);
  if ( v6 != 1 )
  {
LABEL_14:
    if ( *v5 == nullptr )
      return;
  }
  switch ( v6 )
  {
    case -4:
      sub_101584D0(v5, 0, 0);
      sub_100F4610(*v5);
      *v5 = nullptr;
      break;
    case 1:
      if ( a2 != 0 )
        *v5 = *(void **)(a2 + 20);
      else
        *v5 = (void *)-1;
      break;
    case 5:
      goto LABEL_22;
    case 6:
      sub_1015AC20(*v5);
      *v5 = nullptr;
      break;
    default:
      sub_1015DB40(*v5, a3);
LABEL_22:
      *v5 = nullptr;
      break;
  }
}
