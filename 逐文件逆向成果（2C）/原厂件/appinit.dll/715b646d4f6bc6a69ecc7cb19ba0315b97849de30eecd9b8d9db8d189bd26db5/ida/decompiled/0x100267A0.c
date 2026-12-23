int sub_100267A0()
{
  LPCCH *v1; // esi
  const char *i; // edi
  const CHAR *v3; // eax
  int v4; // [esp+8h] [ebp-C34h] BYREF
  char v5[1040]; // [esp+Ch] [ebp-C30h] BYREF
  char v6[1040]; // [esp+41Ch] [ebp-820h] BYREF
  char Destination[1040]; // [esp+82Ch] [ebp-410h] BYREF

  memset(Destination, 0, sizeof(Destination));
  v4 = 1040;
  strcpy(v5, "grcauth1.dll");
  strcpy(v6, "grcauth2.dll");
  if ( sub_1001AA9C(Destination, &v4, 1) != 0 )
    return 18;
  if ( lpMultiByteStr != nullptr )
    return 0;
  v1 = &lpMultiByteStr;
  for ( i = v5; ; i += 1040 )
  {
    v3 = (const CHAR *)sub_10014645(0x410u);
    *v1 = v3;
    if ( v3 == nullptr )
      break;
    *v3 = 0;
    sub_1020DAB0(*v1++, "%s%s%s", Destination, "\\", i);
    if ( (int)v1 >= (int)dword_10500360 )
      return 0;
  }
  if ( lpMultiByteStr != nullptr )
  {
    free((void *)lpMultiByteStr);
    lpMultiByteStr = nullptr;
  }
  if ( dword_1050035C != nullptr )
  {
    free((void *)dword_1050035C);
    dword_1050035C = nullptr;
  }
  return 2;
}
