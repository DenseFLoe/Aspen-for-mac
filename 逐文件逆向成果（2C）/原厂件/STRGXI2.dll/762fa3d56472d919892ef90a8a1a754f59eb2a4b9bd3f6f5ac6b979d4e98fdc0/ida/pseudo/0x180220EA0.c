void __fastcall sub_180220EA0(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD **)a1;
  if ( v3 != nullptr )
  {
    if ( *v3 == a2 )
    {
      v4 = v3;
      *(_QWORD *)a1 = v3[1];
      free(v3);
    }
    else
    {
      v4 = (_QWORD *)v3[1];
      sub_180220EA0(&v4, a2);
      *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v4;
    }
  }
}
