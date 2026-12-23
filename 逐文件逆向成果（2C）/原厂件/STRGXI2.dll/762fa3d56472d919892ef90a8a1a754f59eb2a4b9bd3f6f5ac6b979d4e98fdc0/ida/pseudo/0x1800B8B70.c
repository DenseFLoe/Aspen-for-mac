void __fastcall sub_1800B8B70(_BYTE *a1, __int64 a2)
{
  int v2; // ebp
  int v5; // ebx
  _BYTE *v6; // rdi
  __int64 i; // r15
  const char *v8; // rdx
  bool v9; // zf
  char *v10; // rax
  char v11; // cl
  char Destination[8]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v13; // [rsp+28h] [rbp-40h]

  if ( a1 != nullptr )
  {
    v2 = 0;
    v5 = 0;
    if ( a2 != 0 )
    {
      *(_QWORD *)a2 = 0;
      *(_QWORD *)(a2 + 8) = 0;
      *(_QWORD *)(a2 + 16) = 0;
      *(_QWORD *)(a2 + 24) = 0;
      *(_QWORD *)(a2 + 32) = 0;
      *(_QWORD *)(a2 + 40) = 0;
      *(_QWORD *)(a2 + 48) = 0;
      *(_QWORD *)(a2 + 56) = 0;
      v6 = a1;
      *(_BYTE *)(a2 + 64) = 0;
      for ( i = 4; i != 0; --i )
      {
        v8 = &a1[v5];
        v9 = *v6 == 48;
        *(_QWORD *)Destination = 0;
        v13 = 0;
        if ( v9 )
        {
          strncpy(Destination, v8, 1u);
          ++v5;
          ++v6;
        }
        else
        {
          strncpy(Destination, v8, 9u);
          v5 += 9;
          v6 += 9;
        }
        sub_18002F7A0((_BYTE *)a2, Destination, 9);
      }
      v10 = &a1[v5];
      if ( *v10 != 0 )
      {
        v11 = *v10;
        do
        {
          v10[-v5] = v11;
          v11 = *++v10;
          ++v2;
        }
        while ( v11 != 0 );
      }
      a1[v2] = 0;
    }
  }
}
