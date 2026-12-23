_QWORD *__fastcall sub_1802DBA40(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // [rsp+28h] [rbp-30h]
  _QWORD *v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+40h] [rbp-18h]

  v4 = (_QWORD *)(*a2 - 24LL);
  v3 = *a1 - 24LL;
  if ( v4 != (_QWORD *)v3 )
  {
    if ( *(int *)(v3 + 16) >= 0 && *v4 == *(_QWORD *)v3 )
    {
      v5 = sub_1802DD5E0(v4);
      sub_1802E80F0(v3);
      *a1 = v5 + 24;
    }
    else
    {
      sub_1802E8A30(a1, *a2, *(unsigned int *)(*a2 - 16LL));
    }
  }
  return a1;
}
