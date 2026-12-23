int __cdecl sub_101D5B30(_DWORD *a1, _DWORD **a2, _DWORD **a3, char *Str2, int a5)
{
  int v5; // esi
  char *v6; // eax
  char *v7; // edi
  int v9; // ebx
  signed int v10; // ebp
  int v11; // ebx
  int v12; // ebx
  size_t v13; // ebx
  _DWORD *v14; // [esp+8h] [ebp-Ch]
  BOOL v15; // [esp+Ch] [ebp-8h]

  v14 = *a2;
  v5 = 0;
  v15 = false;
  if ( (a5 & 1) != 0 )
    v6 = (char *)sub_1016CDB0(256);
  else
    v6 = (char *)sub_100F45E0(256);
  v7 = v6;
  if ( v6 == nullptr )
  {
    sub_100F7360(9, 143, 65, (int)"crypto\\pem\\pem_lib.c", 804);
    return 0;
  }
  v9 = -1;
  v10 = sub_10148460(a1, (int)v6, 255);
  if ( v10 <= 0 )
  {
LABEL_22:
    sub_100F7360(9, 143, 112, (int)"crypto\\pem\\pem_lib.c", 812);
LABEL_23:
    v12 = 0;
    goto LABEL_24;
  }
  while ( 1 )
  {
    if ( v5 == 0 )
      v5 = memchr(v7, 58, v10) != nullptr;
    if ( strncmp(v7, "-----END ", 9u) == 0 || v5 == 1 )
      v9 = -5;
    v11 = sub_101D60C0(v7, v10, a5 & v9);
    if ( *v7 == 10 )
    {
      if ( v5 == 2 )
      {
        sub_100F7360(9, 143, 102, (int)"crypto\\pem\\pem_lib.c", 828);
        goto LABEL_23;
      }
      v5 = 2;
      v14 = *a3;
      goto LABEL_21;
    }
    if ( strncmp(v7, "-----END ", 9u) == 0 )
      break;
    if ( v15 )
    {
      sub_100F7360(9, 143, 102, (int)"crypto\\pem\\pem_lib.c", 852);
      goto LABEL_23;
    }
    if ( sub_101488F0(v14, (int)v7) < 0 )
      goto LABEL_23;
    if ( v5 == 2 )
    {
      if ( v11 > 65 )
        goto LABEL_23;
      v15 = v11 < 65;
    }
LABEL_21:
    v9 = -1;
    v10 = sub_10148460(a1, (int)v7, 255);
    if ( v10 <= 0 )
      goto LABEL_22;
  }
  v13 = strlen(Str2);
  if ( strncmp(v7 + 9, Str2, v13) != 0 || strncmp(&v7[v13 + 9], "-----\n", 6u) != 0 )
  {
    sub_100F7360(9, 143, 102, (int)"crypto\\pem\\pem_lib.c", 842);
    goto LABEL_23;
  }
  if ( v5 == 0 )
  {
    *a2 = *a3;
    *a3 = v14;
  }
  v12 = 1;
LABEL_24:
  if ( (a5 & 1) != 0 )
    sub_1016CD70(v7, 0x100u);
  else
    sub_100F4610(v7);
  return v12;
}
