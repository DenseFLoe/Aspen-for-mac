char __usercall sub_100A2AC0@<al>(int (__cdecl **a1)(_DWORD, int)@<eax>, const char *a2, int a3, int a4, int a5)
{
  const char *v6; // edi
  int v8; // ebx
  int v9; // eax
  int v10; // ebp
  char result; // al

  v6 = a2;
  if ( a2 == nullptr )
  {
    a3 &= ~0x1000000u;
    v8 = 5;
    v6 = "(nil)";
    a4 = 0;
    goto LABEL_6;
  }
  if ( a5 != 0 )
  {
    v8 = sub_100BAB90(a2, a5);
LABEL_6:
    v9 = a5;
    if ( a5 == -1 )
      goto LABEL_9;
    goto LABEL_7;
  }
  v8 = sub_100BAB70(a2);
  v9 = 0;
LABEL_7:
  if ( v9 < v8 )
    v8 = v9;
LABEL_9:
  v10 = a4 - v8;
  if ( (a3 & 0x1000000) != 0 )
    (*a1)(a1, 34);
  result = a3 & 8;
  if ( (a3 & 8) == 0 )
  {
    for ( ; v10 > 0; result = (*a1)(a1, 32) )
      --v10;
    --v10;
  }
  if ( v8 > 0 )
  {
    while ( 1 )
    {
      --v8;
      result = sub_100A2970(*(unsigned __int8 *)v6, a1, a3);
      if ( v8 <= 0 )
        break;
      ++v6;
    }
  }
  if ( (a3 & 8) != 0 && v10 > 0 )
  {
    do
    {
      --v10;
      result = (*a1)(a1, 32);
    }
    while ( v10 > 0 );
  }
  if ( (a3 & 0x1000000) != 0 )
    return (*a1)(a1, 34);
  return result;
}
