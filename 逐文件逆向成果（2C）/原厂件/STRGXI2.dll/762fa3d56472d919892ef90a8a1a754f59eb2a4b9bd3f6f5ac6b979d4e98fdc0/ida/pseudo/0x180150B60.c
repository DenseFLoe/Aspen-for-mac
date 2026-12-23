__int64 __fastcall sub_180150B60(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  int v9; // edx
  int v10; // esi
  int v11; // ebp
  __int64 v12; // rax
  int v13; // r14d
  int v14; // eax
  int v15; // r12d
  int v16; // r12d
  __int64 v17; // rcx
  char *v18; // rax
  int v19; // eax
  int v20; // r12d
  __int64 v21; // rax
  int v22; // [rsp+30h] [rbp-28h]
  int v23; // [rsp+30h] [rbp-28h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, aKeyHoldTime_4, a3);
    return 3;
  }
  v8 = atoi(a3);
  v9 = a2[615];
  v10 = v8;
  if ( v9 < 0 )
    goto LABEL_19;
  v11 = sub_1801403A0(a2[1189], v9);
  if ( v10 % v11 == 0 && v10 >= v11 || v10 == 0 )
  {
    v13 = (v10 + v11 / 2) / v11;
    if ( *a2 != 0 )
    {
      v19 = sub_1801403E0(a2[1189]);
      v20 = sub_18014ACC0(v19);
      if ( v13 > v20 )
      {
        v16 = v11 * v20;
        v17 = sub_18013E400(a1);
        v18 = aKeyHoldTime_7;
        goto LABEL_16;
      }
    }
    else
    {
      v14 = sub_1801403D0();
      v15 = sub_18014ACC0(v14);
      if ( v13 > v15 )
      {
        v16 = v11 * v15;
        v17 = sub_18013E400(a1);
        v18 = aKeyHoldTime_6;
LABEL_16:
        v23 = v16;
        sub_180145D00(v17, (__int64)&off_1804B3C20, 4, 2, v18, a3, v23);
        return 4;
      }
    }
    if ( v13 < 0 )
    {
      v21 = sub_18013E400(a1);
      sub_180145D00(v21, (__int64)&off_1804B3C20, 5, 2, aKeyHoldTime_8, a3, 0);
      return 5;
    }
LABEL_19:
    a2[616] = v10;
    return 0;
  }
  v12 = sub_18013E400(a1);
  v22 = v11;
  sub_180145D00(v12, (__int64)&off_1804B3C20, 7, 2, aKeyHoldTime_5, a3, v22);
  return 7;
}
