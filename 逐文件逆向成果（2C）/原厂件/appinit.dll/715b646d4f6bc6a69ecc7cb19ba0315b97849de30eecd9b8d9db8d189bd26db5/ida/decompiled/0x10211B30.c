int sub_10211B30()
{
  int v1; // [esp+3Ch] [ebp-4h]

  v1 = sub_10218BB0(1);
  *(_DWORD *)v1 = v1;
  *(_DWORD *)(v1 + 4) = v1;
  *(_DWORD *)(v1 + 8) = v1;
  *(_BYTE *)(v1 + 12) = 1;
  *(_BYTE *)(v1 + 13) = 1;
  return v1;
}
