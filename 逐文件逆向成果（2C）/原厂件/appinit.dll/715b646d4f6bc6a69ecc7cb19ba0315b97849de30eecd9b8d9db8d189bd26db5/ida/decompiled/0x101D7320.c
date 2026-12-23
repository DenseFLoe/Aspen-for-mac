int __cdecl sub_101D7320(int a1)
{
  int v1; // edi
  int (__cdecl *v2)(int); // eax
  const char *v3; // ebp
  int v4; // ebx
  int v5; // eax
  int (__cdecl *v6)(int); // eax
  int v7; // eax
  int i; // ebx
  int v9; // eax
  int v10; // eax
  int (__cdecl *v11)(int); // eax
  const char *v12; // eax

  v1 = 0;
  v2 = *(int (__cdecl **)(int))(*(_DWORD *)a1 + 4);
  v3 = "processing";
  if ( v2 != nullptr && v2(a1) <= 0 )
  {
    v3 = "opening session";
    v1 = -1;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
      sub_101AA090((int (__cdecl *)(char *, unsigned int, int))sub_101D7630, a1);
    v4 = 0;
    if ( sub_10147B80(*(_DWORD *)(a1 + 4)) <= 0 )
    {
LABEL_10:
      v6 = *(int (__cdecl **)(int))(*(_DWORD *)a1 + 12);
      if ( v6 != nullptr )
      {
        v7 = v6(a1);
        if ( v7 == -1 )
        {
LABEL_29:
          v1 = -2;
          goto LABEL_21;
        }
        if ( v7 == 0 )
        {
          v3 = "flushing";
          v1 = -1;
          goto LABEL_21;
        }
        v1 = 0;
      }
      for ( i = 0; i < sub_10147B80(*(_DWORD *)(a1 + 4)); ++i )
      {
        if ( *(_DWORD *)(*(_DWORD *)a1 + 16) != 0 )
        {
          v9 = sub_10147D40(*(int **)(a1 + 4), i);
          v10 = (*(int (__cdecl **)(int, int))(*(_DWORD *)a1 + 16))(a1, v9);
          if ( v10 == -1 )
            goto LABEL_29;
          if ( v10 == 0 )
          {
            v3 = "reading strings";
            v1 = -1;
            goto LABEL_21;
          }
          v1 = 0;
        }
      }
      v3 = nullptr;
    }
    else
    {
      while ( 1 )
      {
        if ( *(_DWORD *)(*(_DWORD *)a1 + 8) != 0 )
        {
          v5 = sub_10147D40(*(int **)(a1 + 4), v4);
          if ( (*(int (__cdecl **)(int, int))(*(_DWORD *)a1 + 8))(a1, v5) <= 0 )
            break;
        }
        if ( ++v4 >= sub_10147B80(*(_DWORD *)(a1 + 4)) )
          goto LABEL_10;
      }
      v3 = "writing strings";
      v1 = -1;
    }
  }
LABEL_21:
  v11 = *(int (__cdecl **)(int))(*(_DWORD *)a1 + 20);
  if ( v11 != nullptr && v11(a1) <= 0 )
  {
    v12 = "closing session";
    if ( v3 != nullptr )
      v12 = v3;
    v3 = v12;
    v1 = -1;
  }
  else if ( v1 != -1 )
  {
    return v1;
  }
  sub_100F7360(40, 113, 107, (int)"crypto\\ui\\ui_lib.c", 543);
  sub_100F6B60(2, "while ", v3);
  return v1;
}
