void __cdecl sub_10251630(wchar_t *String)
{
  WCHAR *v1; // ebx
  int *v2; // eax
  int v3; // esi
  int v4; // edi
  int v5; // eax
  int v6; // edi
  int v7; // eax
  void **v8; // esi
  wchar_t *v9; // eax
  void *v10; // ecx
  void *v11; // esi
  unsigned int i; // edi
  void **v13; // esi
  WCHAR *v14; // ecx
  __int16 v15; // ax
  size_t Size; // [esp+0h] [ebp-68h] BYREF
  void *Buffer[8]; // [esp+20h] [ebp-48h] BYREF
  int v18[4]; // [esp+40h] [ebp-28h] BYREF
  int v19; // [esp+50h] [ebp-18h] BYREF
  unsigned int v20; // [esp+54h] [ebp-14h]
  int v21; // [esp+58h] [ebp-10h]
  int v22; // [esp+5Ch] [ebp-Ch]
  int v23; // [esp+60h] [ebp-8h]
  unsigned int v24; // [esp+64h] [ebp-4h]

  if ( String == nullptr )
    return;
  if ( wcslen(String) == 0 )
    return;
  v1 = sub_1023B580();
  if ( v1 == nullptr )
    return;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  if ( OldFileName != nullptr )
  {
    qmemcpy(Buffer, (const void *)sub_1024EE10((char **)&Size), sizeof(Buffer));
    v2 = sub_1024EAA0(v18, (char *)Buffer[3]);
    v3 = 0;
    v4 = *v2;
    v19 = v4;
    v20 = v2[1];
    v21 = v2[2];
    v5 = v2[3];
    v23 = v4;
    v24 = v20;
    v22 = v5;
    if ( v20 != 0 )
    {
      while ( 1 )
      {
        v6 = *(_DWORD *)(v4 + 4 * v3);
        v7 = wcscmp(v1, *(const unsigned __int16 **)v6);
        if ( v7 != 0 )
          v7 = v7 < 0 ? -1 : 1;
        if ( v7 == 0 )
          break;
        v4 = v23;
        if ( ++v3 >= v24 )
          goto LABEL_10;
      }
      if ( *(_DWORD *)(v6 + 4) != 0 )
      {
        free(*(void **)(v6 + 4));
        *(_DWORD *)(v6 + 4) = 0;
      }
      *(_DWORD *)(v6 + 4) = _wcsdup(String);
      goto LABEL_20;
    }
LABEL_10:
    v8 = (void **)malloc(8u);
    if ( v8 != nullptr )
    {
      *v8 = nullptr;
      v8[1] = nullptr;
      *v8 = _wcsdup(v1);
      v9 = _wcsdup(String);
      v10 = *v8;
      v8[1] = v9;
      if ( v10 != nullptr )
      {
        if ( v9 != nullptr )
        {
          sub_102353C0((int)&v19, (int)v8);
          goto LABEL_20;
        }
        free(v10);
        v9 = (wchar_t *)v8[1];
        *v8 = nullptr;
      }
      if ( v9 != nullptr )
      {
        free(v9);
        v8[1] = nullptr;
      }
    }
LABEL_20:
    v11 = Buffer[3];
    if ( Buffer[3] != nullptr )
    {
      memset(Buffer[3], 0, strlen((const char *)Buffer[3]));
      free(v11);
    }
    Buffer[3] = sub_1024F750(&v19);
    sub_102526C0(Buffer);
  }
  for ( i = 0; i < v20; ++i )
  {
    v13 = *(void ***)(v19 + 4 * i);
    if ( *v13 != nullptr )
    {
      free(*v13);
      *v13 = nullptr;
    }
    if ( v13[1] != nullptr )
    {
      free(v13[1]);
      v13[1] = nullptr;
    }
    free(v13);
  }
  sub_10235710((int)&v19, 0);
  sub_1024E1A0(Buffer);
  v14 = v1;
  do
    v15 = *v14++;
  while ( v15 != 0 );
  memset(v1, 0, 2 * (v14 - (v1 + 1)));
  free(v1);
}
