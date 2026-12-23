int __cdecl sub_1000529B(int a1, char *Str1)
{
  int result; // eax
  char *v3; // eax
  const char *v4; // eax
  char *v5; // eax
  const char *v6; // eax
  const char *v7; // eax
  char *v8; // eax
  char *v9; // eax
  const char *v10; // eax
  char *v11; // eax
  const char *v12; // eax
  char *v13; // eax
  char *v14; // ebx
  size_t v15; // eax
  size_t v16; // eax
  const char *v17; // eax
  const char *v18; // eax
  const char *v19; // eax
  int v20; // [esp+4h] [ebp-D4h] BYREF
  int v21; // [esp+8h] [ebp-D0h] BYREF
  _BYTE Src[204]; // [esp+Ch] [ebp-CCh] BYREF

  result = sub_10005E9B(a1);
  if ( result == 0 )
  {
    v3 = (char *)sub_10017D77(Str1, nullptr, (int)"&", (int)&v20);
    if ( v3 != nullptr )
      sub_1021FEA0(v3, (int)"%lx", a1);
    v4 = (const char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v4 != nullptr )
      sub_100029F6((void *)(a1 + 4), v4, 64);
    v5 = (char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v5 != nullptr )
      sub_1021FEA0(v5, (int)"%lx", a1 + 68);
    v6 = (const char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v6 != nullptr )
      sub_100029F6((void *)(a1 + 72), v6, 64);
    v7 = (const char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v7 != nullptr )
      sub_100029F6((void *)(a1 + 136), v7, 64);
    v8 = (char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v8 != nullptr )
      sub_1021FEA0(v8, (int)"%lx", a1 - 56);
    v9 = (char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v9 != nullptr )
      sub_1021FEA0(v9, (int)"%lx", a1 - 52);
    v10 = (const char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v10 != nullptr )
      sub_100029F6((void *)(a1 + 208), v10, 64);
    v11 = (char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v11 != nullptr )
      sub_1021FEA0(v11, (int)"%lx", a1 + 16);
    v12 = (const char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v12 != nullptr )
      sub_100029F6((void *)(a1 + 280), v12, 64);
    v13 = (char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v13 != nullptr )
      sub_1021FEA0(v13, (int)"%lx", a1 + 20);
    v14 = (char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v14 != nullptr )
    {
      memset((void *)(a1 + 305), 0, 0x40u);
      memset(Src, 0, 0xC9u);
      v21 = 201;
      v15 = strlen(v14) >> 1;
      if ( v15 > 0x40 )
        v15 = 64;
      *(_DWORD *)(a1 + 369) = v15;
      v16 = strlen(v14);
      sub_1001516C(v14, v16, Src, (int)&v21);
      memmove((void *)(a1 + 305), Src, *(_DWORD *)(a1 + 369));
    }
    v17 = (const char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v17 != nullptr )
      sub_100029F6((void *)(a1 + 373), v17, 64);
    v18 = (const char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v18 != nullptr )
      sub_100029F6((void *)(a1 + 437), v18, 1024);
    v19 = (const char *)sub_10017D77(nullptr, nullptr, (int)"&", (int)&v20);
    if ( v19 != nullptr )
      sub_100029F6((void *)(a1 + 1462), v19, 37);
    return 0;
  }
  return result;
}
