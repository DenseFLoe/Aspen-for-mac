int __cdecl sub_1014A150(_DWORD *a1, int a2)
{
  int v3; // eax
  int v4; // esi
  int *v5; // eax
  int v6; // eax
  _DWORD *v8; // [esp+Ch] [ebp-94h] BYREF
  _DWORD v9[36]; // [esp+10h] [ebp-90h] BYREF

  while ( 1 )
  {
    v8 = v9;
    v9[0] = a2;
    if ( dword_1053E090 != 0 )
    {
      v3 = sub_101479E0(dword_1053E090, (int)v9);
      if ( v3 >= 0 )
      {
        v4 = sub_10147D40((int *)dword_1053E090, v3);
        goto LABEL_6;
      }
    }
    v5 = (int *)sub_10142AF0((int)&v8, (int)&off_1040C310, 20, 4, (int)sub_100F64B0);
    if ( v5 == nullptr )
      break;
    v4 = *v5;
    if ( *v5 == 0 )
      break;
LABEL_6:
    if ( v4 == 0 || (*(_BYTE *)(v4 + 8) & 1) == 0 )
      goto LABEL_10;
    a2 = *(_DWORD *)(v4 + 4);
  }
  v4 = 0;
LABEL_10:
  if ( a1 != nullptr )
  {
    v6 = sub_10163B30(a2);
    if ( v6 != 0 )
    {
      *a1 = v6;
      return sub_10163AF0(v6, a2);
    }
    *a1 = 0;
  }
  return v4;
}
