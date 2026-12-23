int __thiscall `<lambda_22ebabd17bc4fa466a2aca6d8deb888d>::operator()`(void (__cdecl **const **this)())
{
  _DWORD *v1; // esi
  uintptr_t v2; // ebx
  void (__cdecl **v3)(); // edi
  void (__cdecl **v4)(); // esi
  void (__cdecl **v5)(); // ebx
  int v6; // eax
  unsigned int v7; // esi
  size_t v8; // edi
  void (__cdecl **v9)(); // ecx
  void (__cdecl **v10)(); // ecx
  unsigned int v11; // edx
  int i; // eax
  void (__cdecl *v14)(); // [esp+Ch] [ebp-Ch]
  void (__cdecl **v16)(); // [esp+14h] [ebp-4h]
  void (__cdecl **v17)(); // [esp+14h] [ebp-4h]
  void (__cdecl **v18)(); // [esp+14h] [ebp-4h]

  v1 = **this;
  if ( v1 != nullptr )
  {
    v2 = __security_cookie ^ *v1;
    v3 = (void (__cdecl **)())__ROR4__(__security_cookie ^ v1[1], __security_cookie & 0x1F);
    v4 = (void (__cdecl **)())__ROR4__(__security_cookie ^ v1[2], __security_cookie & 0x1F);
    v5 = (void (__cdecl **)())__ROR4__(v2, __security_cookie & 0x1F);
    if ( v3 != v4 )
    {
LABEL_14:
      *v3 = (void (__cdecl *)())__crt_fast_encode_pointer<void (__cdecl **)(void)>(**(this + 1));
      **(_DWORD **)*this = __crt_fast_encode_pointer<void (__cdecl **)(void)>(v5);
      *((_DWORD *)**this + 1) = __crt_fast_encode_pointer<void (__cdecl **)(void)>(v3 + 1);
      *((_DWORD *)**this + 2) = __crt_fast_encode_pointer<void (__cdecl **)(void)>(v4);
      return 0;
    }
    v6 = 512;
    v7 = v4 - v5;
    if ( v7 <= 0x200 )
      v6 = v7;
    v8 = v6 + v7;
    if ( v6 + v7 == 0 )
      v8 = 32;
    if ( v8 >= v7
      && (v16 = (void (__cdecl **)())_recalloc_base(v5, v8, 4u), _free_base(nullptr), v9 = v16, v16 != nullptr)
      || (v8 = v7 + 4,
          v17 = (void (__cdecl **)())_recalloc_base(v5, v7 + 4, 4u),
          _free_base(nullptr),
          v9 = v17,
          v17 != nullptr) )
    {
      v5 = v9;
      v18 = &v9[v7];
      v4 = &v9[v8];
      v3 = v18;
      v10 = v18;
      v11 = v4 >= v18 ? (unsigned int)((char *)v4 - (char *)v18 + 3) >> 2 : 0;
      if ( v11 != 0 )
      {
        for ( i = 0; i != v11; ++i )
          *v10++ = v14;
        v3 = v18;
      }
      goto LABEL_14;
    }
  }
  return -1;
}
