int __cdecl sub_100F6A50(int *a1)
{
  int v1; // eax
  int (__cdecl *v2)(int *); // eax
  int result; // eax

  if ( a1 != nullptr && (v1 = *a1, *a1 != 0) && *(_DWORD *)(v1 + 48) != 0 )
  {
    a1[4] = 16;
    v2 = *(int (__cdecl **)(int *))(v1 + 44);
    if ( v2 != nullptr )
    {
      result = v2(a1);
      if ( result <= 0 )
        a1[4] = 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    sub_100F7360(6, 143, 150, "crypto\\evp\\pmeth_fn.c", 74);
    return -2;
  }
  return result;
}
