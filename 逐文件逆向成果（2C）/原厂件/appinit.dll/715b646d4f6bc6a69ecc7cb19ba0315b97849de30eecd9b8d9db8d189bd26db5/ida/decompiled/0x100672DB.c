int __cdecl sub_100672DB(int a1, int a2, char *Buffer, int a4)
{
  char *v4; // eax
  char *v5; // edi
  const char *v7; // eax
  char *v8; // ebx

  v4 = sub_10023853("###", 3);
  v5 = v4;
  if ( v4 != nullptr )
  {
    if ( a4 == 1 )
      v7 = (const char *)sub_1007E2CB(v4);
    else
      v7 = (const char *)sub_10023AF3((int)v4);
    v8 = (char *)v7;
    sprintf_s(Buffer, 0x1D4Bu, "%s", v7);
    Buffer[7499] = 0;
    free(v5);
    free(v8);
    return 0;
  }
  else
  {
    sub_100149D8(4, off_10408944[0], 225, (const char *)0x26);
    return -7001;
  }
}
