int __cdecl sub_100B13A7(_DWORD *a1, _DWORD *a2)
{
  if ( a1 == nullptr || a2 == nullptr )
    return 5003;
  a1[10] = *a2;
  a1[11] = a2[1];
  a1[12] = a2[2];
  a1[13] = a2[3];
  a1[16] = a2[6];
  a1[17] = a2[7];
  a1[18] = a2[4];
  a1[20] = a2[11];
  a1[21] = a2[10];
  return 0;
}
