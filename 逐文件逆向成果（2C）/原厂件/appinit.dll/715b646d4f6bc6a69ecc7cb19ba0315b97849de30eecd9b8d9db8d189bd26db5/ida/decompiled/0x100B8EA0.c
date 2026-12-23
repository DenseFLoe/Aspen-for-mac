__int16 __cdecl sub_100B8EA0(int a1)
{
  int v2; // [esp+0h] [ebp-5Ch] BYREF
  _DWORD v3[22]; // [esp+4h] [ebp-58h] BYREF

  v2 = 0;
  memset(v3, 0, sizeof(v3));
  v3[0] = a1;
  return sub_100B8B80(2228244, (int)v3, 88, (int)v3, 0, (int)&v2);
}
