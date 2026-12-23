int __cdecl sub_101DE490(_BYTE *a1, int a2)
{
  _BYTE *v2; // ecx
  int v3; // esi
  int v4; // ebx
  int v5; // ebp
  unsigned __int8 v6; // dl
  int v7; // eax
  int v8; // edi
  BOOL v9; // eax
  int result; // eax
  _BYTE *v11; // [esp+10h] [ebp+4h]

  v2 = a1;
  v3 = a2;
  v4 = 0;
  v5 = 0;
  if ( a2 <= 0 )
    v3 = -1;
  if ( a1 == nullptr )
    return 19;
  v6 = *a1;
  if ( *a1 == 0 )
    return 19;
  do
  {
    v7 = v3--;
    if ( v7 == 0 )
      break;
    v8 = v6;
    v11 = v2 + 1;
    v9 = sub_10154C50(v6, 0x800u);
    v2 = v11;
    v6 = *v11;
    if ( !v9 )
      v4 = 1;
    if ( (v8 & 0xFFFFFF80) != 0 )
      v5 = 1;
  }
  while ( v6 != 0 );
  if ( v5 != 0 )
    return 20;
  result = 22;
  if ( v4 == 0 )
    return 19;
  return result;
}
