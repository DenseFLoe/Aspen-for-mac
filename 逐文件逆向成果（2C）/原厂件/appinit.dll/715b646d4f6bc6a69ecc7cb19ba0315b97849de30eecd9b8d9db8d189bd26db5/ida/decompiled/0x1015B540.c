BOOL __cdecl sub_1015B540(int a1, int a2, int a3, int a4)
{
  _DWORD v5[2]; // [esp+0h] [ebp-18h] BYREF
  _DWORD v6[4]; // [esp+8h] [ebp-10h] BYREF

  v5[0] = a2;
  v5[1] = v6;
  v6[2] = a3;
  v6[0] = a4;
  v6[1] = 4;
  v6[3] = 0;
  return sub_1015AA70((int)&unk_10382744, (int)v5, &a1) != nullptr;
}
