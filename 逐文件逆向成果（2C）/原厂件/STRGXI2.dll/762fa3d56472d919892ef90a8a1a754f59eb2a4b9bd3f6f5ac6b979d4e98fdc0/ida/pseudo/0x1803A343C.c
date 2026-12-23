__int64 __fastcall ShrMan(_DWORD *a1, int a2)
{
  int v2; // r9d
  int v4; // edx
  _DWORD *v5; // r8
  __int64 v6; // rdi
  int v7; // r11d
  char v8; // si
  __int64 result; // rax
  int v10; // r9d
  __int64 v11; // rdx
  _DWORD *v12; // rcx

  v2 = 0;
  v4 = (a2 >> 31) & 0x1F;
  v5 = a1;
  v6 = 3;
  v7 = (v4 + a2) >> 5;
  v8 = ((v4 + a2) & 0x1F) - v4;
  do
  {
    result = (unsigned int)v2 | (*v5 >> v8);
    v10 = ~(-1 << v8) & *v5;
    *v5++ = result;
    v2 = v10 << (32 - v8);
    --v6;
  }
  while ( v6 != 0 );
  v11 = 2;
  v12 = a1 + 2;
  do
  {
    if ( v11 < v7 )
    {
      *v12 = 0;
    }
    else
    {
      result = (unsigned int)v12[-v7];
      *v12 = result;
    }
    --v12;
    --v11;
  }
  while ( v11 >= 0 );
  return result;
}
