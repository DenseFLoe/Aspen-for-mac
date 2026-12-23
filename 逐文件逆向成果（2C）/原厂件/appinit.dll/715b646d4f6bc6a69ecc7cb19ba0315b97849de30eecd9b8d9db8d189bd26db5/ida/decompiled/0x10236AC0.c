int __cdecl sub_10236AC0(int a1, int a2, int a3, int a4)
{
  unsigned int v4; // ecx
  _DWORD *v6; // edx
  unsigned int ThrdAddr; // [esp+0h] [ebp-4h] BYREF

  ThrdAddr = v4;
  if ( *(_QWORD *)&qword_103D7478 != 0 )
  {
    if ( dword_103D73A0 == 1 )
    {
      return 0;
    }
    else
    {
      dword_103D73A0 = 1;
      v6 = malloc(0x10u);
      if ( v6 != nullptr )
      {
        *v6 = a1;
        v6[1] = a2;
        v6[2] = a3;
        v6[3] = a4;
      }
      _beginthreadex(nullptr, 0, sub_10236B50, v6, 0, &ThrdAddr);
      return 1;
    }
  }
  else
  {
    dword_103D73A0 = 4;
    return 2;
  }
}
