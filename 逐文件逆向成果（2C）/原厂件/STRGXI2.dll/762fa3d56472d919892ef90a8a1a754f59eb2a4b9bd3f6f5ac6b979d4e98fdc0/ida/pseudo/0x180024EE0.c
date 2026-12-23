__int64 __fastcall sub_180024EE0(__int64 a1, __int64 a2)
{
  _QWORD *v5; // rax

  if ( *(_QWORD *)a1 == 0 )
    return 0xFFFFFFFFLL;
  v5 = (_QWORD *)sub_180025470(0x10u);
  if ( v5 != nullptr )
  {
    *v5 = a2;
    v5[1] = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v5;
    return 0;
  }
  else
  {
    sub_180025630(4, off_180478E50, 222, (const char *)0x12);
    return 18;
  }
}
