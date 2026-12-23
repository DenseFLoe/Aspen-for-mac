__int64 __fastcall sub_180024E40(_QWORD *a1, __int64 a2)
{
  _QWORD *v5; // rax

  if ( a2 != 0 )
  {
    v5 = (_QWORD *)sub_180025470(0x10u);
    if ( v5 != nullptr )
    {
      *v5 = a2;
      v5[1] = *a1;
      *a1 = v5;
      return 0;
    }
    else
    {
      sub_180025630(4, off_180478E48[0], 144, (const char *)0x12);
      return 18;
    }
  }
  else
  {
    sub_180025630(4, off_180478E48[0], 137, (const char *)0x5E);
    return 94;
  }
}
