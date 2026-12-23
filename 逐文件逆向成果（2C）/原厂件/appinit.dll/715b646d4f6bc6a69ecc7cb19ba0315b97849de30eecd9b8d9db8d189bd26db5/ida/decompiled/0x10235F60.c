_DWORD *__cdecl sub_10235F60(unsigned int *a1)
{
  unsigned int v1; // ebx
  _DWORD *v2; // edi
  _DWORD *result; // eax
  char *v4; // esi
  char *v5; // ecx
  __int16 v6; // ax
  unsigned int v7; // esi
  wchar_t *v8; // eax
  int v9[41]; // [esp+Ch] [ebp-148h] BYREF
  _BYTE v10[164]; // [esp+B0h] [ebp-A4h] BYREF

  v1 = 0;
  v2 = nullptr;
  if ( byte_103D7378 != 0 )
  {
    if ( byte_103D7430 != 0 )
    {
      sub_1023D330(1, "x", &unk_102D9D64);
      *a1 = 0;
      return nullptr;
    }
    goto LABEL_20;
  }
  byte_103D7378 = 1;
  if ( WaitForSingleObject(dword_10412E78, 0) == 258 )
  {
LABEL_20:
    *a1 = v1;
    return v2;
  }
  if ( *(_QWORD *)&qword_103D7478 == 0 )
  {
    byte_103D7378 = 0;
    ReleaseMutex(dword_10412E78);
    *a1 = 0;
    return nullptr;
  }
  qmemcpy(v10, (const void *)sub_102372C0(v9, 1), sizeof(v10));
  byte_103D7378 = 0;
  ReleaseMutex(dword_10412E78);
  v4 = (char *)sub_102476F0(3, v10, 0);
  sub_1023E010(v10);
  if ( v4 != nullptr )
  {
    sub_1024CD30(3, v4);
    v5 = v4;
    do
    {
      v6 = *(_WORD *)v5;
      v5 += 2;
    }
    while ( v6 != 0 );
    memset(v4, 0, 2 * ((v5 - (v4 + 2)) >> 1));
    free(v4);
    if ( sub_10235A60((int)&dword_103D7418) && dword_103D741C != 0 )
    {
      v1 = dword_103D741C;
      result = malloc(4 * dword_103D741C);
      v2 = result;
      if ( result == nullptr )
        return result;
      v7 = 0;
      if ( v1 == 0 )
        goto LABEL_20;
      do
      {
        if ( *(_DWORD *)(dword_103D7418 + 4 * v7) != 0 )
          v8 = _wcsdup(*(const wchar_t **)(dword_103D7418 + 4 * v7));
        else
          v8 = nullptr;
        v2[v7++] = v8;
      }
      while ( v7 < v1 );
      *a1 = v1;
      return v2;
    }
  }
  v2 = nullptr;
  goto LABEL_20;
}
