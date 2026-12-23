int __cdecl sub_100848B7(int a1, int a2, char *Destination)
{
  int v3; // esi
  _BYTE v5[56]; // [esp+8h] [ebp-B0h] BYREF
  char Buffer[52]; // [esp+40h] [ebp-78h] BYREF
  char Source[44]; // [esp+74h] [ebp-44h] BYREF
  _BYTE v8[20]; // [esp+A0h] [ebp-18h] BYREF
  int v9; // [esp+B4h] [ebp-4h] BYREF

  v9 = 17;
  memset(v5, 0, sizeof(v5));
  memset(Source, 0, sizeof(Source));
  memset(v8, 0, 0x11u);
  memset(Buffer, 0, 0x32u);
  sprintf_s(Buffer, 0x31u, "%s%s", "sntlusagestorageid", ".sntlUsgGUID");
  v3 = sub_1005B950(Buffer, v8, &v9);
  if ( v3 == 0 )
  {
    v9 = 16;
    v3 = sub_10087C14(a1, 0, a2, v8, 0x10u, (int)Source, v5);
    if ( v3 == 0 && Destination != nullptr )
      strcpy(Destination, Source);
  }
  return v3;
}
