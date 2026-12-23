__int64 __fastcall sub_1801EFCD0(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ecx
  int *v5; // rdi
  __int64 j; // rdx
  int v7; // eax
  int *v8; // rdi
  __int64 i; // rdx
  int v10; // eax
  __int64 result; // rax
  __int64 k; // rdx

  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + a1 + 44) = 0x80;
  v3 = *(_DWORD *)(a1 + 40);
  if ( v3 >= 0x39 )
  {
    memset((void *)(v3 + a1 + 44), 0, 64 - v3);
    v8 = (int *)(a1 + 44);
    if ( (unsigned int)sub_180202100() == 1 )
    {
      for ( i = 16; i != 0; --i )
      {
        v10 = *v8++;
        *((_BYTE *)v8 - 4) = HIBYTE(v10);
        *((_BYTE *)v8 - 3) = BYTE2(v10);
        *((_BYTE *)v8 - 2) = BYTE1(v10);
        *((_BYTE *)v8 - 1) = v10;
      }
    }
    sub_1801EFFB0(a1);
    *(_QWORD *)(a1 + 44) = 0;
    *(_QWORD *)(a1 + 52) = 0;
    *(_QWORD *)(a1 + 60) = 0;
    *(_QWORD *)(a1 + 68) = 0;
    *(_QWORD *)(a1 + 76) = 0;
    *(_QWORD *)(a1 + 84) = 0;
    *(_QWORD *)(a1 + 92) = 0;
  }
  else
  {
    memset((void *)(v3 + a1 + 44), 0, 56 - v3);
    v5 = (int *)(a1 + 44);
    if ( (unsigned int)sub_180202100() == 1 )
    {
      for ( j = 14; j != 0; --j )
      {
        v7 = *v5++;
        *((_BYTE *)v5 - 4) = HIBYTE(v7);
        *((_BYTE *)v5 - 3) = BYTE2(v7);
        *((_BYTE *)v5 - 2) = BYTE1(v7);
        *((_BYTE *)v5 - 1) = v7;
      }
    }
  }
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 36);
  sub_1801EFFB0(a1);
  *a2 = *(_QWORD *)a1;
  a2[1] = *(_QWORD *)(a1 + 8);
  a2[2] = *(_QWORD *)(a1 + 16);
  a2[3] = *(_QWORD *)(a1 + 24);
  result = sub_180202100();
  if ( (_DWORD)result == 1 )
  {
    for ( k = 8; k != 0; --k )
    {
      result = *(unsigned int *)a2;
      a2 = (_QWORD *)((char *)a2 + 4);
      *((_BYTE *)a2 - 4) = BYTE3(result);
      *((_BYTE *)a2 - 3) = BYTE2(result);
      *((_BYTE *)a2 - 2) = BYTE1(result);
      *((_BYTE *)a2 - 1) = result;
    }
  }
  return result;
}
