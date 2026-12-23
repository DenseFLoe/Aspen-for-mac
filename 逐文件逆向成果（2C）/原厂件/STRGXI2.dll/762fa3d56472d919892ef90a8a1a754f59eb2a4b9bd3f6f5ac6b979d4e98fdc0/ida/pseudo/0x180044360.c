__int64 __fastcall sub_180044360(unsigned int a1, _QWORD *a2)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // eax
  int v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  v5 = sub_180009B10();
  if ( a2 != nullptr )
  {
    *a2 = 0;
    sub_180025630(
      2u,
      (const char *)qword_180493AE8,
      2285,
      "( %lX, %ld, %s, %lX )",
      a1,
      (_DWORD)a2,
      (const char *)&unk_1804FA58C,
      0);
    v7 = sub_180034290(a1, &v11);
    if ( v7 != 0 )
    {
      v8 = v7;
LABEL_20:
      v9 = sub_180026340(v8, 0);
      goto LABEL_21;
    }
    if ( *(_QWORD *)(v11 + 1728) != 0 )
    {
      if ( *(_QWORD *)(v11 + 88) == 0 )
      {
        if ( v5 != 0 )
        {
          while ( *(_DWORD *)v5 != a1 )
          {
            v5 = *(_QWORD *)(v5 + 144);
            if ( v5 == 0 )
              goto LABEL_15;
          }
          if ( *(_DWORD *)(v5 + 136) == 1 )
          {
            v6 = *(_DWORD *)(v5 + 140);
            goto LABEL_22;
          }
          v9 = sub_180023750(*(_DWORD *)v5, -1, nullptr, nullptr, nullptr, &v10, a2, nullptr);
          *(_DWORD *)(v5 + 140) = v9;
        }
        else
        {
LABEL_15:
          v9 = sub_180023750(a1, -1, nullptr, (char *)&unk_1804FA58C, nullptr, &v10, a2, nullptr);
        }
LABEL_21:
        v6 = v9;
        goto LABEL_22;
      }
    }
    else if ( *(_QWORD *)(v11 + 88) != 0 )
    {
      v8 = 11;
      goto LABEL_20;
    }
    v8 = 13;
    goto LABEL_20;
  }
  v6 = sub_180026340(0xBu, 0);
LABEL_22:
  if ( dword_1804F2CF0 != 0 )
    v6 = 0xC8001007;
  sub_180025580(1);
  return v6;
}
