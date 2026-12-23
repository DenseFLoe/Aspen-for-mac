int __cdecl sub_100F5C30(int a1, int a2, int a3, int a4)
{
  _DWORD *v4; // eax
  int v5; // esi
  int (__cdecl *v6)(int, int, int); // eax

  v4 = sub_100F5BA0();
  v5 = (int)v4;
  if ( v4 == nullptr )
    return 0;
  if ( sub_100F5E10(v4, a2, a1, nullptr, 0xFFFFFFFF) == 0 )
  {
LABEL_5:
    if ( _InterlockedDecrement((volatile signed __int32 *)(v5 + 8)) <= 0 )
    {
      sub_100F5A20(v5);
      sub_10147FC0(*(LPCRITICAL_SECTION *)(v5 + 36));
      sub_10147BB0(*(void **)(v5 + 32), (int)sub_1014B570);
      sub_100F4610((void *)v5);
    }
    return 0;
  }
  v6 = *(int (__cdecl **)(int, int, int))(*(_DWORD *)(v5 + 12) + 128);
  if ( v6 == nullptr )
  {
    sub_100F7360(6, 191, 150, "crypto\\evp\\p_lib.c", 237);
    goto LABEL_5;
  }
  if ( v6(v5, a3, a4) == 0 )
  {
    sub_100F7360(6, 191, 180, "crypto\\evp\\p_lib.c", 242);
    goto LABEL_5;
  }
  return v5;
}
