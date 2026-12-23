__int64 __fastcall sub_18017B840(_BYTE *a1, __int64 a2)
{
  unsigned __int8 *v4; // rax
  unsigned __int8 *v5; // rsi
  __int64 v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // rdi
  unsigned __int8 *v10; // rax
  unsigned __int8 v11; // cl

  v4 = (unsigned __int8 *)malloc(0x1D4Cu);
  v5 = v4;
  if ( v4 == nullptr )
    return -1;
  if ( a1 != nullptr && a2 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_BYTE *)(a2 + v7) != 0 );
    if ( (int)v7 < 7500 )
    {
      sub_180154A30(v4, a1, 7500);
      v9 = a2 - (_QWORD)v5;
      v5[(int)v7] = 0;
      v10 = v5;
      while ( 1 )
      {
        v11 = *v10;
        if ( *v10 != v10[v9] )
          break;
        ++v10;
        if ( v11 == 0 )
        {
          v8 = 0;
          goto LABEL_15;
        }
      }
      v8 = v11 < v10[v9] ? -1 : 1;
    }
    else
    {
      v8 = 1;
    }
  }
  else
  {
    v8 = 0xFFFFFFFF;
  }
LABEL_15:
  free(v5);
  return v8;
}
