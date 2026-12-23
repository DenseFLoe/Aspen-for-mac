int __cdecl sub_101A99F0(int a1, _DWORD *a2)
{
  int v2; // esi
  int (__cdecl *v3)(_DWORD); // eax
  const char *v5; // eax
  int v6; // eax
  int v7; // eax
  int *v8; // ebp
  int v9; // ebx
  int v10; // ebp
  int v11; // eax
  int v12; // edi
  int (__cdecl *v13)(int); // eax
  int (__cdecl *v14)(_DWORD); // eax
  int v15; // [esp+Ch] [ebp+8h]

  v2 = *a2;
  switch ( a1 )
  {
    case 1:
      goto LABEL_6;
    case 3:
      v14 = *(int (__cdecl **)(_DWORD))(*(_DWORD *)(v2 + 124) + 8);
      if ( v14 != nullptr && v14(*a2) == 0 )
        return 0;
      sub_101DA180(*(_DWORD *)(v2 + 76));
      sub_101B1100(*(_DWORD *)(v2 + 80));
      sub_10157180(*(void **)(v2 + 92));
      sub_10157180(*(void **)(v2 + 96));
      sub_10147BB0(*(void **)(v2 + 100), (void (__cdecl *)(_DWORD))sub_101AB0E0);
      return 1;
    case 4:
      v3 = *(int (__cdecl **)(_DWORD))(*(_DWORD *)(v2 + 124) + 8);
      if ( v3 != nullptr && v3(*a2) == 0 )
        return 0;
      sub_101DA180(*(_DWORD *)(v2 + 76));
      sub_101B1100(*(_DWORD *)(v2 + 80));
      sub_10157180(*(void **)(v2 + 92));
      sub_10157180(*(void **)(v2 + 96));
      sub_10147BB0(*(void **)(v2 + 100), (void (__cdecl *)(_DWORD))sub_101AB0E0);
LABEL_6:
      *(_DWORD *)(v2 + 124) = off_1040C7D0;
      *(_DWORD *)(v2 + 80) = 0;
      *(_DWORD *)(v2 + 76) = 0;
      *(_DWORD *)(v2 + 72) = 0;
      *(_DWORD *)(v2 + 84) = 0;
      *(_DWORD *)(v2 + 88) = 32895;
      *(_DWORD *)(v2 + 128) = 0;
      *(_DWORD *)(v2 + 100) = 0;
      *(_DWORD *)(v2 + 92) = 0;
      *(_DWORD *)(v2 + 96) = 0;
      return 1;
    case 5:
      v5 = sub_100F57A0();
      sub_101B0670(v2, v5, v2 + 104, 0);
      v6 = sub_101B0750(v2, 770, 0, 0);
      *(_DWORD *)(v2 + 80) = v6;
      if ( v6 != 0 )
        sub_101AA000(v2, v6);
      *(_DWORD *)(v2 + 76) = sub_101B0750(v2, 90, 0, 0);
      *(_DWORD *)(v2 + 92) = sub_101B0750(v2, 88, 0, 0);
      v7 = sub_101B0750(v2, 140, 0, 0);
      *(_DWORD *)(v2 + 96) = v7;
      if ( v7 != 0 && *(_DWORD *)(v2 + 92) == 0 )
        *(_DWORD *)(v2 + 72) |= 0x80u;
      v8 = *(int **)(v2 + 28);
      v15 = (int)v8;
      v9 = 0;
      if ( sub_10147B80((int)v8) <= 0 )
        goto LABEL_22;
      break;
    default:
      return 1;
  }
  while ( 1 )
  {
    v10 = sub_10147D40(v8, v9);
    v11 = sub_100B5ED0(v10);
    v12 = sub_10142F80(v11);
    if ( v12 == 857 )
      *(_DWORD *)(v2 + 72) |= 0x1000u;
    if ( sub_101B0800(v10) != 0 && v12 != 770 && v12 != 90 && v12 != 140 )
      break;
    v8 = (int *)v15;
    if ( ++v9 >= sub_10147B80(v15) )
      goto LABEL_22;
  }
  *(_DWORD *)(v2 + 72) |= 0x200u;
LABEL_22:
  if ( sub_101A9E60(v2) == 0 )
    return 0;
  v13 = *(int (__cdecl **)(int))(*(_DWORD *)(v2 + 124) + 4);
  if ( v13 != nullptr && v13(v2) == 0 )
    return 0;
  *(_DWORD *)(v2 + 72) |= 0x100u;
  return 1;
}
