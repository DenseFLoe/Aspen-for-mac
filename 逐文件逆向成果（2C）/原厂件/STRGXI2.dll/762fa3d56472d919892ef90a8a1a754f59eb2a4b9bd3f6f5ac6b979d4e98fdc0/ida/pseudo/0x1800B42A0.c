__int64 __fastcall sub_1800B42A0(unsigned int a1)
{
  __int64 v2; // r15
  unsigned int v3; // r14d
  __int64 v4; // rsi
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdi
  __time64_t v10; // rax
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  __time64_t v13; // [rsp+28h] [rbp-D8h] BYREF
  __time64_t v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v15[208]; // [rsp+40h] [rbp-C0h] BYREF
  char v16[208]; // [rsp+110h] [rbp+10h] BYREF
  char Buffer[208]; // [rsp+1E0h] [rbp+E0h] BYREF

  v13 = -1;
  v14[0] = -1;
  v2 = 0;
  v3 = 0;
  v4 = -1;
  v12 = 0;
  if ( (unsigned int)sub_180063560(a1, 0, &v12) == 0 )
  {
    while ( 1 )
    {
      if ( v12 == 0 )
        goto LABEL_34;
      v5 = *(_DWORD **)(v12 + 40);
      if ( v5[2780] != 2 || v5[21] != 0 )
        return 0;
      snprintf(Buffer, 0xC7u, "%d", v5[23]);
      snprintf(v15, 0xC7u, "%d", *(_DWORD *)(*(_QWORD *)(v12 + 40) + 96LL));
      snprintf(v16, 0xC7u, "%d", *(_DWORD *)(*(_QWORD *)(v12 + 40) + 100LL));
      if ( *(int *)(*(_QWORD *)(v12 + 40) + 100LL) < 600 )
      {
        sub_1800AC180(Buffer, v15, v16, &v13);
        if ( v13 >= 86399 )
          v13 -= 86399LL;
      }
      else
      {
        v13 = -1;
      }
      snprintf(Buffer, 0xC7u, "%d", *(_DWORD *)(*(_QWORD *)(v12 + 40) + 104LL));
      snprintf(v15, 0xC7u, "%d", *(_DWORD *)(*(_QWORD *)(v12 + 40) + 108LL));
      snprintf(v16, 0xC7u, "%d", *(_DWORD *)(*(_QWORD *)(v12 + 40) + 112LL));
      v6 = v12;
      if ( *(int *)(*(_QWORD *)(v12 + 40) + 112LL) < 600 )
      {
        sub_1800AC180(Buffer, v15, v16, v14);
        v6 = v12;
      }
      else
      {
        v14[0] = -1;
      }
      if ( v3 == 0 )
        break;
      if ( (unsigned int)sub_1800B31B0(*(_QWORD *)(v2 + 40), *(_QWORD *)(v6 + 40), 0) != 1 )
        goto LABEL_33;
      v9 = sub_180064ED0(a1);
      v10 = j__time64(nullptr);
      v7 = *(_QWORD *)(v12 + 40);
      if ( v9 <= v10 )
        goto LABEL_14;
      if ( (unsigned int)sub_1801262F0(v7) == 3 )
      {
        v4 = v13;
      }
      else if ( (unsigned int)sub_1801262F0(*(_QWORD *)(v12 + 40)) == 0 )
      {
        v4 = v14[0];
      }
      if ( sub_180064ED0(a1) == -1 || v4 == -1 )
      {
        if ( sub_180064ED0(a1) != -1 && v4 != -1 || sub_180064ED0(a1) != -1 )
          goto LABEL_33;
LABEL_31:
        v8 = v4;
LABEL_32:
        sub_180064F00(a1, v8);
        goto LABEL_33;
      }
      if ( sub_180064ED0(a1) >= v4 )
        goto LABEL_31;
LABEL_33:
      ++v3;
      v12 = 0;
      if ( (unsigned int)sub_180063560(a1, v3, &v12) != 0 )
        goto LABEL_34;
    }
    v7 = *(_QWORD *)(v6 + 40);
    v2 = v6;
LABEL_14:
    if ( (unsigned int)sub_1801262F0(v7) == 0 )
    {
      v8 = v14[0];
      goto LABEL_32;
    }
    if ( (unsigned int)sub_1801262F0(*(_QWORD *)(v12 + 40)) == 3 )
    {
      sub_180064F00(a1, v13);
      return 0;
    }
    goto LABEL_33;
  }
LABEL_34:
  sub_180025630(4u, off_1804A3BD8[0], 2324, (const char *)0xB5);
  return 0;
}
