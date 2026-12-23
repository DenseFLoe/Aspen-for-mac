_BOOL8 __fastcall sub_18005A600(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // eax
  int v4; // r9d
  int v6; // eax
  int v7; // r9d
  int v8; // eax
  int v9; // r8d
  int v10; // eax
  int v11; // r8d
  int v12; // eax
  int v13; // r8d

  v3 = a1[5];
  v4 = a2[5];
  if ( v3 > v4 )
    return (unsigned int)sub_18005A590(a1, a3) != 1;
  if ( v3 < v4 )
    return false;
  v6 = a1[4];
  v7 = a2[4];
  if ( v6 > v7 )
    return (unsigned int)sub_18005A590(a1, a3) != 1;
  if ( v6 >= v7
    && ((v8 = a1[3], v9 = a2[3], v8 > v9)
     || v8 >= v9
     && ((v10 = a1[2], v11 = a2[2], v10 > v11)
      || v10 >= v11 && ((v12 = a1[1], v13 = a2[1], v12 > v13) || v12 >= v13 && *a1 >= *a2))) )
  {
    return (unsigned int)sub_18005A590(a1, a3) != 1;
  }
  else
  {
    return false;
  }
}
