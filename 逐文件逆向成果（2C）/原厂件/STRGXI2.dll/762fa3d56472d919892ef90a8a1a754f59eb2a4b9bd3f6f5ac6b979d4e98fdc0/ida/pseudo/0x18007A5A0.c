__int64 sub_18007A5A0()
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  int v3[32]; // [rsp+20h] [rbp-88h] BYREF
  void *Block; // [rsp+B0h] [rbp+8h] BYREF

  if ( (unsigned int)sub_1800D09D0(v3, 0, qword_18051BFE8) != 0 )
  {
    sub_180025630(4u, off_18049E180[0], 650, (const char *)0x2B);
    return 4294967294LL;
  }
  else
  {
    do
    {
      v1 = sub_1800D0BF0(v3, 0, qword_18051BFE8, &Block);
      if ( v1 != 0 )
        goto LABEL_12;
      sub_1800D0D80(v3, 0, qword_18051BFE8);
      free(Block);
    }
    while ( (unsigned int)sub_1800D0A10(v3, 0, qword_18051BFE8) == 0 );
    v2 = *(_QWORD *)(qword_18051BFE8 + 8);
    if ( v2 == *(_QWORD *)(qword_18051BFE8 + 16) && v2 != 0 )
    {
      v1 = sub_1800D0BF0(v3, 0, qword_18051BFE8, &Block);
      if ( v1 != 0 )
      {
LABEL_12:
        sub_1800D0CE0((int)v3);
        return v1;
      }
      sub_1800D0D80(v3, 0, qword_18051BFE8);
      free(Block);
    }
    if ( (unsigned int)sub_1800D0CE0((int)v3) != 0 )
    {
      sub_180025630(4u, off_18049E180[0], 691, (const char *)0x2B);
      return 4294967294LL;
    }
    else
    {
      return 0;
    }
  }
}
