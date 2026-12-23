BOOL __cdecl sub_1018EEE0(_DWORD *a1, int *a2, int a3)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // esi
  const char *v6; // ecx
  int v8; // [esp+10h] [ebp-4h]
  int v9; // [esp+1Ch] [ebp+8h]

  v3 = *a2;
  v4 = a2[2];
  v5 = 0;
  v9 = v4;
  if ( v3 <= 0 )
    return sub_10148AF0((int)a1, (int)"\n", 1) == 1;
  v8 = 1 - v4;
  while ( v5 % 18 != 0 || sub_10148AF0((int)a1, (int)"\n", 1) > 0 && sub_101485C0(a1, a3, a3) > 0 )
  {
    v6 = Default;
    if ( v5 + v9 + v8 != v3 )
      v6 = ":";
    if ( sub_10148E40((int)a1, (int)"%02x%s", *(unsigned __int8 *)(v5 + v9), v6) <= 0 )
      break;
    if ( ++v5 >= v3 )
      return sub_10148AF0((int)a1, (int)"\n", 1) == 1;
  }
  return false;
}
