int __cdecl sub_10190270(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  _DWORD v6[3]; // [esp+0h] [ebp-1Ch] BYREF
  _DWORD v7[4]; // [esp+Ch] [ebp-10h] BYREF

  v4 = 8 * a4;
  LOBYTE(a4) = (unsigned int)(8 * a4) >> 24;
  BYTE1(a4) = BYTE2(v4);
  BYTE2(a4) = BYTE1(v4);
  v7[2] = &a4;
  v6[0] = a2;
  v6[1] = a3;
  v6[2] = v7;
  HIBYTE(a4) = v4;
  v7[0] = 4;
  v7[1] = 4;
  v7[3] = 0;
  return sub_1015A150((char)v6, a1, (int)&unk_10392EE0);
}
