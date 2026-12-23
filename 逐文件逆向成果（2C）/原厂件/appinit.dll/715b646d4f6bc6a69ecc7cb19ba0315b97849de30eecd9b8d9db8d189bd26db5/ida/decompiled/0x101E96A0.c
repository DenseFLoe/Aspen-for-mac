int *__cdecl sub_101E96A0(int a1, int *a2, int *Block)
{
  int *v3; // ebx
  int *v4; // ebp
  int v5; // edi
  int *v6; // esi
  int *v7; // eax
  int v8; // ebx
  unsigned int v9; // kr00_4
  unsigned int v10; // kr04_4
  void *v11; // esi
  char v13[80]; // [esp+14h] [ebp-50h] BYREF

  v3 = a2;
  v4 = Block;
  v5 = 0;
  if ( sub_10147B80((int)a2) <= 0 )
  {
LABEL_5:
    if ( Block != nullptr || v4 != nullptr )
      return v4;
    else
      return sub_10147B00();
  }
  else
  {
    while ( 1 )
    {
      v6 = (int *)sub_10147D40(v3, v5);
      v7 = (int *)sub_101E3410(a1, v6[1], (int)v4);
      if ( v7 == nullptr )
        break;
      v4 = v7;
      v8 = sub_10147D40(v7, v5);
      sub_1015B420(v13, 80, *v6);
      v9 = strlen(v13);
      v10 = strlen(*(const char **)(v8 + 4));
      v11 = sub_100F45E0(v10 + v9 + 4);
      if ( v11 == nullptr )
        break;
      sub_10148E60((int)v11, v10 + v9 + 4, "%s - %s", v13, *(const char **)(v8 + 4));
      sub_100F4610(*(void **)(v8 + 4));
      *(_DWORD *)(v8 + 4) = v11;
      v3 = a2;
      if ( ++v5 >= sub_10147B80((int)a2) )
        goto LABEL_5;
    }
    sub_100F7360(34, 138, 65, (int)"crypto\\x509v3\\v3_info.c", 94);
    if ( Block == nullptr && v4 != nullptr )
      sub_10147BB0(v4, (void (__cdecl *)(_DWORD))sub_101DE840);
    return nullptr;
  }
}
