int __cdecl sub_101B1490(int a1, int a2, int a3)
{
  void *v3; // ebp
  void *v4; // edi
  int v6; // eax
  void **v7; // ebx
  int v8; // eax
  int v9; // edi
  int v10; // esi
  int v11; // eax
  _DWORD *v12; // eax

  v3 = nullptr;
  v4 = nullptr;
  if ( strncmp(*(const char **)(a3 + 4), "fullname", 9u) == 0 )
  {
    v3 = (void *)sub_101B1240(a2, *(_BYTE **)(a3 + 8));
    if ( v3 == nullptr )
    {
LABEL_5:
      sub_10147BB0(v3, (void (__cdecl *)(_DWORD))sub_101AB120);
      sub_10147BB0(v4, (void (__cdecl *)(_DWORD))sub_101986E0);
      return -1;
    }
    goto LABEL_3;
  }
  v6 = strcmp(*(const char **)(a3 + 4), "relativename");
  if ( v6 != 0 )
    v6 = v6 < 0 ? -1 : 1;
  if ( v6 != 0 )
    return 0;
  v7 = (void **)sub_10198760();
  if ( v7 == nullptr )
    return -1;
  v8 = sub_101E38A0(a2);
  v9 = v8;
  if ( v8 == 0 )
  {
    sub_100F7360(34, 158, 150, (int)"crypto\\x509v3\\v3_crld.c", 86);
    return -1;
  }
  v10 = sub_101DE5B0(v7, v8, 4097);
  sub_101E38E0(a2, v9);
  v4 = *v7;
  *v7 = nullptr;
  sub_10198730((char)v7);
  if ( v10 == 0 || sub_10147B80((int)v4) <= 0 )
    goto LABEL_5;
  v11 = sub_10147B80((int)v4);
  if ( *(_DWORD *)(sub_10147D40((int *)v4, v11 - 1) + 8) != 0 )
  {
    sub_100F7360(34, 158, 161, (int)"crypto\\x509v3\\v3_crld.c", 102);
    goto LABEL_5;
  }
LABEL_3:
  if ( *(_DWORD *)a1 != 0 )
  {
    sub_100F7360(34, 158, 160, (int)"crypto\\x509v3\\v3_crld.c", 110);
    goto LABEL_5;
  }
  v12 = (_DWORD *)sub_10157D30((int)&unk_103B0A40);
  *(_DWORD *)a1 = v12;
  if ( v12 == nullptr )
    goto LABEL_5;
  if ( v3 != nullptr )
  {
    *v12 = 0;
    *(_DWORD *)(*(_DWORD *)a1 + 4) = v3;
  }
  else
  {
    *v12 = 1;
    *(_DWORD *)(*(_DWORD *)a1 + 4) = v4;
  }
  return 1;
}
