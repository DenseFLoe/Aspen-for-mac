int __cdecl sub_100B12B8(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax

  if ( a2 == nullptr || a1 == nullptr )
    return 5003;
  *a1 = a2[10];
  a1[1] = a2[11];
  a1[2] = a2[12];
  a1[3] = a2[13];
  a1[6] = a2[16];
  a1[7] = a2[17];
  a1[4] = a2[18];
  a1[11] = a2[20];
  v2 = a2[21];
  a1[12] = 0;
  a1[10] = v2;
  return 0;
}
