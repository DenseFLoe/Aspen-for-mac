char *__usercall sub_100A1000@<eax>(char *result@<eax>, char *a2@<edx>)
{
  unsigned int v2; // esi
  _BYTE *v3; // edi
  char v4; // cl
  char v5; // cl
  char v6; // cl
  char v7; // cl

  *(_DWORD *)result = *(_DWORD *)a2;
  *((_DWORD *)result + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)result + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)result + 3) = *((_DWORD *)a2 + 3);
  *((_DWORD *)result + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)result + 5) = *((_DWORD *)a2 + 5);
  *((_DWORD *)result + 6) = *((_DWORD *)a2 + 6);
  *((_DWORD *)result + 7) = *((_DWORD *)a2 + 7);
  *((_DWORD *)result + 8) = *((_DWORD *)a2 + 8);
  *((_DWORD *)result + 9) = *((_DWORD *)a2 + 9);
  *((_DWORD *)result + 10) = *((_DWORD *)a2 + 10);
  *((_DWORD *)result + 11) = *((_DWORD *)a2 + 11);
  qmemcpy(result + 48, a2 + 48, 64);
  v2 = 0;
  v3 = result + 112;
  do
  {
    v4 = v3[a2 - result];
    *v3 = v4;
    if ( v4 == 0 )
      break;
    v5 = a2[v2 + 113];
    result[v2 + 113] = v5;
    if ( v5 == 0 )
      break;
    v6 = a2[v2 + 114];
    result[v2 + 114] = v6;
    if ( v6 == 0 )
      break;
    v7 = a2[v2 + 115];
    result[v2 + 115] = v7;
    if ( v7 == 0 )
      break;
    v2 += 4;
    v3 += 4;
  }
  while ( v2 < 0x100 );
  return result;
}
