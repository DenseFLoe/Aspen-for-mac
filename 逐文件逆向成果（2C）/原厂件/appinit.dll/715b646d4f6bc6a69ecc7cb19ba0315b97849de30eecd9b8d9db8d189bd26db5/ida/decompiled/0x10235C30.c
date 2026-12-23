int __cdecl sub_10235C30(int a1)
{
  int v2; // eax
  int v3; // esi

  if ( *(_QWORD *)&qword_103D7478 == 0 )
    return -2;
  if ( byte_103D7378 != 0 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(1, "x", &unk_102D9D64);
    return -3;
  }
  else
  {
    byte_103D7378 = 1;
    if ( WaitForSingleObject(dword_10412E78, 0) == 258 )
    {
      return -4;
    }
    else
    {
      v2 = sub_102371D0(1, a1);
      byte_103D7378 = 0;
      v3 = v2;
      ReleaseMutex(dword_10412E78);
      return v3;
    }
  }
}
