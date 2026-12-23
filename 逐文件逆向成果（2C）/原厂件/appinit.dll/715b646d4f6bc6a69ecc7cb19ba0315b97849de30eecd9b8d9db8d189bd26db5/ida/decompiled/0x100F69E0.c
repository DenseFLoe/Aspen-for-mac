int __cdecl sub_100F69E0(_DWORD *a1)
{
  int (*v1)(void); // ecx

  if ( a1 != nullptr && *a1 != 0 && (v1 = *(int (**)(void))(*a1 + 48)) != nullptr )
  {
    if ( a1[4] == 16 )
    {
      return v1();
    }
    else
    {
      sub_100F7360(6, 142, 151, "crypto\\evp\\pmeth_fn.c", 96);
      return -1;
    }
  }
  else
  {
    sub_100F7360(6, 142, 150, "crypto\\evp\\pmeth_fn.c", 92);
    return -2;
  }
}
