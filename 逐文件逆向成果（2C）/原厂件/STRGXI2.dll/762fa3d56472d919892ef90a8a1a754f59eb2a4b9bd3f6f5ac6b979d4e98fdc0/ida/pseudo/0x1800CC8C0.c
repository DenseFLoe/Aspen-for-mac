__int64 __fastcall sub_1800CC8C0(int a1, int a2, __int64 a3, __time64_t a4, int a5, char a6, int a7, int a8)
{
  __int64 v11; // r14
  int v12; // edi
  int v13; // r15d
  char v14; // al
  __time64_t v15; // r12
  int v16; // ebx
  int v17; // r14d
  int v18; // eax
  int v20; // esi
  __int64 v21; // r14
  _DWORD *v22; // rax
  _DWORD *v23; // rbx
  int v24; // r8d
  __int64 *i; // rax
  __int64 v26; // rdx
  int v27; // ecx
  int v29; // [rsp+24h] [rbp-84h]
  int v30; // [rsp+28h] [rbp-80h]
  int v31; // [rsp+2Ch] [rbp-7Ch]
  __int64 v32; // [rsp+30h] [rbp-78h]
  __time64_t v34; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v35[4]; // [rsp+48h] [rbp-60h] BYREF

  v11 = qword_18056F5A0[a1];
  v12 = 0;
  memset(v35, 0, sizeof(v35));
  v32 = v11;
  v30 = sub_180061710(a1);
  v13 = a8;
  v31 = sub_18005DDD0(a1);
  v29 = *(_DWORD *)(a3 + 120);
  v14 = a6;
  v15 = a4;
  if ( a7 != 0 )
  {
    if ( a7 != 1 )
      return 1;
    goto LABEL_14;
  }
  if ( (a6 & 1) != 0 )
  {
    v16 = *(_DWORD *)(a3 + 128);
    v17 = *(_DWORD *)(a3 + 84);
    v18 = sub_1800743B0(a1, 0, v16);
    if ( v17 != 0 )
    {
      if ( v18 != 0
        || (unsigned int)sub_180074210(a1, 0, v16) != 0
        || (unsigned int)sub_1800743B0(a1, v17, a5 - v16) != 0
        || (unsigned int)sub_180074210(a1, v17, a5 - v16) != 0 )
      {
        return 1;
      }
    }
    else if ( v18 != 0 || (unsigned int)sub_180074210(a1, 0, v16) != 0 )
    {
      return 1;
    }
    v14 = a6;
    v11 = v32;
LABEL_14:
    v20 = 1;
    goto LABEL_15;
  }
  v20 = 0;
LABEL_15:
  if ( (v14 & 1) != 0 && a8 == 0 )
  {
    v13 = 1;
    if ( (unsigned int)sub_180025230(&v34) != 0 )
    {
      sub_180025630(4u, off_1804A78B8[0], 446, (const char *)0x15);
      return 1;
    }
    v15 = v34;
  }
  v21 = *(_QWORD *)(v11 + 8088);
  v22 = sub_180025470(0x48u);
  v23 = v22;
  if ( v22 == nullptr )
  {
    sub_180025630(4u, off_1804A78B8[0], 455, (const char *)0x12);
    return 1;
  }
  v24 = a2;
  *(_QWORD *)v22 = a3;
  *(_QWORD *)(a3 + 64) = v15;
  v22[4] = a2;
  v22[3] = 1;
  v22[5] = 0;
  v22[6] = v20;
  v22[2] = v31;
  v22[7] = v13;
  if ( (a6 & 8) != 0 )
  {
    sub_1800CC500(a1, (_QWORD *)a3, (__int64)v35);
    sub_18002F740(v23 + 8, v35, 32);
    v24 = a2;
  }
  *((_QWORD *)v23 + 8) = v21;
  *(_QWORD *)(v32 + 8088) = v23;
  for ( i = *((__int64 **)v23 + 8); i != nullptr; i = (__int64 *)i[8] )
  {
    if ( v12 >= v30 )
      break;
    v26 = *i;
    if ( *(_QWORD *)(*i + 64) == a4 && *(_DWORD *)(v26 + 120) == v29 )
    {
      v27 = *((_DWORD *)i + 4);
      if ( v27 == v24 && *(_DWORD *)(v26 + 88) == a5 )
      {
        *((_DWORD *)i + 6) = v20;
        *((_DWORD *)i + 7) = v13;
        *((_DWORD *)i + 4) = v27 + 1;
        *(_QWORD *)(v26 + 64) = v15;
        ++v12;
      }
    }
  }
  ++v23[4];
  return 0;
}
