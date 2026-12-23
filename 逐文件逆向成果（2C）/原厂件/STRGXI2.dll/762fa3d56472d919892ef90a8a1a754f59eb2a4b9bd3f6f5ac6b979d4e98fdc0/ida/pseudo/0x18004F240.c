__int64 sub_18004F240()
{
  int i; // ebx
  _QWORD v2[12]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v3[56]; // [rsp+A0h] [rbp-48h] BYREF

  for ( i = 1; i < 3; ++i )
  {
    if ( (unsigned int)sub_18007FC50(15, i, 1, 106, nullptr, 0, v3) == 0 )
    {
      memset(v2, 0, sizeof(v2));
      v2[0] = v3;
      v2[1] = 10;
      LODWORD(v2[2]) = 0;
      v2[3] = 0;
      v2[4] = 0;
      v2[6] = 0;
      LODWORD(v2[11]) = 1;
      sub_18009EDE0(v2);
    }
  }
  return 0;
}
