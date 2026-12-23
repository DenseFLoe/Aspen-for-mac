int __stdcall sub_100F2030(char *Src, unsigned int a2, int a3)
{
  int v4[23]; // [esp+8h] [ebp-60h] BYREF

  memset(&v4[5], 0, 72);
  v4[0] = 1732584193;
  v4[1] = -271733879;
  v4[2] = -1732584194;
  v4[3] = (int)&unk_10325476;
  v4[4] = -1009589776;
  sub_100F1EC0(v4, Src, a2);
  sub_100F1F40(a3, (int)v4);
  return a3;
}
