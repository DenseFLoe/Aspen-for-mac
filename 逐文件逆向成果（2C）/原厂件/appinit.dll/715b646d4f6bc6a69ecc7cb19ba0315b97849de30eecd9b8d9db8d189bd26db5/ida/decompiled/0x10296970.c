int __stdcall sub_10296970(int a1, int a2, int a3)
{
  int v3; // esi
  int (__cdecl *v4)(char *); // eax
  void *v5; // ecx
  int v6; // eax
  char *v7; // edx
  int (__cdecl *v8)(void *, char *); // ecx
  void *v10; // eax
  char *v11; // ecx
  char *v12; // [esp-4h] [ebp-30h]
  void *Src[4]; // [esp+8h] [ebp-24h] BYREF
  __int128 v14; // [esp+18h] [ebp-14h]
  int v15; // [esp+28h] [ebp-4h]

  v3 = 0;
  *(_OWORD *)Src = 0;
  v4 = *(int (__cdecl **)(char *))a3;
  v14 = 0;
  v15 = 0;
  v5 = (void *)v4((char *)256);
  DWORD1(v14) = a2;
  v6 = *(_DWORD *)(a3 + 8);
  Src[0] = v5;
  Src[1] = (void *)256;
  *((_QWORD *)&v14 + 1) = *(_QWORD *)a3;
  v15 = v6;
  if ( v5 == nullptr )
    return 0;
  if ( sub_10297090(a1, Src) == 0 )
  {
LABEL_7:
    if ( Src[0] != nullptr )
      (*(void (__cdecl **)(void *))(a3 + 4))(Src[0]);
    if ( v3 != 0 )
      (*(void (__cdecl **)(int))(a3 + 4))(v3);
    return 0;
  }
  v7 = (char *)Src[2];
  if ( Src[0] != nullptr )
  {
    v7 = (char *)Src[2] + strlen((const char *)Src[2] + (unsigned int)Src[0]);
    Src[2] = v7;
  }
  v8 = *(int (__cdecl **)(void *, char *))(a3 + 8);
  v12 = v7 + 1;
  if ( v8 != nullptr )
  {
    v3 = v8(Src[0], v12);
    if ( v3 == 0 )
      goto LABEL_7;
  }
  else
  {
    v10 = (void *)(*(int (__cdecl **)(char *))a3)(v12);
    v3 = (int)v10;
    if ( v10 == nullptr )
      goto LABEL_7;
    v11 = (char *)Src[2] + 1;
    if ( Src[1] < (char *)Src[2] + 1 )
      v11 = (char *)Src[1];
    memmove(v10, Src[0], (size_t)v11);
    *((_BYTE *)Src[2] + v3) = 0;
    (*(void (__cdecl **)(void *))(a3 + 4))(Src[0]);
  }
  return v3;
}
