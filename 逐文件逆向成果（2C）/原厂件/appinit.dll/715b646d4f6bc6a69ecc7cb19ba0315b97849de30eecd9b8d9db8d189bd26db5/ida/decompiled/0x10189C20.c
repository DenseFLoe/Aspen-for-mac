int __cdecl sub_10189C20(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  __int64 v6; // [esp+0h] [ebp-8h] BYREF

  if ( sub_10189D00(&v6, a2, a3) != 0 )
  {
    v4 = HIDWORD(v6);
    if ( a4 != 0 )
    {
      if ( HIDWORD(v6) <= 0x7FFFFFFF )
      {
        *(_QWORD *)a1 = -v6;
        return 1;
      }
      if ( (_DWORD)v6 == 0 && HIDWORD(v6) == 0x80000000 )
      {
        *(_DWORD *)a1 = v6;
        *(_DWORD *)(a1 + 4) = v4;
        return 1;
      }
      sub_100F7360(13, 224, 224, (int)"crypto\\asn1\\a_int.c", 265);
    }
    else
    {
      if ( HIDWORD(v6) <= 0x7FFFFFFF )
      {
        *(_QWORD *)a1 = v6;
        return 1;
      }
      sub_100F7360(13, 224, 223, (int)"crypto\\asn1\\a_int.c", 272);
    }
  }
  return 0;
}
