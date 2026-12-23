int __stdcall sub_10295DA0(int *a1, unsigned int a2)
{
  int v2; // ecx
  unsigned int v3; // edx
  int v4; // edi
  unsigned int v5; // eax
  int v7; // ebx
  int (__cdecl *v8)(int, int); // eax
  int v9; // edi
  void *v10; // eax
  int v11; // eax

  if ( a1 == nullptr )
    return 0;
  v2 = *a1;
  if ( *a1 == 0 )
    return 0;
  v3 = a1[1];
  if ( v3 != 0 && a1[2] >= v3 )
    return 0;
  if ( a2 > 0x7FFFFFFF )
    return 0;
  v4 = a1[2];
  v5 = v4 + a2 + 1;
  if ( v5 <= v3 )
    return v4 + v2;
  if ( a1[4] != 0 )
    return 0;
  if ( v5 <= 0x3FFFFFFF )
  {
    v7 = 2 * v5;
  }
  else
  {
    if ( v5 > 0x7FFFFFFF )
      return 0;
    v7 = 0x7FFFFFFF;
  }
  v8 = (int (__cdecl *)(int, int))a1[8];
  if ( v8 != nullptr )
  {
    v9 = v8(v2, v7);
    if ( v9 == 0 )
    {
LABEL_15:
      ((void (__cdecl *)(int))a1[7])(*a1);
      a1[1] = 0;
      *a1 = 0;
      return 0;
    }
  }
  else
  {
    v10 = (void *)((int (__cdecl *)(int))a1[6])(v7);
    v9 = (int)v10;
    if ( v10 == nullptr )
      goto LABEL_15;
    memmove(v10, (const void *)*a1, a1[2] + 1);
    ((void (__cdecl *)(int))a1[7])(*a1);
  }
  v11 = a1[2];
  *a1 = v9;
  a1[1] = v7;
  return v9 + v11;
}
