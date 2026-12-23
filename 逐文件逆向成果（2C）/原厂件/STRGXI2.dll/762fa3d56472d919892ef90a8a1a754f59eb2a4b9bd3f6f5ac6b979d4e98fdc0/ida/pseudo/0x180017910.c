__int64 __fastcall sub_180017910(unsigned int a1, __int64 a2)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // rbx
  bool v8; // zf
  __int64 v9; // rax
  char *v10; // [rsp+50h] [rbp-D88h] BYREF
  _DWORD v11[852]; // [rsp+60h] [rbp-D78h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_180477070[0], 103, "( %p, %p )", a1, (const void *)a2);
  if ( a2 == 0 )
    goto LABEL_4;
  v6 = sub_180034290(a1, &v10);
  if ( v6 != 0 )
  {
LABEL_6:
    v5 = sub_180026340(v6, 0);
    goto LABEL_25;
  }
  if ( *((_QWORD *)v10 + 216) == 0 )
  {
    v7 = *((_QWORD *)v10 + 11);
    *(_QWORD *)(a2 + 360) = 1;
    *(_BYTE *)(a2 + 288) = 0;
    if ( (unsigned int)sub_180026F30(*(_QWORD *)(v7 + 104), a2 + 160, 64) == 0
      && (unsigned int)sub_180026F30(*(_QWORD *)(v7 + 16), a2, 64) == 0
      && (unsigned int)sub_180027F40((LPCCH)(a2 + 160)) == 0
      && (unsigned int)sub_180027F40((LPCCH)a2) == 0 )
    {
      *(_DWORD *)(a2 + 64) = atoi_0(*(const char **)(v7 + 24));
      snprintf((char *const)(a2 + 68), 0x3Fu, "%d", *(_DWORD *)(v7 + 84));
      *(_BYTE *)(a2 + 131) = 0;
      v8 = *(_DWORD *)(a2 + 372) == 529;
      *(_QWORD *)(a2 + 140) = *(int *)(v7 + 96);
      *(_DWORD *)(a2 + 156) = *(_DWORD *)(v7 + 4);
      *(_QWORD *)(a2 + 132) = *(_QWORD *)(v7 + 48);
      *(_QWORD *)(a2 + 148) = *(_QWORD *)(v7 + 56);
      if ( v8 )
      {
        *(_QWORD *)(a2 + 412) = *(_QWORD *)(v7 + 48);
        *(_QWORD *)(a2 + 420) = *(_QWORD *)(v7 + 56);
      }
      if ( (unsigned int)sub_180026F30(*(_QWORD *)(v7 + 32), a2 + 224, 64) == 0
        && (unsigned int)sub_180027F40((LPCCH)(a2 + 224)) == 0 )
      {
        *(_DWORD *)(a2 + 352) = *(_DWORD *)(v7 + 88);
        *(_DWORD *)(a2 + 356) = *(_DWORD *)(v7 + 92);
        if ( (unsigned int)sub_18001B2F0() != 0 )
        {
          *(_DWORD *)(a2 + 368) = 0;
        }
        else
        {
          v6 = sub_18001B1C0(v10, v10 + 70);
          if ( v6 != 0 )
            goto LABEL_6;
          v9 = sub_180008EF0();
          if ( v9 == 0 )
          {
            v5 = 4;
            goto LABEL_25;
          }
          v11[0] = 3397;
          v5 = sub_180019F80(v9, (_DWORD)v10, (int)v10 + 70, 0, (__int64)v11, -1, (__int64)&unk_1804EF6F8, 0, 0);
          if ( v5 != 0 )
            goto LABEL_25;
          *(_DWORD *)(a2 + 368) = *(_DWORD *)((char *)&v11[647] + 3) == 2;
        }
        v5 = 0;
        goto LABEL_25;
      }
    }
    v5 = 0xC800100F;
    goto LABEL_25;
  }
LABEL_4:
  v5 = sub_180026340(11, 0);
LABEL_25:
  if ( dword_1804F2CF0 != 0 )
    v5 = 0xC8001007;
  sub_180025580(1);
  return v5;
}
