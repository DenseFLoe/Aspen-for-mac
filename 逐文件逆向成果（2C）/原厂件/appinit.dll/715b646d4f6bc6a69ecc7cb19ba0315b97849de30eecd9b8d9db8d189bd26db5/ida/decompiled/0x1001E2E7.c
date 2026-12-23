_BYTE *__cdecl sub_1001E2E7(char *Source)
{
  _BYTE *v1; // eax
  _BYTE *v2; // esi
  _DWORD *v4; // edi
  DWORD CurrentProcessId_0; // eax
  int v6; // eax
  const char *v7; // eax
  char *v8; // ebx
  const char *v9; // eax
  char *v10; // ebx
  int v11; // [esp+8h] [ebp-3AA4h] BYREF
  int v12; // [esp+Ch] [ebp-3AA0h] BYREF
  int v13; // [esp+10h] [ebp-3A9Ch] BYREF
  char Destination[15000]; // [esp+14h] [ebp-3A98h] BYREF

  v11 = -1;
  v1 = sub_10014645(0x1D4Cu);
  v2 = v1;
  if ( v1 == nullptr )
  {
    sub_100149D8(4, off_10405834[0], 118, (const char *)0x12);
    return nullptr;
  }
  memset(v1, 0, 0x1D4Cu);
  v4 = sub_10014645(0x3B48u);
  if ( v4 == nullptr )
  {
    sub_100149D8(4, off_10405834[0], 129, (const char *)0x12);
    free(v2);
    return nullptr;
  }
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v4[32] = CurrentProcessId_0;
  if ( CurrentProcessId_0 == -1 )
  {
    sub_100149D8(4, off_10405834[0], 144, (const char *)0x123);
    free(v4);
    free(v2);
    return nullptr;
  }
  v4[34] = 0;
  strncpy(Destination, Source, 0x3A97u);
  Destination[14999] = 0;
  v6 = sub_1001E4A7(0);
  if ( v6 != 0 )
  {
    v7 = (const char *)sub_10023853("###", 4);
    v8 = (char *)v7;
    if ( v7 != nullptr )
    {
      sub_100029F6(v2, v7, 7500);
      v2[7499] = 0;
      free(v8);
    }
    v9 = (const char *)sub_10023AF3(v2);
    v10 = (char *)v9;
    if ( v9 != nullptr )
    {
      sub_100029F6(v2, v9, 7500);
      v2[7499] = 0;
      free(v10);
    }
  }
  else if ( sub_10039000((int)v4, Destination, 2, (int)&v13, v2, (int)&v12, (int)&v11) == -7001 )
  {
    free(v2);
    v2 = nullptr;
  }
  free(v4);
  return v2;
}
