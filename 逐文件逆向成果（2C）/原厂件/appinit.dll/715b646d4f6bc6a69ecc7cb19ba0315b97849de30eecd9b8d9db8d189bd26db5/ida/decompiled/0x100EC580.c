int __usercall sub_100EC580@<eax>(_BYTE *a1@<eax>, int *a2@<ecx>)
{
  _BYTE *v2; // edi
  _BYTE *v4; // eax

  v2 = a1;
  if ( *a1 == 0 )
    return a2[4];
  while ( a2[3] != a2[2] || sub_100EB580(a2) != 0 )
  {
    v4 = (_BYTE *)a2[3];
    if ( v4 == nullptr )
      break;
    *v4 = *v2;
    ++a2[3];
    if ( *++v2 == 0 )
      return a2[4];
  }
  return 0;
}
