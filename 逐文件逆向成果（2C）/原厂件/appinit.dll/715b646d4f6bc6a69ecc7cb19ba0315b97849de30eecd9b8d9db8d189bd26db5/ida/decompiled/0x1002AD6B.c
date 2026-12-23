int __cdecl sub_1002AD6B(int a1, char a2, void **a3, size_t *a4)
{
  int v4; // edi
  void *v5; // ebp
  char *v6; // ecx
  unsigned int v7; // edx
  char *v8; // esi
  char v9; // al
  size_t v10; // ebx
  char *v11; // esi
  char v12; // cl
  char v13; // cl
  void **v14; // eax
  void *v16; // eax
  int v17; // [esp-4h] [ebp-1Ch]
  char v19; // [esp+13h] [ebp-5h]

  v4 = 0;
  v5 = nullptr;
  if ( a1 == 0 || a2 == 0 || a3 == nullptr || a4 == nullptr )
    return -4;
  v6 = *(char **)a1;
  v7 = *(_DWORD *)(a1 + 4);
  do
  {
    if ( v7 <= (unsigned int)v6 )
    {
      v17 = -6;
LABEL_18:
      v4 = v17;
LABEL_19:
      v14 = a3;
      goto LABEL_20;
    }
    v8 = v6 + 1;
    v19 = *v6;
    if ( (unsigned int)(v6 + 1) > v7 )
      goto LABEL_24;
    v9 = *v8;
    v10 = *v8 & 0x7F;
    v11 = v6 + 2;
    if ( v9 < 0 )
    {
      if ( (unsigned int)v11 > v7 )
        goto LABEL_24;
      v12 = *v11;
      v10 = *v11++ & 0x7F | (v10 << 7);
      if ( v12 < 0 )
      {
        if ( (unsigned int)v11 > v7 )
          goto LABEL_24;
        v13 = *v11;
        v10 = *v11++ & 0x7F | (v10 << 7);
        if ( v13 < 0 )
        {
          if ( (unsigned int)v11 > v7 )
          {
LABEL_24:
            v17 = -5;
            goto LABEL_18;
          }
          v10 = *v11++ & 0xF | (v10 << 7);
        }
      }
    }
    v6 = &v11[v10];
    if ( *(_DWORD *)a1 + *(_DWORD *)(a1 + 12) < (unsigned int)&v11[v10] )
      return -5;
  }
  while ( a2 != v19 );
  v16 = sub_10014759(v10, 1u);
  v5 = v16;
  if ( v16 == nullptr )
  {
    v4 = -1;
    goto LABEL_19;
  }
  memmove(v16, v11, v10);
  v14 = a3;
  *a3 = v5;
  *a4 = v10;
LABEL_20:
  if ( v5 != *v14 && v5 != nullptr )
    free(v5);
  return v4;
}
