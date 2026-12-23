int __cdecl sub_10057E49(char ***a1, char ***a2, int a3)
{
  char **v3; // esi
  int v4; // ebx
  int v6; // edi
  size_t v7; // edi
  void *v8; // eax
  void *v9; // ebp
  const char *v10; // ebx
  char **v11; // eax
  size_t v12; // eax
  char *v13; // eax
  char ***v14; // ecx
  char **v15; // eax
  char **v16; // esi
  char **v17; // ebx
  char **v18; // esi
  char **v19; // ebx
  char **v20; // [esp+Ch] [ebp-24h]
  char **v21; // [esp+10h] [ebp-20h]
  int v22; // [esp+14h] [ebp-1Ch] BYREF
  int v23; // [esp+18h] [ebp-18h]
  _DWORD v24[5]; // [esp+1Ch] [ebp-14h] BYREF

  v3 = nullptr;
  v20 = nullptr;
  v21 = nullptr;
  memset(v24, 0, sizeof(v24));
  v4 = sub_1000EB5A((int)&unk_102DD6F0, 0);
  if ( v4 < 0 )
    return 4;
  v6 = sub_1002214C(14, 0, 3, v4, (int)v24);
  if ( v6 != 0 )
    goto LABEL_37;
  v22 = v24[4];
  if ( v24[4] != 0 )
  {
    v7 = 5140 * v24[4];
    v8 = sub_10014645(5140 * v24[4]);
    v9 = v8;
    if ( v8 == nullptr )
      return 3509;
    memset(v8, 0, v7);
    v6 = sub_10058380(14, 0, v4, v9, &v22);
    if ( v6 != 0 )
    {
LABEL_35:
      free(v9);
      if ( v3 != nullptr )
        free(v3);
      goto LABEL_37;
    }
    v23 = 0;
    if ( v22 <= 0 )
    {
LABEL_33:
      free(v9);
      return 0;
    }
    v10 = (const char *)v9;
    while ( 1 )
    {
      v11 = (char **)sub_100205BB();
      v3 = v11;
      if ( v11 == nullptr
        || (v11[1] = nullptr, v12 = strlen(v10), v13 = (char *)sub_10014645(v12 + 1), *v3 = v13, v13 == nullptr) )
      {
        v6 = -939519993;
        goto LABEL_35;
      }
      strcpy(v13, v10);
      if ( strcmp(v10 + 5000, "2") == 0 )
      {
        if ( a3 == 1 )
          goto LABEL_16;
        v14 = a2;
        v15 = v21;
        if ( *a2 == nullptr )
        {
          if ( v21 != nullptr )
            goto LABEL_30;
          v21 = v3;
          goto LABEL_28;
        }
        if ( v21 != nullptr )
        {
LABEL_30:
          v21 = v3;
          goto LABEL_31;
        }
      }
      else
      {
        if ( a3 == 0 && strcmp(v10 + 5000, "0") == 0 )
        {
LABEL_16:
          if ( *v3 != nullptr )
          {
            free(*v3);
            *v3 = nullptr;
          }
          free(v3);
          goto LABEL_32;
        }
        v14 = a1;
        v15 = v20;
        if ( *a1 == nullptr )
        {
          if ( v20 != nullptr )
            goto LABEL_23;
          v20 = v3;
LABEL_28:
          *v14 = v3;
          goto LABEL_32;
        }
        if ( v20 != nullptr )
        {
LABEL_23:
          v20 = v3;
LABEL_31:
          v15[1] = (char *)v3;
        }
      }
LABEL_32:
      v10 += 5140;
      if ( ++v23 >= v22 )
        goto LABEL_33;
    }
  }
  v6 = 3514;
LABEL_37:
  v16 = *a1;
  if ( *a1 != nullptr )
  {
    do
    {
      v17 = (char **)v16[1];
      if ( *v16 != nullptr )
      {
        free(*v16);
        *v16 = nullptr;
      }
      free(v16);
      v16 = v17;
    }
    while ( v17 != nullptr );
  }
  *a1 = nullptr;
  v18 = *a2;
  if ( *a2 != nullptr )
  {
    do
    {
      v19 = (char **)v18[1];
      if ( *v18 != nullptr )
      {
        free(*v18);
        *v18 = nullptr;
      }
      free(v18);
      v18 = v19;
    }
    while ( v19 != nullptr );
  }
  *a2 = nullptr;
  return v6;
}
