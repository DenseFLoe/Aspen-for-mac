char __cdecl sub_1021C330(unsigned int *a1, int a2)
{
  _DWORD v3[10]; // [esp+0h] [ebp-78h] BYREF
  char *v4; // [esp+28h] [ebp-50h]
  int v5; // [esp+2Ch] [ebp-4Ch]
  int *v6; // [esp+30h] [ebp-48h]
  char v7; // [esp+36h] [ebp-42h]
  char v8; // [esp+37h] [ebp-41h]
  int v9[6]; // [esp+38h] [ebp-40h] BYREF
  int Src[4]; // [esp+50h] [ebp-28h] BYREF
  int v11; // [esp+60h] [ebp-18h]
  int v12; // [esp+74h] [ebp-4h]

  v3[9] = 0;
  v3[8] = v3;
  sub_101F83B0(v3, "SLMLOG:Entering GenerateLSERVRCFilePath");
  sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
  v8 = 0;
  v6 = Src;
  sub_10213010(Src);
  sub_10218B60(Src);
  v12 = 0;
  if ( (unsigned __int8)sub_1021C8F0(Src, v3[6]) != 0 )
  {
    v5 = v11;
    if ( v11 != 0 )
    {
      v4 = sub_10211940((char *)v9, Src, a1);
      sub_10204270(a2, (int)v4);
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v9);
      v8 = 1;
    }
  }
  v3[7] = v3;
  sub_101F83B0(v3, "SLMLOG:Exiting GenerateLSERVRCFilePath");
  sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
  v7 = v8;
  v12 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
  return v7;
}
