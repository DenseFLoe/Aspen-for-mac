int __stdcall sub_10097420(_BYTE *a1, int a2, unsigned __int16 a3)
{
  _BYTE *v3; // ecx
  int v4; // edx

  v3 = a1;
  v4 = a3;
  if ( a3 == 0 )
    return a2;
  do
  {
    v3[a2 - (_DWORD)a1] = *v3;
    v4 += 0xFFFF;
    ++v3;
  }
  while ( (_WORD)v4 != 0 );
  return a2;
}
