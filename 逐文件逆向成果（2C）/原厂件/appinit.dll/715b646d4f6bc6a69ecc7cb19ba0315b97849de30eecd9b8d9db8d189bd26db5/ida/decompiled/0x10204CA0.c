void __stdcall sub_10204CA0(int a1)
{
  int v1; // ecx
  char *v2; // eax
  char *v3; // esi

  if ( a1 != 0 )
  {
    v1 = *(_DWORD *)(a1 + 12);
    if ( v1 != 0 )
      (*(void (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8))(*(_DWORD *)(a1 + 12));
    v2 = *(char **)(a1 + 20);
    *(_DWORD *)(a1 + 12) = 0;
    if ( v2 != nullptr )
    {
      v3 = v2 - 4;
      `eh vector destructor iterator'(v2, 0xCu, *((_DWORD *)v2 - 1), (void (__thiscall *)(void *))sub_102041E0);
      sub_10298897(v3);
    }
    *(_DWORD *)(a1 + 20) = 0;
  }
}
