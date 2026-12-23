int *__cdecl sub_101E9C10(int a1, int a2, int a3)
{
  int *v3; // edi
  int v4; // ebp
  int *v5; // ebx
  int v7; // esi
  int v8; // eax
  _DWORD *v9; // edi
  const char *v10; // ecx
  char **v11; // eax

  v3 = (int *)a3;
  v4 = sub_10147B80(a3);
  v5 = (int *)sub_10147B30(nullptr, v4);
  if ( v5 != nullptr )
  {
    v7 = 0;
    if ( v4 <= 0 )
    {
      return v5;
    }
    else
    {
      while ( 1 )
      {
        v8 = sub_10147D40(v3, v7);
        v9 = (_DWORD *)v8;
        v10 = *(const char **)(v8 + 8);
        if ( v10 == nullptr )
          v10 = *(const char **)(v8 + 4);
        v11 = sub_10143410(v10, nullptr);
        if ( v11 == nullptr )
          break;
        sub_10147C10(v5, (int)v11);
        v3 = (int *)a3;
        if ( ++v7 >= v4 )
          return v5;
      }
      sub_10147BB0(v5, (void (__cdecl *)(_DWORD))sub_1015AC20);
      sub_100F7360(34, 103, 110, (int)"crypto\\x509v3\\v3_extku.c", 96);
      sub_100F6B60(6, "section:", *v9, ",name:", v9[1], ",value:", v9[2]);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(34, 103, 65, (int)"crypto\\x509v3\\v3_extku.c", 82);
    sub_10147A00(nullptr);
    return nullptr;
  }
}
