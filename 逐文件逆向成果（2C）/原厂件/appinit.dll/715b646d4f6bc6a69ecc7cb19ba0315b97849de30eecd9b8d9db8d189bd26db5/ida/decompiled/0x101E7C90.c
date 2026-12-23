int __cdecl sub_101E7C90(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // esi
  int v6; // ebx
  char *v7; // eax
  void *v8; // edi
  int v10; // ebp
  _BYTE v11[512]; // [esp+Ch] [ebp-200h] BYREF

  v5 = a4;
  v6 = -1;
  if ( a4 == 0 )
  {
    v7 = &byte_1053E510;
    if ( byte_1053E510 == 0 )
      v7 = nullptr;
    v5 = (int)v7;
  }
  v8 = (void *)sub_101D7260();
  if ( v8 == nullptr )
    return -1;
  v10 = a3;
  if ( a3 >= 512 )
    v10 = 511;
  if ( sub_101D7040((int)v8, v5, 0, a1, a2, v10) >= 0
    && (a5 == 0 || sub_101D70A0((int)v8, v5, 0, (int)v11, a2, v10, a1) >= 0) )
  {
    v6 = sub_101D7320((int)v8);
    sub_10141B90(v11, 0x200u);
  }
  sub_101D7210(v8);
  return v6;
}
