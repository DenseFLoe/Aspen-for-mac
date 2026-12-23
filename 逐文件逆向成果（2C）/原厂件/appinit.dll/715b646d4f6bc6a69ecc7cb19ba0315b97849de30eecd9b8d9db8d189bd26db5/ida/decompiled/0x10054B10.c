int __cdecl sub_10054B10(int *a1, void *a2, void *a3, void *a4, void *Src, _DWORD *a6, _DWORD *a7)
{
  BOOL v7; // esi
  int v8; // ebp
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // [esp-4h] [ebp-34h]
  int v15; // [esp+Ch] [ebp-24h] BYREF
  int v16; // [esp+10h] [ebp-20h] BYREF
  int v17; // [esp+14h] [ebp-1Ch] BYREF
  int v18; // [esp+18h] [ebp-18h] BYREF
  int v19; // [esp+1Ch] [ebp-14h] BYREF
  int v20; // [esp+20h] [ebp-10h] BYREF
  int v21; // [esp+24h] [ebp-Ch] BYREF
  int v22; // [esp+28h] [ebp-8h] BYREF
  int v23; // [esp+2Ch] [ebp-4h] BYREF

  v14 = *a1;
  v7 = false;
  v16 = 1;
  v19 = 1;
  v21 = 1;
  v23 = 1;
  v8 = sub_10055359(v14);
  if ( v8 == 0 )
    return 821;
  if ( a6 == nullptr )
    return 818;
  a6[1] = -1;
  *a6 = 0;
  sub_10054961((int)a1, &v18, &v20, &v22, &v15);
  if ( sub_10055233(a1, &v17) != 0 )
    return 821;
  if ( v15 != 0 && Src != nullptr )
  {
    v10 = sub_10054CB7((int)a1, a6, Src, (int)&v16);
    if ( v10 != 802 )
      v7 = v10 != 821;
  }
  if ( v17 != 0 || v15 == 0 )
  {
    if ( v18 != 0 && a2 != nullptr )
    {
      v11 = sub_10054CB7((int)a1, a6, a2, (int)&v19);
      if ( v11 != 802 && v11 != 821 )
        v7 = true;
    }
    if ( v20 != 0 && a3 != nullptr )
    {
      v12 = sub_10054CB7((int)a1, a6, a3, (int)&v21);
      if ( v12 != 802 && v12 != 821 )
        v7 = true;
    }
    if ( v22 != 0 && a4 != nullptr )
    {
      v13 = sub_10054CB7((int)a1, a6, a4, (int)&v23);
      if ( v13 != 802 && v13 != 821 )
        v7 = true;
    }
  }
  if ( v7 )
  {
    *a7 = 897;
  }
  else
  {
    *a7 = 802;
    sub_1003063B(v8, (int)off_10408C28, 802, 2);
  }
  return 0;
}
