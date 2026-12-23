__int64 __fastcall sub_180220D50(_QWORD *a1, __int64 a2)
{
  _QWORD *v5; // rax

  if ( a2 != 0 )
  {
    v5 = sub_18019E280(0x10u);
    if ( v5 != nullptr )
    {
      *v5 = a2;
      v5[1] = *a1;
      *a1 = v5;
      return 0;
    }
    else
    {
      sub_1801AADE0(4u, off_1804E9BB8[0], 144, (char *)0x12);
      return 18;
    }
  }
  else
  {
    sub_1801AADE0(4u, off_1804E9BB8[0], 137, (char *)0x5E);
    return 94;
  }
}
