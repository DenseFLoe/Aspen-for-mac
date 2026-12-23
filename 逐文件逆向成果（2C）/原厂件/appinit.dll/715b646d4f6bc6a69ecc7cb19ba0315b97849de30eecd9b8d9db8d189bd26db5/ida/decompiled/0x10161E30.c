int __cdecl sub_10161E30(int a1, void *a2, int *a3)
{
  int v3; // esi
  int v5; // eax
  const void *v6; // eax
  size_t v7; // [esp-8h] [ebp-Ch]

  v3 = *(_DWORD *)(a1 + 24);
  if ( a2 != nullptr )
  {
    if ( v3 != 0 && *a3 >= (unsigned int)sub_100F5B70(v3) )
    {
      v5 = sub_100F5B70(v3);
      *a3 = v5;
      v7 = v5;
      v6 = (const void *)sub_100F6140(v3);
      memmove(a2, v6, v7);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *a3 = sub_100F5B70(v3);
    return 1;
  }
}
