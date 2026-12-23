__int64 __cdecl sub_1003CE3F(unsigned int a1)
{
  int v1; // edx

  if ( a1 <= 0x7CF && (v1 = (int)*(&dword_105134A8 + a1)) != 0 )
    return *(_QWORD *)(v1 + 20048);
  else
    return -1;
}
