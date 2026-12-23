int __cdecl sub_10236D90(int a1, int a2)
{
  unsigned int v2; // ecx
  _DWORD *v4; // eax
  unsigned int ThrdAddr; // [esp+0h] [ebp-4h] BYREF

  ThrdAddr = v2;
  if ( *(_QWORD *)&qword_103D7478 != 0 )
  {
    if ( dword_103D73A0 == 1 )
    {
      return 0;
    }
    else
    {
      dword_103D73A0 = 1;
      v4 = calloc(1u, 0x10u);
      if ( v4 != nullptr )
      {
        *v4 = a1;
        v4[3] = a2;
      }
      _beginthreadex(nullptr, 0, sub_10236E10, v4, 0, &ThrdAddr);
      return 1;
    }
  }
  else
  {
    dword_103D73A0 = 4;
    return 1;
  }
}
