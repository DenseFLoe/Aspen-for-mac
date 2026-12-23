int __cdecl sub_10161D50(int a1, void *a2, _DWORD *a3)
{
  int v3; // esi
  const void *v5; // eax
  size_t v6; // [esp-8h] [ebp-Ch]

  v3 = *(_DWORD *)(a1 + 24);
  if ( a2 != nullptr )
  {
    if ( v3 != 0 && *a3 >= 0x20u )
    {
      v6 = sub_100F5B70(v3);
      v5 = (const void *)sub_100F6140(v3);
      memmove(a2, v5, v6);
      *a3 = 32;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *a3 = 32;
    return 1;
  }
}
