char __cdecl sub_1001533D(int a1, int a2, void *a3, __int16 *a4)
{
  _WORD *v4; // ebx
  int v5; // esi
  int v6; // ebp
  char result; // al

  v4 = a4;
  v5 = 0;
  v6 = 0;
  result = (unsigned __int8)memset(a3, 0, *a4);
  if ( a2 > 0 )
  {
    do
    {
      *((_BYTE *)a3 + v5) = sub_10015157(*(_BYTE *)(a1 + v6) >> 4);
      result = sub_10015157(*(_BYTE *)(a1 + v6) & 0xF);
      *((_BYTE *)a3 + v5 + 1) = result;
      v5 += 2;
      ++v6;
    }
    while ( v6 < a2 );
    v4 = a4;
  }
  *((_BYTE *)a3 + v5) = 0;
  *v4 = v5;
  return result;
}
