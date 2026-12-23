int __cdecl sub_100222B2(int a1, int a2, int a3, int a4, int a5, void *Src, int a7, _DWORD *a8, int a9)
{
  int v10; // edi
  _DWORD v11[16]; // [esp+4h] [ebp-40h] BYREF

  if ( a1 == 0 )
    return 3501;
  memset(v11, 0, sizeof(v11));
  v11[8] = 0;
  v11[1] = a7;
  v11[2] = a3;
  v11[3] = a5;
  v11[5] = a2;
  v11[0] = a1;
  v11[6] = a4;
  v11[15] = a9;
  if ( Src != nullptr )
    memmove(&v11[8], Src, 0x1Cu);
  v10 = sub_1005C569(v11);
  if ( v10 == 0 )
  {
    if ( a8 != nullptr )
      *a8 = v11[4];
    if ( Src != nullptr )
      memmove(Src, &v11[8], 0x1Cu);
  }
  return v10;
}
