char __cdecl sub_10243B60(int a1)
{
  HKEY v1; // edi
  WCHAR *v2; // esi
  WCHAR *v3; // ecx
  __int16 v4; // ax
  BYTE Data[4]; // [esp+8h] [ebp-4h] BYREF

  v1 = (HKEY)sub_10254570(&unk_102DAF74);
  if ( v1 == nullptr )
    return 0;
  v2 = sub_1023B580();
  if ( v2 == nullptr )
    return 0;
  *(_DWORD *)Data = a1;
  RegSetValueExW(v1, v2, 0, 4u, Data, 4u);
  RegCloseKey(v1);
  v3 = v2;
  do
    v4 = *v3++;
  while ( v4 != 0 );
  memset(v2, 0, 2 * (v3 - (v2 + 1)));
  free(v2);
  return 1;
}
