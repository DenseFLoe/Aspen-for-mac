int __usercall sub_100ECBB0@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
  int v4; // ebp
  bool v6; // zf
  int (__cdecl *v9)(int, int, int, int, int, int, int, int, int, int); // eax
  int v10; // edx
  int v12; // eax
  int v13; // eax
  int v14; // edi
  int v15; // [esp+10h] [ebp-1Ch] BYREF
  int v16; // [esp+14h] [ebp-18h] BYREF
  int v17; // [esp+18h] [ebp-14h]
  int v18; // [esp+1Ch] [ebp-10h] BYREF
  int v19; // [esp+20h] [ebp-Ch] BYREF
  _DWORD *v20; // [esp+24h] [ebp-8h]
  int v21; // [esp+28h] [ebp-4h] BYREF

  v4 = 0;
  v6 = *(_BYTE *)(a2 + 236) == 0;
  v15 = 0;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  v16 = -1;
  v9 = sub_1013FE80;
  if ( v6 )
    v9 = sub_1013FCB0;
  v10 = *(_DWORD *)(a2 + 144);
  v20 = (_DWORD *)(a2 + 288);
  if ( v9(a3, v10, a4, a1, a2 + 288, (int)&v18, (int)&v21, (int)&v15, (int)&v19, (int)&v16) == 0 )
    return 2;
  if ( a3 == 0 && v16 == 1 )
  {
    *(_BYTE *)(*(_DWORD *)(a2 + 352) + 130) = 1;
    if ( *(_DWORD *)(a2 + 468) == 1 )
      *(_DWORD *)(a2 + 468) = 0;
  }
  if ( *(_DWORD *)(a2 + 140) != 0 )
  {
    if ( v15 != 0 )
    {
      v12 = (*(int (__cdecl **)(_DWORD, int))(*(_DWORD *)(a2 + 144) + 32))(*(_DWORD *)(a2 + 144), v15);
      v4 = sub_100EC5D0(v15, (int *)(a2 + 424), *(_DWORD *)(a2 + 144), v15 + v12);
      if ( v4 == 0 )
        return 1;
      *(_DWORD *)(a2 + 440) = *(_DWORD *)(a2 + 436);
    }
    if ( v18 != 0 )
    {
      v17 = sub_100EC5D0(v18, (int *)(a2 + 424), *(_DWORD *)(a2 + 144), v21 - *(_DWORD *)(*(_DWORD *)(a2 + 144) + 68));
      if ( v17 == 0 )
        return 1;
    }
    (*(void (__cdecl **)(_DWORD, int, int, int))(a2 + 140))(*(_DWORD *)(a2 + 4), v17, v4, v16);
  }
  else if ( *(_DWORD *)(a2 + 80) != 0 )
  {
    sub_100EB0D0(a1, *(_DWORD *)(a2 + 144), a2, a4);
  }
  if ( *(_DWORD *)(a2 + 232) != 0 )
    goto LABEL_24;
  if ( v19 != 0 )
  {
    if ( *(_DWORD *)(v19 + 68) != *(_DWORD *)(*(_DWORD *)(a2 + 144) + 68) )
    {
      *v20 = v15;
      return 19;
    }
    *(_DWORD *)(a2 + 144) = v19;
    goto LABEL_24;
  }
  if ( v15 == 0 )
  {
LABEL_24:
    if ( v4 != 0 || v17 != 0 )
      sub_100EB540((_DWORD *)(a2 + 424));
    return 0;
  }
  if ( v4 == 0 )
  {
    v13 = (*(int (__cdecl **)(_DWORD, int))(*(_DWORD *)(a2 + 144) + 32))(*(_DWORD *)(a2 + 144), v15);
    v4 = sub_100EC5D0(v15, (int *)(a2 + 424), *(_DWORD *)(a2 + 144), v15 + v13);
    if ( v4 == 0 )
      return 1;
  }
  v14 = sub_100EAF10(a2, v4);
  sub_100EB540((_DWORD *)(a2 + 424));
  if ( v14 == 18 )
    *v20 = v15;
  return v14;
}
