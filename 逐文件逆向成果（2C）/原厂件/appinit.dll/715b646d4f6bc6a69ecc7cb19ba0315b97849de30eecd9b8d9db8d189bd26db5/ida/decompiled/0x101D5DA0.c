int __cdecl sub_101D5DA0(_DWORD *a1, _DWORD *a2, int a3)
{
  char *v3; // eax
  char *v4; // esi
  int v6; // ecx
  int v7; // edi
  size_t v8; // edi
  void *v9; // eax
  int v10; // ebp

  if ( (a3 & 1) != 0 )
    v3 = (char *)sub_1016CDB0(256);
  else
    v3 = (char *)sub_100F45E0(256);
  v4 = v3;
  if ( v3 != nullptr )
  {
    do
    {
      v6 = sub_10148460(a1, (int)v4, 255);
      if ( v6 <= 0 )
      {
        sub_100F7360(9, 144, 108, (int)"crypto\\pem\\pem_lib.c", 745);
        goto LABEL_17;
      }
      v7 = sub_101D60C0(v4, v6, a3 & 0xFFFFFFFB);
    }
    while ( strncmp(v4, "-----BEGIN ", 0xBu) != 0 || v7 < 6 || strncmp(&v4[v7 - 6], "-----\n", 6u) != 0 );
    v4[v7 - 6] = 0;
    v8 = v7 - 16;
    if ( (a3 & 1) != 0 )
      v9 = sub_1016CDB0(v8);
    else
      v9 = sub_100F45E0(v8);
    *a2 = v9;
    if ( v9 != nullptr )
    {
      memmove(v9, v4 + 11, v8);
      v10 = 1;
      goto LABEL_18;
    }
    sub_100F7360(9, 144, 65, (int)"crypto\\pem\\pem_lib.c", 760);
LABEL_17:
    v10 = 0;
LABEL_18:
    if ( (a3 & 1) != 0 )
      sub_1016CD70(v4, 0x100u);
    else
      sub_100F4610(v4);
    return v10;
  }
  else
  {
    sub_100F7360(9, 144, 65, (int)"crypto\\pem\\pem_lib.c", 737);
    return 0;
  }
}
