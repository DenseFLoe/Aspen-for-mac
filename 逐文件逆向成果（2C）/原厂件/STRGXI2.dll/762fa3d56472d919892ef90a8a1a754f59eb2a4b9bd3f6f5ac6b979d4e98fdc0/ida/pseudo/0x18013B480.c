__int64 __fastcall sub_18013B480(unsigned int *a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int *v4; // rbx
  unsigned int v6; // edx
  unsigned int v7; // edi
  __int64 result; // rax
  __int64 v9; // r8
  _DWORD *v10; // r9
  __int64 i; // r10
  int v12; // edx
  __int64 v13; // rax
  _BYTE v14[64]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *a1;
  v4 = a1;
  v6 = *a1 + 8 * a3;
  v7 = a3;
  LODWORD(a1) = (*a1 >> 3) & 0x3F;
  if ( v6 < v3 )
    ++v4[1];
  *v4 = v6;
  a1 = (unsigned int *)(int)a1;
  result = a3 >> 29;
  v4[1] += result;
  if ( a3 != 0 )
  {
    do
    {
      result = *a2;
      a1 = (unsigned int *)((char *)a1 + 1);
      --v7;
      *((_BYTE *)a1 + (_QWORD)v4 + 23) = result;
      ++a2;
      if ( a1 == (unsigned int *)64 )
      {
        LODWORD(v9) = 2;
        v10 = v14;
        for ( i = 16; i != 0; --i )
        {
          ++v10;
          v12 = *((unsigned __int8 *)v4 + (unsigned int)(v9 - 1) + 24)
              | ((*((unsigned __int8 *)v4 + (unsigned int)v9 + 24)
                | (*((unsigned __int8 *)v4 + (unsigned int)(v9 + 1) + 24) << 8)) << 8);
          v13 = (unsigned int)(v9 - 2);
          v9 = (unsigned int)(v9 + 4);
          *(v10 - 1) = *((unsigned __int8 *)v4 + v13 + 24) | (v12 << 8);
        }
        result = sub_18013B6C0(v4 + 2, v14, v9);
        a1 = nullptr;
      }
    }
    while ( v7 != 0 );
  }
  return result;
}
