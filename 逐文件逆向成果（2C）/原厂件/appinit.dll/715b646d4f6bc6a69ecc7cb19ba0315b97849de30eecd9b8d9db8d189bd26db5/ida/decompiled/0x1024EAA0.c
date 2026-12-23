_DWORD *__cdecl sub_1024EAA0(_DWORD *a1, char *Str)
{
  void *v2; // esi
  const char *v3; // eax
  char *v4; // edi
  __int16 *v5; // esi
  CHAR *v6; // ebx
  WCHAR *v7; // edi
  _DWORD *v8; // eax
  __int16 *v9; // ecx
  __int16 v10; // ax
  WCHAR *v11; // ecx
  __int16 v12; // ax
  char *v13; // edx
  unsigned int v14; // ecx
  int v16; // [esp+Ch] [ebp-10h]
  char *v17; // [esp+10h] [ebp-Ch]
  size_t Size; // [esp+14h] [ebp-8h] BYREF
  int v19; // [esp+18h] [ebp-4h]

  sub_10235970(a1);
  if ( Str == nullptr || strlen(Str) == 0 )
    return a1;
  v2 = malloc(strlen(Str) + 1);
  v16 = (int)v2;
  v3 = (const char *)malloc(strlen(Str) + 1);
  v4 = (char *)v3;
  v17 = (char *)v3;
  if ( v2 != nullptr )
  {
    if ( v3 == nullptr )
    {
      memset(v2, 0, strlen((const char *)v2));
      free(v2);
      return a1;
    }
    v19 = 0;
    if ( sub_10245790(Str, (int)"%s %s%n", (int)v2) == 2 )
    {
      while ( 1 )
      {
        v5 = sub_10239010((int)v2, strlen((const char *)v2) + 1);
        Size = 0;
        v6 = (CHAR *)sub_102538B0((int)v4, (int)&Size);
        v7 = sub_1023A870(v6);
        if ( v6 != nullptr )
        {
          if ( Size != 0 )
            memset(v6, 0, Size);
          free(v6);
        }
        v8 = malloc(8u);
        if ( v8 == nullptr )
          goto LABEL_15;
        if ( v5 == nullptr || v7 == nullptr )
          break;
        *v8 = v5;
        v8[1] = v7;
        sub_102353C0((int)a1, (int)v8);
LABEL_23:
        v4 = v17;
        v2 = (void *)v16;
        Str += v19;
        if ( sub_10245790(Str, (int)"%s %s%n", v16) != 2 )
          goto LABEL_24;
      }
      free(v8);
LABEL_15:
      if ( v5 != nullptr )
      {
        v9 = v5;
        do
          v10 = *v9++;
        while ( v10 != 0 );
        memset(v5, 0, 2 * (v9 - (v5 + 1)));
        free(v5);
      }
      if ( v7 != nullptr )
      {
        v11 = v7;
        do
          v12 = *v11++;
        while ( v12 != 0 );
        memset(v7, 0, 2 * (v11 - (v7 + 1)));
        free(v7);
      }
      goto LABEL_23;
    }
LABEL_24:
    memset(v2, 0, strlen((const char *)v2));
    free(v2);
    v13 = v4 + 1;
    v14 = (unsigned int)&v4[strlen(v4) + 1];
    goto LABEL_28;
  }
  if ( v3 != nullptr )
  {
    v13 = (char *)(v3 + 1);
    v14 = (unsigned int)&v3[strlen(v3) + 1];
LABEL_28:
    memset(v4, 0, v14 - (_DWORD)v13);
    free(v4);
  }
  return a1;
}
