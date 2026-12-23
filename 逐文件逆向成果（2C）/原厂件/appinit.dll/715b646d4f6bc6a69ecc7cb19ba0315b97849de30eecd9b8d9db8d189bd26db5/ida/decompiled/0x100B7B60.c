int __usercall sub_100B7B60@<eax>(_DWORD *a1@<ecx>, int a2@<esi>)
{
  int i; // eax
  int v3; // edx
  int result; // eax
  int v5; // edx
  _DWORD v6[4]; // [esp+0h] [ebp-14h]

  for ( i = 0; i < 4; ++i )
  {
    LOBYTE(v6[i]) = *((_BYTE *)a1 + (unsigned __int8)byte_1040AD8C[a2 + i * 4]);
    BYTE1(v6[i]) = *((_BYTE *)a1 + (unsigned __int8)byte_1040AD8D[a2 + i * 4]);
    BYTE2(v6[i]) = *((_BYTE *)a1 + (unsigned __int8)byte_1040AD8E[a2 + i * 4]);
    HIBYTE(v6[i]) = *((_BYTE *)a1 + (unsigned __int8)byte_1040AD8F[a2 + i * 4]);
  }
  v3 = v6[1];
  *a1 = v6[0];
  result = v6[2];
  a1[1] = v3;
  v5 = v6[3];
  a1[2] = result;
  a1[3] = v5;
  return result;
}
