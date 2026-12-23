_DWORD *sub_18003F3D0()
{
  _DWORD *result; // rax
  _DWORD *v1; // rax
  DWORD v2; // ecx
  _DWORD *v3; // rbx

  result = TlsGetValue(dwTlsIndex);
  if ( result == nullptr )
  {
    v1 = calloc(1u, 0x348u);
    v2 = dwTlsIndex;
    v3 = v1;
    v1[2] = 1;
    *((_QWORD *)v1 + 2) = sub_180089130;
    v1[204] = 72;
    TlsSetValue(v2, v1);
    return v3;
  }
  return result;
}
