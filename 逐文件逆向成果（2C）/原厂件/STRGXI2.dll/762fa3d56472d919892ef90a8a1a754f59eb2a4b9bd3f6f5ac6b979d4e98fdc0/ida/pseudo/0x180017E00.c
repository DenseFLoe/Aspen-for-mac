__int64 __fastcall sub_180017E00(unsigned int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ebx
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_180477098[0], 672, "( %p, %lu, %lu )", a1, (_DWORD)a2, (_DWORD)a3);
  v9 = sub_180034290(a1, v14);
  if ( v9 != 0 )
  {
    v10 = v9;
LABEL_14:
    v13 = sub_180026340(v10, 0);
    goto LABEL_15;
  }
  if ( a2 == nullptr || a3 == nullptr || a4 == nullptr )
  {
    v10 = 3355447310LL;
    goto LABEL_14;
  }
  v11 = v14[0];
  if ( *(_DWORD *)(v14[0] + 2480LL) == 0 )
  {
    v10 = 11;
    goto LABEL_14;
  }
  v12 = *(_QWORD *)(v14[0] + 88LL);
  if ( v12 == 0 )
  {
    v10 = 3355447297LL;
    goto LABEL_14;
  }
  *a2 = *(_DWORD *)(v12 + 160);
  *a3 = *(_DWORD *)(v11 + 2484);
  v13 = 0;
  *a4 = *(_DWORD *)(v11 + 2488);
LABEL_15:
  if ( dword_1804F2CF0 != 0 )
    v13 = 0xC8001007;
  sub_180025580(1);
  return v13;
}
