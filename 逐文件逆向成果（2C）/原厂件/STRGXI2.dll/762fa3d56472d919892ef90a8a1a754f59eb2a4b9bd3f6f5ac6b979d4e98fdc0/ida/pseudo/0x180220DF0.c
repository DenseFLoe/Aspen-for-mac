__int64 __fastcall sub_180220DF0(__int64 a1, __int64 a2)
{
  _QWORD *v5; // rax

  if ( *(_QWORD *)a1 == 0 )
    return 0xFFFFFFFFLL;
  v5 = sub_18019E280(0x10u);
  if ( v5 != nullptr )
  {
    *v5 = a2;
    v5[1] = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v5;
    return 0;
  }
  else
  {
    sub_1801AADE0(4u, off_1804E9BC0, 222, (char *)0x12);
    return 18;
  }
}
