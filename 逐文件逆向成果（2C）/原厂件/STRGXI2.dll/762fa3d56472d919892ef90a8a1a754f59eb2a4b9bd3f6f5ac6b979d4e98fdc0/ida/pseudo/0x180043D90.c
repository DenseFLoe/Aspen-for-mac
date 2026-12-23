__int64 __fastcall sub_180043D90(unsigned int a1, int a2, int *a3, char *a4, int *a5)
{
  unsigned int v10; // edi
  __int64 v11; // rax
  char *v12; // rbp
  __int64 v13; // rbx
  int v14; // eax
  unsigned int v15; // esi
  unsigned int v16; // ecx
  unsigned int v17; // eax
  int v18; // [rsp+50h] [rbp-38h] BYREF
  __int64 v19; // [rsp+58h] [rbp-30h] BYREF
  _QWORD v20[5]; // [rsp+60h] [rbp-28h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    v11 = sub_180009B10();
    v12 = (char *)&unk_1804FA589;
    if ( a4 != nullptr )
      v12 = a4;
    v13 = v11;
    if ( a3 != nullptr )
      v14 = *a3;
    else
      v14 = 0;
    sub_180025630(2u, off_180493AC0[0], 1821, "( %lX, %ld, %ld, %s, %lX )", a1, a2, v14, v12, (_DWORD)a5);
    v15 = sub_180034290(a1, &v19);
    if ( v15 != 0 )
    {
      sub_180025630(4u, off_180493AC0[0], 1827, (const char *)0x11B);
      v16 = v15;
LABEL_25:
      v17 = sub_180026340(v16, 0);
      goto LABEL_26;
    }
    if ( *(_QWORD *)(v19 + 1728) != 0 )
    {
      if ( *(_QWORD *)(v19 + 88) == 0 )
      {
        v16 = 11;
        goto LABEL_25;
      }
    }
    else if ( *(_QWORD *)(v19 + 88) != 0 )
    {
      if ( v13 != 0 )
      {
        while ( *(_DWORD *)v13 != a1 )
        {
          v13 = *(_QWORD *)(v13 + 144);
          if ( v13 == 0 )
            goto LABEL_20;
        }
        if ( *(_DWORD *)(v13 + 136) == 1 )
        {
          v10 = *(_DWORD *)(v13 + 140);
          goto LABEL_27;
        }
        v17 = sub_180023750(*(_DWORD *)v13, a2, nullptr, v12, a5, &v18, v20, nullptr);
        *(_DWORD *)(v13 + 140) = v17;
      }
      else
      {
LABEL_20:
        v17 = sub_180023750(a1, a2, a3, v12, a5, &v18, v20, nullptr);
      }
LABEL_26:
      v10 = v17;
      goto LABEL_27;
    }
    v16 = 13;
    goto LABEL_25;
  }
  v10 = sub_180026340(0x83u, 0);
LABEL_27:
  if ( dword_1804F2CF0 != 0 )
    v10 = 0xC8001007;
  sub_180025580(1);
  return v10;
}
