int __cdecl sub_10066C75(int a1, int a2, int a3, char *Destination)
{
  void *v4; // eax
  void *v5; // esi
  _BYTE v7[66]; // [esp+4h] [ebp-44h] BYREF

  v4 = sub_10014645(0x42u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    memset(v4, 0, 0x42u);
    memset(v7, 0, sizeof(v7));
    free(v5);
  }
  else
  {
    sub_100149D8(4, off_10408948[0], 2949, (const char *)0x12);
    strncpy(Destination, "malloc failed", 0x1D4Bu);
  }
  return 1;
}
