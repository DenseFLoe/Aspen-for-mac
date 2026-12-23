__int64 __fastcall sub_180044D60(unsigned int a1, int a2, int *a3, char *a4, int *a5, char *a6)
{
  unsigned int v11; // edi
  __int64 v12; // rax
  char *v13; // rsi
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // ebp
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // [rsp+50h] [rbp-38h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h] BYREF
  _QWORD v21[5]; // [rsp+60h] [rbp-28h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    v12 = sub_180009B10();
    v13 = (char *)&unk_1804FA58A;
    if ( a4 != nullptr )
      v13 = a4;
    v14 = v12;
    if ( a3 != nullptr )
      v15 = *a3;
    else
      v15 = 0;
    sub_180025630(2u, off_180493AE0, 1991, "( %lX, %ld, %ld, %s, %lX )", a1, a2, v15, v13, (_DWORD)a5);
    v16 = sub_180034290(a1, &v20);
    if ( v16 != 0 )
    {
      sub_180025630(4u, off_180493AE0, 1997, (const char *)0x11B);
      v17 = v16;
LABEL_25:
      v18 = sub_180026340(v17, 0);
      goto LABEL_26;
    }
    if ( *(_QWORD *)(v20 + 1728) != 0 )
    {
      if ( *(_QWORD *)(v20 + 88) == 0 )
      {
        v17 = 11;
        goto LABEL_25;
      }
    }
    else if ( *(_QWORD *)(v20 + 88) != 0 )
    {
      if ( v14 != 0 )
      {
        while ( *(_DWORD *)v14 != a1 )
        {
          v14 = *(_QWORD *)(v14 + 144);
          if ( v14 == 0 )
            goto LABEL_20;
        }
        if ( *(_DWORD *)(v14 + 136) == 1 )
        {
          v11 = *(_DWORD *)(v14 + 140);
          goto LABEL_27;
        }
        v18 = sub_180023750(*(_DWORD *)v14, a2, nullptr, v13, a5, &v19, v21, a6);
        *(_DWORD *)(v14 + 140) = v18;
      }
      else
      {
LABEL_20:
        v18 = sub_180023750(a1, a2, a3, v13, a5, &v19, v21, a6);
      }
LABEL_26:
      v11 = v18;
      goto LABEL_27;
    }
    v17 = 13;
    goto LABEL_25;
  }
  v11 = sub_180026340(0x83u, 0);
LABEL_27:
  if ( dword_1804F2CF0 != 0 )
    v11 = 0xC8001007;
  sub_180025580(1);
  return v11;
}
