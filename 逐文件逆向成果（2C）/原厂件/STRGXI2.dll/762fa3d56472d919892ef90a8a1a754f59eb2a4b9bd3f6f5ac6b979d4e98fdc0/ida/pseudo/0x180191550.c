__int64 sub_180191550()
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  int v3[32]; // [rsp+20h] [rbp-88h] BYREF
  void *Block; // [rsp+B0h] [rbp+8h] BYREF

  if ( (unsigned int)sub_1801B0800(v3, 0, qword_180551EC8) != 0 )
  {
    sub_1801AADE0(4, off_1804D96D0[0], 651, 43);
    return 4294967294LL;
  }
  else
  {
    do
    {
      v1 = sub_1801B0A20(v3, 0, qword_180551EC8, &Block);
      if ( v1 != 0 )
        goto LABEL_12;
      sub_1801B0BB0(v3, 0, qword_180551EC8);
      free(Block);
    }
    while ( (unsigned int)sub_1801B0840(v3, 0, qword_180551EC8) == 0 );
    v2 = *(_QWORD *)(qword_180551EC8 + 8);
    if ( v2 == *(_QWORD *)(qword_180551EC8 + 16) && v2 != 0 )
    {
      v1 = sub_1801B0A20(v3, 0, qword_180551EC8, &Block);
      if ( v1 != 0 )
      {
LABEL_12:
        sub_1801B0B10((int)v3);
        return v1;
      }
      sub_1801B0BB0(v3, 0, qword_180551EC8);
      free(Block);
    }
    if ( (unsigned int)sub_1801B0B10((int)v3) != 0 )
    {
      sub_1801AADE0(4, off_1804D96D0[0], 692, 43);
      return 4294967294LL;
    }
    else
    {
      return 0;
    }
  }
}
