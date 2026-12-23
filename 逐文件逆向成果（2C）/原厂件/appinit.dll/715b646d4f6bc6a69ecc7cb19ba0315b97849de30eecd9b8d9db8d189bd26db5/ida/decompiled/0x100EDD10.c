int __usercall sub_100EDD10@<eax>(int a1@<eax>, char *a2, _BYTE *a3, int a4)
{
  _DWORD *v5; // eax
  int v6; // ebp
  int (__cdecl **v7)(int); // esi
  _DWORD *v8; // eax
  int (__cdecl *v9)(int); // ecx
  int v10; // eax
  int v12; // eax
  int v13; // eax

  if ( a1 != 0 )
  {
    v5 = (_DWORD *)(*(int (__cdecl **)(int))a1)(472);
    v6 = (int)v5;
    if ( v5 == nullptr )
      return v6;
    v7 = (int (__cdecl **)(int))(v5 + 3);
    v5[3] = *(_DWORD *)a1;
    v5[4] = *(_DWORD *)(a1 + 4);
    v5[5] = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v8 = malloc(0x1D8u);
    v6 = (int)v8;
    if ( v8 == nullptr )
      return v6;
    v7 = (int (__cdecl **)(int))(v8 + 3);
    v8[3] = malloc;
    v8[4] = realloc;
    v8[5] = free;
  }
  v9 = *v7;
  *(_DWORD *)(v6 + 8) = 0;
  *(_DWORD *)(v6 + 32) = 0;
  *(_DWORD *)(v6 + 376) = 16;
  v10 = v9(256);
  *(_DWORD *)(v6 + 388) = v10;
  if ( v10 == 0 )
  {
    (*(void (__cdecl **)(int))(v6 + 20))(v6);
    return 0;
  }
  v12 = (*v7)(1024);
  *(_DWORD *)(v6 + 44) = v12;
  if ( v12 == 0 )
  {
    (*(void (__cdecl **)(_DWORD))(v6 + 20))(*(_DWORD *)(v6 + 388));
    (*(void (__cdecl **)(int))(v6 + 20))(v6);
    return 0;
  }
  *(_DWORD *)(v6 + 48) = v12 + 1024;
  if ( a4 != 0 )
  {
    *(_DWORD *)(v6 + 352) = a4;
  }
  else
  {
    v13 = sub_100EC2C0(v7);
    *(_DWORD *)(v6 + 352) = v13;
    if ( v13 == 0 )
    {
      (*(void (__cdecl **)(_DWORD))(v6 + 20))(*(_DWORD *)(v6 + 44));
      (*(void (__cdecl **)(_DWORD))(v6 + 20))(*(_DWORD *)(v6 + 388));
      (*(void (__cdecl **)(int))(v6 + 20))(v6);
      return 0;
    }
  }
  *(_DWORD *)(v6 + 372) = 0;
  *(_DWORD *)(v6 + 364) = 0;
  *(_DWORD *)(v6 + 452) = 0;
  *(_DWORD *)(v6 + 448) = 0;
  *(_DWORD *)(v6 + 124) = 0;
  *(_DWORD *)(v6 + 248) = 0;
  *(_BYTE *)(v6 + 456) = 33;
  *(_BYTE *)(v6 + 236) = 0;
  *(_BYTE *)(v6 + 237) = 0;
  *(_DWORD *)(v6 + 420) = v7;
  *(_DWORD *)(v6 + 400) = 0;
  *(_DWORD *)(v6 + 404) = 0;
  *(_DWORD *)(v6 + 416) = 0;
  *(_DWORD *)(v6 + 412) = 0;
  *(_DWORD *)(v6 + 408) = 0;
  *(_DWORD *)(v6 + 444) = v7;
  *(_DWORD *)(v6 + 424) = 0;
  *(_DWORD *)(v6 + 428) = 0;
  *(_DWORD *)(v6 + 440) = 0;
  *(_DWORD *)(v6 + 436) = 0;
  *(_DWORD *)(v6 + 432) = 0;
  sub_100EC6A0(a2, v6);
  if ( a2 != nullptr && *(_DWORD *)(v6 + 232) == 0 )
  {
    sub_100EC810(v6);
    return 0;
  }
  if ( a3 != nullptr )
  {
    *(_BYTE *)(v6 + 236) = 1;
    *(_DWORD *)(v6 + 228) = sub_1013FCF0();
    *(_BYTE *)(v6 + 456) = *a3;
    return v6;
  }
  *(_DWORD *)(v6 + 228) = sub_1013FB20();
  return v6;
}
