size_t __cdecl sub_1015A170(int **a1, void *a2, int *a3, int a4)
{
  int v4; // edx
  int v5; // eax
  int (__cdecl *v6)(int **, void *, int *, int); // eax
  size_t result; // eax
  int **v8; // ecx
  int v9; // esi
  int *v10; // eax
  int *v11; // ecx
  size_t v12; // esi
  void **v13; // eax
  void **v14; // eax
  int *v15; // esi

  v4 = a4;
  v5 = *(_DWORD *)(a4 + 16);
  if ( v5 != 0 )
  {
    v6 = *(int (__cdecl **)(int **, void *, int *, int))(v5 + 24);
    if ( v6 != nullptr )
      return v6(a1, a2, a3, a4);
  }
  v8 = a1;
  if ( (*(_BYTE *)a4 != 0 || *(_DWORD *)(a4 + 4) != 1) && *a1 == nullptr )
    return -1;
  if ( *(_BYTE *)a4 == 5 )
  {
    v9 = (*a1)[1];
    *a3 = v9;
  }
  else if ( *(_DWORD *)(a4 + 4) == -4 )
  {
    v8 = (int **)(*a1 + 1);
    v9 = **a1;
    *a3 = v9;
  }
  else
  {
    v9 = *a3;
  }
  switch ( v9 )
  {
    case 1:
      if ( *v8 == (int *)-1 )
        goto LABEL_22;
      if ( *(_DWORD *)(v4 + 4) != -4 )
      {
        if ( *v8 != nullptr )
        {
          if ( *(int *)(v4 + 20) > 0 )
            goto LABEL_22;
        }
        else if ( *(_DWORD *)(v4 + 20) == 0 )
        {
          goto LABEL_22;
        }
      }
      LOBYTE(a4) = (unsigned __int8)*v8;
      v11 = &a4;
      v12 = 1;
      goto LABEL_37;
    case 2:
    case 10:
      v14 = &a2;
      if ( a2 == nullptr )
        v14 = nullptr;
      return sub_1018A310(*v8, v14);
    case 3:
      v13 = &a2;
      if ( a2 == nullptr )
        v13 = nullptr;
      return sub_1018ADD0(*v8, v13);
    case 5:
      v11 = nullptr;
      v12 = 0;
      goto LABEL_37;
    case 6:
      v10 = *v8;
      v11 = (int *)(*v8)[4];
      v12 = v10[3];
      if ( v11 != nullptr )
      {
        if ( v12 != 0 )
          goto LABEL_37;
        result = 0xFFFFFFFF;
      }
      else
      {
LABEL_22:
        result = 0xFFFFFFFF;
      }
      break;
    default:
      v15 = *v8;
      if ( *(_DWORD *)(v4 + 20) == 2048 && (v15[3] & 0x10) != 0 )
      {
        if ( a2 != nullptr )
        {
          v15[2] = (int)a2;
          *v15 = 0;
        }
        result = 0xFFFFFFFE;
      }
      else
      {
        v11 = (int *)v15[2];
        v12 = *v15;
LABEL_37:
        if ( a2 != nullptr && v12 != 0 )
          memmove(a2, v11, v12);
        result = v12;
      }
      break;
  }
  return result;
}
