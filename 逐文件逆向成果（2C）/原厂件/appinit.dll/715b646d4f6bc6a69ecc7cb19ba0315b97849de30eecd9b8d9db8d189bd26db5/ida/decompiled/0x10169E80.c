int __cdecl sub_10169E80(int a1)
{
  int v1; // eax
  int result; // eax
  int v3; // ecx
  _DWORD *v4; // eax

  v1 = sub_100F5B70(a1);
  if ( sub_1001A870(v1) != 407 )
    return 0;
  v3 = 0;
  v4 = (_DWORD *)(a1 + 40);
  do
  {
    if ( *v4 == 0 )
      break;
    ++v3;
    ++v4;
  }
  while ( v3 < 6 );
  if ( v3 == 4 )
    return 683;
  result = 0;
  if ( v3 == 2 )
    return 682;
  return result;
}
