int __cdecl sub_101A4310(int a1, int a2, int a3, int *a4)
{
  int (__cdecl *v4)(int, char); // edi
  _DWORD (__cdecl *v5)(int, char); // ebp
  char *v7; // esi
  int v8; // ecx
  int v9; // edi
  int (__cdecl *v10)(int, char); // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h]

  v4 = sub_101A4580;
  v5 = sub_101A4560;
  v10 = sub_101A4580;
  if ( a4 == nullptr )
  {
    sub_100F7360(14, 112, 67, (int)"crypto\\conf\\conf_lib.c", 297);
    return 0;
  }
  v7 = (char *)sub_101A4480(a1, a2, a3);
  if ( v7 != nullptr )
  {
    if ( a1 != 0 )
    {
      v8 = *(_DWORD *)a1;
      if ( *(_DWORD *)(*(_DWORD *)a1 + 28) != 0 )
        v5 = *(_DWORD (__cdecl **)(int, char))(*(_DWORD *)a1 + 28);
      if ( *(_DWORD *)(v8 + 32) != 0 )
        v4 = *(int (__cdecl **)(int, char))(v8 + 32);
      v10 = v4;
    }
    v9 = 0;
    if ( v5(a1, *v7) == 0 )
    {
LABEL_13:
      *a4 = v9;
      return 1;
    }
    while ( 1 )
    {
      v11 = v10(a1, *v7);
      if ( v9 > (0x7FFFFFFF - v11) / 10 )
        break;
      ++v7;
      v9 = v11 + 10 * v9;
      if ( v5(a1, *v7) == 0 )
        goto LABEL_13;
    }
    sub_100F7360(14, 112, 121, (int)"crypto\\conf\\conf_lib.c", 316);
  }
  return 0;
}
