int __cdecl sub_100A8F90(LPCCH lpMultiByteStr, char *Destination, rsize_t SizeInBytes)
{
  unsigned int v3; // kr00_4
  WCHAR *v4; // eax
  unsigned __int16 *v5; // esi
  int v7; // [esp+0h] [ebp-4h]

  v7 = 0;
  if ( dword_10536414 == 0 )
    dword_10536414 = 1;
  if ( lpMultiByteStr == nullptr || Destination == nullptr || SizeInBytes == 0 )
    return -1;
  v3 = strlen(lpMultiByteStr);
  v4 = (WCHAR *)malloc(2 * (v3 + 1));
  v5 = v4;
  if ( v4 == nullptr )
    return -1;
  if ( MultiByteToWideChar(0, 1u, lpMultiByteStr, -1, v4, v3 + 1) == 0 )
    v7 = -1;
  if ( sub_100A8E20(v5, Destination, SizeInBytes) == -1 )
    v7 = -1;
  free(v5);
  return v7;
}
