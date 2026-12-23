__int64 __fastcall sub_1800CF790(_BYTE *a1, __int64 a2)
{
  int v5; // ebx
  _DWORD *v6; // rdi
  int v7; // eax
  int v8; // r13d
  __int64 v9; // r14
  int *v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rdi
  _BYTE v13[32]; // [rsp+20h] [rbp-68h] BYREF

  if ( a2 == 0 )
    return 34;
  v5 = 0;
  if ( *(int *)(a2 + 4192) > 0 )
  {
    v6 = v13;
    do
    {
      v7 = sub_1800AE480(*(_DWORD *)(a2 + 4));
      ++v5;
      *v6++ = sub_1800B89D0(a1, v7);
    }
    while ( v5 < *(_DWORD *)(a2 + 4192) );
  }
  v8 = 0;
  if ( *(int *)(a2 + 4192) > 0 )
  {
    v9 = 0;
    v10 = (int *)v13;
    do
    {
      v11 = 0;
      if ( *v10 > 0 )
      {
        v12 = (unsigned int)*v10;
        do
        {
          ++v11;
          *(_BYTE *)(a2 + v9 + v11 + 4195) = sub_1800B89D0(a1, 8);
          --v12;
        }
        while ( v12 != 0 );
      }
      ++v8;
      ++v10;
      *(_BYTE *)(v9 + v11 + a2 + 4196) = 0;
      v9 += 17;
    }
    while ( v8 < *(_DWORD *)(a2 + 4192) );
  }
  return 0;
}
