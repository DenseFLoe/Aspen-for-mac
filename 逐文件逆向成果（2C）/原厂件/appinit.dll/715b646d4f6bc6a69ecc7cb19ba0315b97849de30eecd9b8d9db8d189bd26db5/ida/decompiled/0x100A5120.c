int __usercall sub_100A5120@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<edi>,
        _BYTE *a4@<esi>,
        double a5@<st0>,
        int a6,
        double *a7,
        int a8)
{
  int result; // eax
  _DWORD v9[8]; // [esp+4h] [ebp-5C28h] BYREF
  int v10; // [esp+24h] [ebp-5C08h]
  _BYTE v11[23552]; // [esp+28h] [ebp-5C04h] BYREF

  v9[3] = a2;
  v9[1] = a1;
  v9[0] = 0;
  memset(&v9[4], 0, 12);
  v9[2] = a3;
  v9[7] = a6;
  v10 = 0;
  result = sub_100A1C40(2, (int)v11, a7, a8);
  if ( result >= 0 )
  {
    result = sub_100A4C40(a5, v9, a4, (int)v11);
    if ( v10 != 0 )
      return v10;
  }
  return result;
}
