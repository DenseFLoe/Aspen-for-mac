char __cdecl sub_10220B20(int a1, _DWORD *a2, _DWORD *a3, int a4, int *a5)
{
  _DWORD v6[14]; // [esp+0h] [ebp-8Ch] BYREF
  size_t *v7; // [esp+38h] [ebp-54h]
  _DWORD *v8; // [esp+3Ch] [ebp-50h]
  _DWORD *v9; // [esp+40h] [ebp-4Ch]
  _DWORD *v10; // [esp+44h] [ebp-48h]
  _DWORD v11[2]; // [esp+48h] [ebp-44h] BYREF
  _DWORD *v12; // [esp+50h] [ebp-3Ch]
  _DWORD *v13; // [esp+54h] [ebp-38h]
  int v14; // [esp+58h] [ebp-34h]
  int v15; // [esp+5Ch] [ebp-30h]
  BOOL v16; // [esp+60h] [ebp-2Ch]
  BOOL v17; // [esp+64h] [ebp-28h]
  _DWORD **v18; // [esp+68h] [ebp-24h]
  _DWORD **v19; // [esp+6Ch] [ebp-20h]
  _DWORD **v20; // [esp+70h] [ebp-1Ch]
  _DWORD *v21; // [esp+74h] [ebp-18h]
  char v22; // [esp+7Bh] [ebp-11h]
  bool v24; // [esp+7Dh] [ebp-Fh]
  bool v25; // [esp+7Eh] [ebp-Eh]
  char v26; // [esp+7Fh] [ebp-Dh]
  int v27; // [esp+88h] [ebp-4h]

  v27 = 0;
  v6[11] = v6;
  sub_101F83B0(v6, "SLMLOG: Entering FilterDevicesByEnumerator()");
  sub_10217C80(v6[0], v6[1], v6[2], v6[3], v6[4]);
  v26 = 0;
  v15 = *(_DWORD *)(a1 + 16);
  if ( v15 != 0 )
  {
    v20 = &a2;
    v14 = a3 - a2;
    if ( v14 != 0 )
    {
      v19 = &a2;
      v6[10] = &a2;
      v13 = a2;
      v21 = a2;
      while ( 1 )
      {
        v18 = &a2;
        v6[8] = &a2;
        v11[1] = a3;
        v11[0] = a3;
        v10 = v11;
        v17 = v21 == a3;
        v25 = v21 == a3;
        v16 = v21 != a3;
        v24 = v21 != a3;
        if ( v21 == a3 )
          break;
        v9 = v21;
        v8 = v21;
        v7 = (size_t *)(*v21 + 24);
        if ( sub_102185A0(v7, (const void **)a1) )
        {
          v6[13] = v21;
          v6[12] = v21;
          sub_102203F0(a5, v21);
        }
        v12 = v21++;
        v6[9] = v12;
      }
      v26 = 1;
    }
  }
  v6[7] = v6;
  sub_101F83B0(v6, "SLMLOG: Exiting FilterDevicesByEnumerator()");
  sub_10217C80(v6[0], v6[1], v6[2], v6[3], v6[4]);
  v22 = v26;
  v27 = -1;
  sub_102230F0(v6[6]);
  return v22;
}
