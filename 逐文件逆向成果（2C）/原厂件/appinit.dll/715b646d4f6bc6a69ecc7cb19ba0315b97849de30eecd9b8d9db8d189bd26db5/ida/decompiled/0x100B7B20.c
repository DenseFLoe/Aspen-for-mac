_BYTE *__usercall sub_100B7B20@<eax>(_BYTE *result@<eax>, int a2@<ecx>)
{
  _BYTE *v3; // ecx
  int v4; // esi
  int i; // edi

  v3 = (_BYTE *)(a2 + 2);
  v4 = a2 - (_DWORD)result;
  for ( i = 4; i != 0; --i )
  {
    *result ^= result[v4];
    result[1] ^= *(v3 - 1);
    result[2] ^= *v3;
    result[3] ^= v3[1];
    result += 4;
    v3 += 4;
  }
  return result;
}
