__int64 __fastcall sub_1800B0C50(__int64 a1, int a2)
{
  unsigned int v4; // esi
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // edi
  int v9; // edx
  unsigned int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // eax
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+90h] [rbp+18h] BYREF
  __int64 v24; // [rsp+98h] [rbp+20h] BYREF

  v22 = 0;
  v23 = 0;
  v4 = 0;
  v24 = 0;
  if ( a1 != 0 && *(_DWORD *)(a1 + 92) == 1 )
  {
    if ( *(_DWORD *)(a1 + 84) == 0 && *(_DWORD *)(a1 + 76) == 0 )
      return 5005;
    v6 = *(_DWORD *)(a1 + 76);
    if ( v6 > 0 )
      *(_DWORD *)(a1 + 76) = v6 - 1;
    if ( *(_DWORD *)(a1 + 80) != 1 )
    {
      if ( (unsigned int)sub_180025140(&v23) != 0 )
      {
        v22 = 5002;
        sub_180025630(4u, off_1804A3710[0], 703, (const char *)0xF0);
LABEL_47:
        *(_DWORD *)(a1 + 96) = v22;
        goto LABEL_48;
      }
      v7 = *(_QWORD *)(a1 + 56);
      if ( v7 != 0 )
      {
        if ( v7 <= v23 )
          v8 = v23 - v7;
        else
          v8 = v7 - v23;
      }
      else
      {
        v8 = 0;
      }
      if ( (unsigned int)sub_180122170(a1) == 1 )
      {
        v9 = *(_DWORD *)(a1 + 64);
        v10 = 3600 * *(_DWORD *)(a1 + 24);
        if ( v9 + v8 <= v10 )
        {
          v4 = v8;
          *(_QWORD *)(a1 + 64) += v8;
        }
        else
        {
          *(_DWORD *)(a1 + 80) = 1;
          v4 = v10 - v9;
          *(_QWORD *)(a1 + 64) = v10;
          v22 = 5001;
          sub_180025630(4u, off_1804A3710[0], 728, (const char *)0x4B);
        }
      }
      *(_QWORD *)(a1 + 56) = v23;
      if ( (unsigned int)sub_180122190(a1) == 1 && *(_QWORD *)(a1 + 40) != 0 && *(_QWORD *)(a1 + 48) != 0 )
      {
        if ( (unsigned int)sub_1801221A0(&v24) != 0 )
        {
          v22 = 5002;
          sub_180025630(4u, off_1804A3710[0], 752, (const char *)0xF0);
LABEL_48:
          sub_180025630(2u, off_1804A3710[0], 848, "leaving with return code :%d ", v22);
          return v22;
        }
        if ( v24 > *(_QWORD *)(a1 + 48) )
        {
          *(_DWORD *)(a1 + 80) = 1;
          sub_180025630(4u, off_1804A3710[0], 759, (const char *)0x4B);
        }
      }
      if ( (unsigned int)sub_180122180(a1) == 1 && *(_DWORD *)(a1 + 72) >= *(_DWORD *)(a1 + 28) )
      {
        *(_DWORD *)(a1 + 80) = 1;
        sub_180025630(4u, off_1804A3710[0], 771, (const char *)0x4B);
      }
      if ( *(_DWORD *)(a1 + 80) == 1 )
      {
        v11 = *(unsigned int *)(a1 + 100);
        v12 = *(unsigned int *)(a1 + 104);
        *(_DWORD *)(a1 + 80) = 1;
        v13 = sub_180120EB0(v12, 0, v11, a1, 8);
        if ( v13 != 0 )
        {
          v14 = sub_180122240(&v22, v13);
          v15 = v22;
          if ( v14 != 0 )
            v15 = 5008;
          v22 = v15;
        }
      }
      if ( (unsigned int)sub_180122170(a1) == 1 )
      {
        v16 = sub_180120BB0(*(unsigned int *)(a1 + 104), 0, *(unsigned int *)(a1 + 100), a1, 8, v4, 0, a1 + 64, a1 + 72);
        v17 = sub_180122240(&v22, v16);
        v18 = v22;
        if ( v17 != 0 )
          v18 = 5008;
        v22 = v18;
      }
    }
    if ( (unsigned int)(a2 - 7) <= 1 )
    {
      v19 = sub_18004F3F0(0);
      v20 = sub_180122240(&v22, v19);
      v21 = v22;
      if ( v20 != 0 )
        v21 = 5008;
      v22 = v21;
    }
    if ( ((a2 - 5) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 76) = 0;
      *(_QWORD *)(a1 + 56) = 0;
    }
    if ( *(_DWORD *)(a1 + 76) == 0 )
      *(_QWORD *)(a1 + 56) = 0;
    goto LABEL_47;
  }
  return 5003;
}
