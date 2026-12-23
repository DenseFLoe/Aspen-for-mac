int __cdecl sub_10182A80(int a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 240);
  if ( v1 != 0 )
  {
    (*(void (__cdecl **)(int))(v1 + 12))(a1);
    return sub_10182990(a1, *(_DWORD *)(a1 + 12), *(unsigned __int16 *)(a1 + 20));
  }
  else
  {
    *(_DWORD *)(a1 + 100) = 2;
    sub_100F7360(36, 118, 128, (int)"crypto\\rand\\drbg_lib.c", 388);
    return 0;
  }
}
