int __cdecl sub_100074E9(int *a1, int Size)
{
  int *v2; // edi
  int v3; // esi
  int v5; // ecx
  int v6; // eax

  v2 = a1;
  v3 = 0;
  memset(a1, 0, Size);
  if ( Size <= 3 )
    return -1;
  v5 = Size;
  do
  {
    switch ( v3 )
    {
      case 0:
        v6 = sub_10013D78(v5);
        break;
      case 1:
        v6 = sub_10013DA2(v5);
        break;
      case 2:
        v6 = sub_10013BC0(v5);
        break;
      default:
        goto LABEL_11;
    }
    v5 = v6;
LABEL_11:
    ++v3;
    if ( v5 != 0 )
      *v2++ = v5;
  }
  while ( v3 < 3 );
  return 1;
}
