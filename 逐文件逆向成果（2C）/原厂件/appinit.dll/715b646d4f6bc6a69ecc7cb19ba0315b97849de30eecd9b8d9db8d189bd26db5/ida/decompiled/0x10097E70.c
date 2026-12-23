const char *__cdecl sub_10097E70(int a1)
{
  const char *result; // eax
  char *v2; // edi
  char *v3; // edi
  char *v4; // edi
  _DWORD v5[3]; // [esp+8h] [ebp-BF8h] BYREF
  _DWORD v6[3]; // [esp+14h] [ebp-BECh] BYREF
  _DWORD v7[3]; // [esp+20h] [ebp-BE0h] BYREF
  _DWORD v8[6]; // [esp+2Ch] [ebp-BD4h] BYREF
  char v9[1000]; // [esp+44h] [ebp-BBCh] BYREF
  char Destination[1000]; // [esp+42Ch] [ebp-7D4h] BYREF
  _BYTE v11[1000]; // [esp+814h] [ebp-3ECh] BYREF

  memset(v11, 0, sizeof(v11));
  memset(Destination, 0, sizeof(Destination));
  memset(v9, 0, sizeof(v9));
  memset(v5, 0, sizeof(v5));
  memset(v6, 0, sizeof(v6));
  memset(v7, 0, sizeof(v7));
  memset(v8, 0, sizeof(v8));
  sub_100A56D0(v5, "%d", *(_DWORD *)(a1 + 4 * *(__int16 *)(a1 + 112) + 72));
  sub_100A56D0(v6, "%d", *(unsigned __int16 *)(a1 + 68));
  sub_100A56D0(v7, "%d", 0);
  sub_100A56D0(v8, "0");
  result = (const char *)sub_100B5F70("!!!", 4);
  v2 = (char *)result;
  if ( result != nullptr )
  {
    strcpy_s(Destination, 0x3E8u, result);
    free(v2);
    result = (const char *)sub_100B5F70("###", 3);
    v3 = (char *)result;
    if ( result != nullptr )
    {
      strcpy_s(v9, 0x3E8u, result);
      free(v3);
      result = (const char *)sub_100B6200(v9);
      v4 = (char *)result;
      if ( result != nullptr )
      {
        strcpy_s(v9, 0x3E8u, result);
        free(v4);
        return (const char *)sub_100A7F90(v9, a1, v11);
      }
    }
  }
  return result;
}
