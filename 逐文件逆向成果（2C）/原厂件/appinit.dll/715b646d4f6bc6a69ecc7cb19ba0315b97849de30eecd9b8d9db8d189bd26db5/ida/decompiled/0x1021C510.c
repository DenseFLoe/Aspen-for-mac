bool __cdecl sub_1021C510(int a1)
{
  void **v2; // [esp+8h] [ebp-34h]
  char v3; // [esp+13h] [ebp-29h]
  _DWORD v4[6]; // [esp+14h] [ebp-28h] BYREF
  int v5; // [esp+38h] [ebp-4h]

  v3 = 0;
  if ( !sub_1021B3D0((int)dword_1040FF88) )
  {
    v2 = (void **)sub_1021B1D0(dword_1040FF88, v4, (int)&unk_1040FC4C);
    v5 = 0;
    sub_10213610((void **)a1, v2);
    v5 = -1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v4);
    return *(_DWORD *)(a1 + 16) != 0;
  }
  return v3;
}
