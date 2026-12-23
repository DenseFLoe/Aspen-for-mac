BOOL __usercall sub_100A1180@<eax>(int a1@<eax>)
{
  int v1; // ecx
  int v2; // esi
  char *v3; // edx
  char v5; // al

  v1 = 0;
  v2 = a1 - 1;
  v3 = (char *)&unk_1040A088;
  if ( a1 == 1 )
    return false;
  for ( ; v2 > 0; v2 -= v1 )
  {
    v5 = *v3;
    if ( *v3 == 127 )
      break;
    if ( v5 != 0 )
    {
      v1 = v5;
      ++v3;
    }
    if ( v1 == 0 )
      break;
  }
  return v2 == 0;
}
