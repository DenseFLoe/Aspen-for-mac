void __fastcall sub_180063830(int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  _QWORD *v3; // rcx

  v1 = a1;
  sub_180025630(2u, off_18049BEB0[0], 9805, aEntered_23);
  if ( (unsigned int)v1 <= 0x7CF )
  {
    v2 = qword_1804FC650[v1];
    if ( v2 != 0 )
    {
      v3 = (_QWORD *)(v2 + 28072);
      if ( *v3 != 0 )
        sub_1800B28B0(v3);
    }
  }
}
