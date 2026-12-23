char __cdecl sub_102209F0(int Src, int a2, int a3, int a4, int a5, int a6, DWORD nNumberOfBytesToRead, void *a8)
{
  int v9[6]; // [esp-20h] [ebp-B4h] BYREF
  LPVOID v10; // [esp-8h] [ebp-9Ch]
  DWORD v11; // [esp-4h] [ebp-98h]
  int *v12; // [esp+4h] [ebp-90h]
  void *Block; // [esp+8h] [ebp-8Ch]
  void *v14; // [esp+Ch] [ebp-88h]
  LPVOID lpBuffer; // [esp+10h] [ebp-84h]
  char v16; // [esp+15h] [ebp-7Fh]
  char v17; // [esp+16h] [ebp-7Eh]
  char v18; // [esp+17h] [ebp-7Dh]
  _BYTE v19[92]; // [esp+18h] [ebp-7Ch] BYREF
  int v20[4]; // [esp+74h] [ebp-20h] BYREF
  int v21; // [esp+90h] [ebp-4h]

  v21 = 0;
  v18 = 0;
  if ( nNumberOfBytesToRead != 0 )
  {
    v14 = (void *)unknown_libname_37(nNumberOfBytesToRead);
    lpBuffer = v14;
    v11 = nNumberOfBytesToRead;
    v10 = v14;
    v12 = v9;
    sub_101F8270(v9, &Src);
    v17 = sub_10220F10(v9[0], v9[1], v9[2], v9[3], v9[4], v9[5], v10, v11);
    if ( v17 != 0 )
    {
      sub_1022CE40(v19);
      sub_1022CE90(v19, lpBuffer, nNumberOfBytesToRead);
      sub_1022CB10(v20, v19);
      sub_102215A0((int)v20, a8);
      v18 = 1;
    }
    Block = lpBuffer;
    v11 = 1;
    operator delete(lpBuffer);
  }
  v16 = v18;
  v21 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&Src);
  return v16;
}
