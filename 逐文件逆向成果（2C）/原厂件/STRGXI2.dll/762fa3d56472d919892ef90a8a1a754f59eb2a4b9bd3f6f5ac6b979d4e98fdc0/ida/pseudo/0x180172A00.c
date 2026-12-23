__int64 __fastcall sub_180172A00(unsigned int *a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  result = sub_1801815B0();
  if ( (_DWORD)result == 1 && a2 > 0 )
  {
    v5 = ((unsigned int)(a2 - 1) >> 2) + 1;
    do
    {
      result = *a1++;
      *((_BYTE *)a1 - 4) = BYTE3(result);
      *((_BYTE *)a1 - 3) = BYTE2(result);
      *((_BYTE *)a1 - 2) = BYTE1(result);
      *((_BYTE *)a1 - 1) = result;
      --v5;
    }
    while ( v5 != 0 );
  }
  return result;
}
