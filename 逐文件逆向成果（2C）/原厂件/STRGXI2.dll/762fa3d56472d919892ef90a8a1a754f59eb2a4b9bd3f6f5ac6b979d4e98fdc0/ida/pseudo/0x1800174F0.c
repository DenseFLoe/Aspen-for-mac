__int64 __fastcall sub_1800174F0(const char *a1, int a2, int a3, unsigned __int16 a4, int a5, __int64 a6)
{
  int v10; // esi
  char *v11; // rbp
  char *v12; // rbx
  __int64 result; // rax
  unsigned int v14; // edi
  __int64 v15; // rax
  char *v16; // rax
  int v17; // ecx
  int v18; // edx
  char *v19; // rax
  char Destination[1040]; // [rsp+40h] [rbp-878h] BYREF
  char v22[1040]; // [rsp+450h] [rbp-468h] BYREF

  memset(Destination, 0, 1025);
  v10 = 0;
  memset(v22, 0, 1025);
  v11 = Destination;
  v12 = v22;
  strncpy(Destination, a1, 0x400u);
  Destination[1024] = 0;
  result = sub_180017790((int)a1, a2, a3, a4, v22, a6);
  v14 = result;
  if ( (_DWORD)result == 0 )
  {
    while ( *(_QWORD *)a6 == 0 )
    {
      v15 = -1;
      do
        ++v15;
      while ( v12[v15] != 0 );
      if ( v15 == 0 )
        return 11003;
      v16 = v11;
      do
      {
        v17 = (unsigned __int8)v16[v12 - v11];
        v18 = (unsigned __int8)*v16 - v17;
        if ( v18 != 0 )
          break;
        ++v16;
      }
      while ( v17 != 0 );
      if ( v18 == 0 )
        return 11003;
      if ( ++v10 == 16 )
        return 11003;
      v19 = v11;
      v11 = v12;
      v12 = v19;
      result = sub_180017790((int)a1, a2, a3, a4, v19, a6);
      v14 = result;
      if ( (_DWORD)result != 0 )
        return result;
    }
    if ( v14 == 0 && a5 != 0 )
    {
      *(_QWORD *)(*(_QWORD *)a6 + 24LL) = sub_1800178A0(v12);
      if ( *(_QWORD *)(*(_QWORD *)a6 + 24LL) == 0 )
        return 8;
    }
    return v14;
  }
  return result;
}
