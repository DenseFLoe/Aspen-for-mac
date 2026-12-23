__int16 __stdcall sub_100B8A60(int *a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // ecx
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  int v7; // edx
  _BYTE v9[176]; // [esp+8h] [ebp-D4h] BYREF
  int v10; // [esp+B8h] [ebp-24h] BYREF
  int v11; // [esp+BCh] [ebp-20h]
  int v12; // [esp+C0h] [ebp-1Ch]
  int v13; // [esp+C4h] [ebp-18h]
  _BYTE v14[16]; // [esp+C8h] [ebp-14h] BYREF

  if ( a1 == nullptr || a2 == nullptr )
    return 16;
  v2 = sub_100B8930(dword_1040ADEC, (int)v14);
  sub_100B7E70(v9, v2);
  v3 = a1[2];
  v4 = *a1;
  v11 = a1[1];
  v12 = v3;
  v10 = v4;
  v13 = a1[3];
  sub_100B8100((int)v9, &v10);
  v5 = v11;
  v6 = v12;
  *a2 = v10;
  v7 = v13;
  a2[1] = v5;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  a2[2] = v6;
  a2[3] = v7;
  sub_100B7E70(v9, (int)&v10);
  return 0;
}
