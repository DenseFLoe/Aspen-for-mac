void __stdcall cJSON_InitHooks(int a1)
{
  void *(__cdecl *v1)(unsigned int); // ecx
  void (__cdecl *v2)(void *); // esi
  int (*v3)(); // eax

  if ( a1 != 0 )
  {
    v1 = (void *(__cdecl *)(unsigned int))malloc;
    off_103E88F0 = (void *(__cdecl *)(unsigned int))malloc;
    if ( *(_DWORD *)a1 != 0 )
      v1 = *(void *(__cdecl **)(unsigned int))a1;
    v2 = free;
    off_103E88F4 = free;
    off_103E88F0 = v1;
    if ( *(_DWORD *)(a1 + 4) != 0 )
      v2 = *(void (__cdecl **)(void *))(a1 + 4);
    v3 = nullptr;
    off_103E88F4 = v2;
    off_103E88F8 = nullptr;
    if ( (char *)v1 == (char *)malloc )
    {
      if ( v2 == free )
        v3 = (int (*)())realloc;
      off_103E88F8 = v3;
    }
  }
  else
  {
    off_103E88F0 = (void *(__cdecl *)(unsigned int))malloc;
    off_103E88F4 = free;
    off_103E88F8 = (int (*)())realloc;
  }
}
