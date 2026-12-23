__int64 __fastcall sub_1800B18B0(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // ebp
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  unsigned int v8; // edi
  int v9; // eax
  int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  v15 = 0;
  v3 = 0;
  v16 = 0;
  if ( a1 != 0 && *(_DWORD *)(a1 + 92) == 1 && a2 != nullptr )
  {
    if ( *(_DWORD *)(a1 + 84) == 0 && *(_DWORD *)(a1 + 76) == 0 )
      return 5005;
    v5 = *(_DWORD *)(a1 + 76);
    if ( v5 > 0 )
      *(_DWORD *)(a1 + 76) = v5 - 1;
    if ( *(_DWORD *)(a1 + 80) == 1 )
      goto LABEL_38;
    v6 = *(_QWORD *)(a1 + 56);
    v7 = *a2 + a2[1];
    if ( v6 != 0 )
    {
      if ( v7 >= v6 )
        v8 = v7 - v6;
      else
        v8 = 0;
    }
    else
    {
      v8 = 0;
    }
    *(_QWORD *)(a1 + 56) = v8 + v6;
    if ( (unsigned int)sub_180122170(a1) == 1
      && (v9 = *(_DWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 64) += v8,
          v3 = v8,
          *(_QWORD *)(a1 + 64) > (__int64)(unsigned int)(3600 * v9)) )
    {
      v10 = 1179;
    }
    else
    {
      if ( (unsigned int)sub_180122190(a1) == 1 && *(_QWORD *)(a1 + 40) != 0 && *(_QWORD *)(a1 + 48) != 0 )
      {
        if ( (unsigned int)sub_1801221A0(&v16) != 0 )
        {
          v15 = 5002;
          sub_180025630(4u, off_1804A3750, 1195, (const char *)0xF0);
LABEL_40:
          sub_180025630(2u, off_1804A3750, 1266, "leaving with return code :%d ", v15);
          return v15;
        }
        if ( v16 > *(_QWORD *)(a1 + 48) )
        {
          *(_DWORD *)(a1 + 80) = 1;
          sub_180025630(4u, off_1804A3750, 1202, (const char *)0x4B);
        }
      }
      if ( (unsigned int)sub_180122180(a1) != 1 || *(_DWORD *)(a1 + 72) < *(_DWORD *)(a1 + 28) )
        goto LABEL_29;
      v10 = 1214;
    }
    *(_DWORD *)(a1 + 80) = 1;
    sub_180025630(4u, off_1804A3750, v10, (const char *)0x4B);
LABEL_29:
    if ( *(_DWORD *)(a1 + 80) == 1 )
    {
      v11 = sub_180120EB0(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8);
      if ( v11 != 0 && (unsigned int)sub_180122240(&v15, v11) != 0 )
        v15 = 5008;
    }
    else if ( v15 == 0 && v3 != 0 )
    {
      v12 = sub_180120BB0(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8, v3, 0, a1 + 64, a1 + 72);
      v13 = sub_180122240(&v15, v12);
      v14 = v15;
      if ( v13 != 0 )
        v14 = 5008;
      v15 = v14;
    }
LABEL_38:
    if ( *(_DWORD *)(a1 + 76) == 0 )
      *(_QWORD *)(a1 + 56) = 0;
    goto LABEL_40;
  }
  return 5003;
}
