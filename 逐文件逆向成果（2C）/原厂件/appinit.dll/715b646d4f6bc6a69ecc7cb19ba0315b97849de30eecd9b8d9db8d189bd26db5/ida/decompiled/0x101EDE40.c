int *__cdecl sub_101EDE40(int **a1, void **a2, int a3)
{
  void **v3; // ebx
  unsigned int v4; // esi
  int *v6; // edi
  void **i; // eax
  size_t v8; // esi
  size_t v9; // edx
  void **v10; // eax
  void **v11; // ebx

  if ( (unsigned int)(a3 - 2) > 0xFFFD )
  {
    sub_100F7360(50, 111, 105, (int)"crypto\\ct\\ct_oct.c", 264);
    return nullptr;
  }
  else
  {
    v3 = a2;
    v4 = *((unsigned __int8 *)*a2 + 1) | (*(unsigned __int8 *)*a2 << 8);
    *a2 = (char *)*a2 + 2;
    if ( v4 != a3 - 2 )
    {
      sub_100F7360(50, 111, 105, (int)"crypto\\ct\\ct_oct.c", 270);
      return nullptr;
    }
    if ( a1 != nullptr && (v6 = *a1, *a1 != nullptr) )
    {
      for ( i = (void **)sub_10147B90(*a1); i != nullptr; i = (void **)sub_10147B90(v6) )
        sub_101ED520(i);
    }
    else
    {
      v6 = sub_10147B00();
      if ( v6 == nullptr )
        return nullptr;
    }
    if ( v4 != 0 )
    {
      while ( v4 >= 2 )
      {
        v8 = v4 - 2;
        v9 = *((unsigned __int8 *)*v3 + 1) | (*(unsigned __int8 *)*v3 << 8);
        *v3 = (char *)*v3 + 2;
        if ( v9 == 0 || v9 > v8 )
        {
          sub_100F7360(50, 111, 105, (int)"crypto\\ct\\ct_oct.c", 298);
          goto LABEL_24;
        }
        v4 = v8 - v9;
        v10 = sub_101EDC80(nullptr, v3, v9);
        v11 = v10;
        if ( v10 == nullptr )
          goto LABEL_24;
        if ( sub_10147C10(v6, (int)v10) == 0 )
        {
          sub_101ED520(v11);
          goto LABEL_24;
        }
        v3 = a2;
        if ( v4 == 0 )
          goto LABEL_17;
      }
      sub_100F7360(50, 111, 105, (int)"crypto\\ct\\ct_oct.c", 291);
LABEL_24:
      if ( a1 == nullptr || *a1 == nullptr )
        sub_101ED500(v6);
      return nullptr;
    }
LABEL_17:
    if ( a1 != nullptr && *a1 == nullptr )
      *a1 = v6;
    return v6;
  }
}
