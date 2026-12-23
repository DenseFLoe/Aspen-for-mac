_DWORD *__cdecl sub_10182C00(int a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi

  v1 = (_DWORD *)sub_10182D50(1, dword_1040C528, dword_1053E414, a1);
  v2 = v1;
  if ( v1 == nullptr )
    return nullptr;
  if ( a1 == 0 && sub_10182CA0(v1) == 0 )
  {
    sub_101822F0(v2);
    return nullptr;
  }
  v2[22] = 1;
  sub_10182610((int)v2, (int)"OpenSSL NIST SP 800-90A DRBG", 0x1Cu);
  return v2;
}
