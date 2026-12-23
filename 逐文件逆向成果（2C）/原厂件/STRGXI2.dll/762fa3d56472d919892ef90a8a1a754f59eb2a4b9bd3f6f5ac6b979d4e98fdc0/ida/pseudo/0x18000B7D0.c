__int64 __fastcall sub_18000B7D0(_BYTE *a1)
{
  char v2; // al
  int v3; // edx
  __int64 v4; // rcx
  char v6; // al
  unsigned int v7; // ecx

  if ( a1 == nullptr || *a1 == 0 )
    return 150;
  if ( *a1 == 42 )
  {
    v2 = a1[1];
    if ( v2 == 57 )
      v3 = (char)a1[2] - 39;
    else
      v3 = v2 - 48;
  }
  else
  {
    v3 = 0;
  }
  v4 = -1;
  do
    ++v4;
  while ( a1[v4] != 0 );
  if ( v3 == 0 )
  {
    if ( (int)v4 <= 8 )
      return sub_180013970(a1);
    return 150;
  }
  if ( v3 != 1 )
    return 148;
  if ( (_DWORD)v4 != 16 )
    return 150;
  v6 = sub_18000B8A0(a1, 15);
  v7 = 150;
  if ( v6 == a1[15] )
    return 0;
  return v7;
}
