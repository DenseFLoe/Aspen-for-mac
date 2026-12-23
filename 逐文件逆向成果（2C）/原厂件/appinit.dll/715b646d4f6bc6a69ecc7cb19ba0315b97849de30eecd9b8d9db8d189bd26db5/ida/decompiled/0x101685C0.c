int __cdecl sub_101685C0(_BYTE **a1, _DWORD *a2, int a3, unsigned int a4, int a5, _BYTE *a6)
{
  _DWORD *v6; // eax
  int v7; // edi
  _BYTE *v8; // esi
  int v10; // [esp+0h] [ebp-34h] BYREF
  _DWORD v11[2]; // [esp+4h] [ebp-30h] BYREF
  _DWORD v12[2]; // [esp+Ch] [ebp-28h] BYREF
  _DWORD v13[4]; // [esp+14h] [ebp-20h] BYREF
  _DWORD v14[4]; // [esp+24h] [ebp-10h] BYREF

  if ( (unsigned int)a6 > 0x40000000 || a4 > 0x40000000 )
    return 0;
  v11[1] = v13;
  v12[0] = a3;
  v12[1] = v11;
  v13[2] = &unk_1040C520;
  v13[0] = 4;
  v13[3] = 0;
  v13[1] = 4;
  v11[0] = 4;
  if ( a5 != 0 )
  {
    v14[2] = a5;
    v14[1] = 4;
    v14[3] = 0;
    v14[0] = a6;
    v6 = v14;
  }
  else
  {
    v6 = nullptr;
  }
  v7 = sub_10190270(a1, v12, v6, a4);
  if ( v7 <= 0 )
    return 0;
  a6 = *a1;
  v10 = v7;
  if ( sub_10168710(&a6, &v10, 16) == 0 )
    return 0;
  if ( sub_10168710(&a6, &v10, 16) == 0 )
    return 0;
  if ( sub_10168710(&a6, &v10, 6) == 0 )
    return 0;
  if ( sub_10168710(&a6, &v10, 4) == 0 )
    return 0;
  v8 = a6;
  if ( sub_10141BB0(a6, (int)&unk_1040C520, 4) != 0 )
    return 0;
  *a2 = v8;
  return v7;
}
