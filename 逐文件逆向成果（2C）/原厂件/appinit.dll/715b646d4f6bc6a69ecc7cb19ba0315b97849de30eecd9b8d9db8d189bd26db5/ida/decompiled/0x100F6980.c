int __cdecl sub_100F6980(int *a1)
{
  int v1; // eax
  int (__cdecl *v2)(int *); // eax
  int result; // eax

  if ( a1 != nullptr && (v1 = *a1, *a1 != 0) && *(_DWORD *)(v1 + 40) != 0 )
  {
    a1[4] = 8;
    v2 = *(int (__cdecl **)(int *))(v1 + 36);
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
    sub_100F7360(6, 141, 150, "crypto\\evp\\pmeth_fn.c", 40);
    return -2;
  }
  return result;
}
