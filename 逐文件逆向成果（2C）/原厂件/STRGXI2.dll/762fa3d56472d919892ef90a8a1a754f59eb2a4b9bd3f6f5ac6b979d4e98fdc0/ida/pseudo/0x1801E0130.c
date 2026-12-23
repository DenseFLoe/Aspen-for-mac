__int64 __fastcall sub_1801E0130(int *a1)
{
  int v1; // ebx
  char *v4; // rdi
  __int64 i; // rsi
  int v6; // ecx
  char *v7; // rdx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 == nullptr )
    return 805;
  v4 = &v8;
  for ( i = 4; i != 0; --i )
    sub_1801E0050(v4++);
  v6 = 0;
  v7 = &v8;
  do
  {
    ++v6;
    v1 = (unsigned __int8)*v7++ + (v1 << 8);
  }
  while ( (unsigned __int64)v6 < 4 );
  *a1 = v1;
  return 0;
}
