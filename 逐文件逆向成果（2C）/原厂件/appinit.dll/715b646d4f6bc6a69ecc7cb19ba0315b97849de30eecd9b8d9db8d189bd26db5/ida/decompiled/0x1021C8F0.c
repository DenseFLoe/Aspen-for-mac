char __cdecl sub_1021C8F0(void **Src)
{
  size_t v2; // [esp+4h] [ebp-270h]
  size_t Size; // [esp+10h] [ebp-264h]
  void **v4; // [esp+2Ch] [ebp-248h]
  void **v5; // [esp+34h] [ebp-240h]
  char v6; // [esp+43h] [ebp-231h]
  _DWORD v7[6]; // [esp+44h] [ebp-230h] BYREF
  CHAR Buffer[260]; // [esp+5Ch] [ebp-218h] BYREF
  CHAR szLongPath[260]; // [esp+160h] [ebp-114h] BYREF
  int v10; // [esp+270h] [ebp-4h]

  v6 = 0;
  if ( !sub_1021B3D0((int)dword_1040FF88) )
  {
    v4 = (void **)sub_1021B1D0(dword_1040FF88, v7, (int)&unk_1040FDE4);
    v10 = 0;
    sub_10213610(Src, v4);
    v10 = -1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v7);
    if ( Src[4] != nullptr )
    {
      v5 = Src;
      if ( (unsigned int)Src[5] >= 0x10 )
        v5 = (void **)*Src;
      if ( *((_BYTE *)Src[4] + (_DWORD)v5 - 1) != 92 )
      {
        Size = strlen("\\");
        sub_10200730((size_t *)Src, (void *)"\\", Size);
      }
      v6 = 1;
    }
  }
  if ( v6 == 0 && GetTempPathA(0x104u, Buffer) != 0 )
  {
    GetLongPathNameA(Buffer, szLongPath, 0x104u);
    v2 = strlen(szLongPath);
    std::string::assign(Src, szLongPath, v2);
    return 1;
  }
  return v6;
}
