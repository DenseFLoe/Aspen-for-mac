_BYTE *sub_1028C490()
{
  char *v0; // eax
  char *v1; // esi
  unsigned int v2; // edi
  _BYTE *v3; // eax
  _BYTE *v4; // ebx
  size_t Size; // [esp+8h] [ebp-4h]

  v0 = (char *)malloc(0x1F5u);
  v1 = v0;
  if ( v0 == nullptr )
    return nullptr;
  sub_1028C550(v0);
  v2 = sub_1027AFC0(v1);
  sub_1028A6C0((int)v1, v2);
  if ( v2 == 0 )
    return nullptr;
  Size = (__int64)(((double)v2 + 814.0) * 1.37);
  v3 = malloc(Size);
  v4 = v3;
  if ( v3 != nullptr )
  {
    memset(v3, 0, Size);
    sub_10263C60((int)v1, v2, v4);
    free(v1);
    return v4;
  }
  else
  {
    free(v1);
    return nullptr;
  }
}
