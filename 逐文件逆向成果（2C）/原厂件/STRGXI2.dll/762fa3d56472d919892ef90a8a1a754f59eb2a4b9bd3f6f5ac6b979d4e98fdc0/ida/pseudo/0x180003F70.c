__int64 __fastcall sub_180003F70(_DWORD *a1, __int64 a2, char *a3)
{
  char *v4; // rcx
  char v5; // al

  if ( a1 != nullptr )
  {
    ++*a1;
    return 0;
  }
  else
  {
    v4 = (char *)(byte_180569100 - a3);
    do
    {
      v5 = *a3++;
      a3[(_QWORD)v4 - 1] = v5;
    }
    while ( v5 != 0 );
    return 0;
  }
}
