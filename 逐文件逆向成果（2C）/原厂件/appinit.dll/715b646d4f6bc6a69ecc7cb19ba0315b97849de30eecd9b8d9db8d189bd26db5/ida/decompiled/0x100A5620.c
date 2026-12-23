int __usercall sub_100A5620@<eax>(int a1@<edx>, int a2@<ecx>, double *a3@<edi>, int a4@<esi>, int a5, int a6)
{
  int result; // eax
  _DWORD v7[8]; // [esp+0h] [ebp-5C28h] BYREF
  int v8; // [esp+20h] [ebp-5C08h]
  _BYTE v9[23552]; // [esp+24h] [ebp-5C04h] BYREF

  v7[3] = a2;
  v7[0] = a1;
  v7[1] = 0;
  v7[2] = 0;
  memset(&v7[4], 0, 12);
  v7[7] = a5;
  v8 = 0;
  result = sub_100A1C40(1, (int)v9, a3, a6);
  if ( result >= 0 )
  {
    result = sub_100A5250((int)v7, a4, (int)v9);
    if ( v8 != 0 )
      return v8;
  }
  return result;
}
