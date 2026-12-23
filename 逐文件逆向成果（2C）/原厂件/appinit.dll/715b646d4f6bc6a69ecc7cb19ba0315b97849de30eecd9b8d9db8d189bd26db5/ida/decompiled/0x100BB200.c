double __usercall sub_100BB200@<st0>(int a1@<esi>)
{
  int v1; // ecx
  int i; // eax
  int v3; // edx
  char v4; // bl
  double v6; // [esp+4h] [ebp-8h]

  v1 = 0;
  for ( i = 0; i > -8; --i )
  {
    v3 = (unsigned __int8)byte_102F4147[i];
    v4 = *(_BYTE *)(v1 + a1);
    ++v1;
    *((_BYTE *)&v6 + v3) = v4;
  }
  return v6;
}
