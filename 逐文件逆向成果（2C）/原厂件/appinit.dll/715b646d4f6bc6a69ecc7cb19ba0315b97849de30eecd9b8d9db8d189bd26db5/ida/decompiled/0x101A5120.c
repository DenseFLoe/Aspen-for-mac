int __cdecl sub_101A5120(const char *a1, int a2, char a3, int a4, int a5, _DWORD *a6, int a7, int a8)
{
  _DWORD *v8; // esi
  int v9; // eax
  int result; // eax
  int *v11; // edi
  _DWORD *v12; // esi
  const char *v13; // ebx
  int v14; // [esp+4h] [ebp-410h] BYREF
  int v15; // [esp+8h] [ebp-40Ch] BYREF
  int v16; // [esp+Ch] [ebp-408h] BYREF
  int v17; // [esp+10h] [ebp-404h] BYREF
  _BYTE v18[1024]; // [esp+14h] [ebp-400h] BYREF

  v8 = a6;
  v17 = 0;
  v15 = 0;
  v14 = 0;
  if ( a1 != nullptr )
  {
    v9 = strcmp(a1, "ENCRYPTED PRIVATE KEY");
    if ( v9 != 0 )
      v9 = v9 < 0 ? -1 : 1;
    if ( v9 != 0 )
      return 0;
    *a6 = 1;
  }
  result = sub_1019B8A0(nullptr, (int)&a3, a4);
  v11 = (int *)result;
  if ( result != 0 )
  {
    *v8 = 1;
    v12 = sub_1018AA30();
    if ( v12 != nullptr )
    {
      v13 = (const char *)sub_101A6480(a7, v18, 1024, "PKCS8 decrypt password", a8);
      if ( v13 != nullptr )
      {
        sub_101697D0(v11, &v17, &v15);
        if ( sub_101D6230(v17, (int)v13, strlen(v13), *(_DWORD *)(v15 + 8), *(void **)v15, (int)&v14, (int)&v16, 0) != 0 )
        {
          v12[1] = v14;
          *v12 = v16;
          v12[2] = v16;
          sub_1019B870((char)v11);
          result = sub_101D6FA0("PRIVATE KEY", v12);
          if ( result != 0 )
            return result;
          sub_100F7360(44, 125, 65, (int)"crypto\\store\\loader_file.c", 377);
        }
      }
      else
      {
        sub_100F7360(44, 125, 115, (int)"crypto\\store\\loader_file.c", 361);
      }
    }
    else
    {
      sub_100F7360(44, 125, 65, (int)"crypto\\store\\loader_file.c", 354);
    }
    sub_1019B870((char)v11);
    sub_1018A800(v12);
    return 0;
  }
  return result;
}
