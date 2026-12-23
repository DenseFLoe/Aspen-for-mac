__int64 __fastcall sub_1800B0320(__int64 a1, int *a2, _QWORD *a3, _DWORD *a4)
{
  _DWORD *v8; // r12
  __int64 *v9; // rbp
  __int64 v10; // rbx
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // eax
  __int64 v19; // rax
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  __int64 v24; // [rsp+20h] [rbp-68h]
  __int64 v25[6]; // [rsp+58h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+8h] BYREF

  v26 = 0;
  sub_180025630(2u, off_1804A3730[0], 1468, aEntered_38);
  if ( a1 == 0 || *(_DWORD *)(a1 + 92) != 1 || a2 == nullptr && a3 == nullptr && a4 == nullptr )
    return 5003;
  v8 = (_DWORD *)(a1 + 72);
  v9 = (__int64 *)(a1 + 64);
  v10 = (unsigned int)sub_180120BB0(
                        *(unsigned int *)(a1 + 104),
                        0,
                        *(unsigned int *)(a1 + 100),
                        a1,
                        8,
                        0,
                        0,
                        a1 + 64,
                        a1 + 72);
  v11 = sub_180122240(&v26, v10);
  v12 = v26;
  if ( v11 != 0 )
    v12 = 5008;
  LODWORD(v24) = v10;
  v26 = v12;
  sub_180025630(2u, off_1804A3730[0], 1496, aLprtrialincrem, v24);
  v13 = v26;
  if ( a3 != nullptr )
  {
    if ( (unsigned int)sub_180122170(a1) == 1 )
    {
      v14 = *v9;
      if ( *v9 <= 3600LL * *(unsigned int *)(a1 + 24) )
      {
        v15 = 3600 * *(_DWORD *)(a1 + 24);
        *a3 = v15 - v14;
        if ( v15 == v14 )
          *(_DWORD *)(a1 + 80) = 1;
      }
      else
      {
        *a3 = 0;
        *(_DWORD *)(a1 + 80) = 1;
      }
    }
    else
    {
      *a3 = 0;
    }
  }
  if ( a4 != nullptr )
  {
    if ( (unsigned int)sub_180122180(a1) == 1 )
    {
      v16 = *(_DWORD *)(a1 + 28);
      if ( *v8 <= v16 )
      {
        v17 = v16 - *v8;
        *a4 = v17;
        if ( v17 == 0 )
          *(_DWORD *)(a1 + 80) = 1;
      }
      else
      {
        *a4 = 0;
        *(_DWORD *)(a1 + 80) = 1;
      }
    }
    else
    {
      *a4 = 0;
    }
  }
  if ( a2 == nullptr )
  {
LABEL_42:
    sub_180025630(2u, off_1804A3730[0], 1571, "leaving with return code :%d", v26);
    return v26;
  }
  if ( (unsigned int)sub_180122190(a1) != 1 )
  {
    *a2 = 0;
    goto LABEL_42;
  }
  v26 = sub_1801221A0(v25);
  if ( v26 == 0 )
  {
    v19 = *(_QWORD *)(a1 + 48);
    if ( v19 == 0 && *(_QWORD *)(a1 + 40) == 0 )
    {
      v20 = *(_DWORD *)(a1 + 20);
LABEL_36:
      *a2 = v20;
      goto LABEL_37;
    }
    v21 = v25[0];
    if ( v19 > v25[0] )
    {
      v22 = v19 - LODWORD(v25[0]);
      *a2 = v19 - LODWORD(v25[0]);
      v23 = ((int)v19 - v21) / 86400;
      if ( v22 % 86400 != 0 )
        *a2 = v23 + 1;
      else
        *a2 = v23;
      v20 = *(_DWORD *)(a1 + 20);
      if ( *a2 > v20 )
        goto LABEL_36;
    }
    else
    {
      *a2 = 0;
    }
LABEL_37:
    if ( v13 == 5004 )
      *a2 = *(_DWORD *)(a1 + 20);
    if ( *a2 == 0 )
      *(_DWORD *)(a1 + 80) = 1;
    goto LABEL_42;
  }
  return 5002;
}
