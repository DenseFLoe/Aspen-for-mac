__int64 __fastcall sub_180079830(int a1, __int64 a2, char *a3, int a4)
{
  __int64 v4; // rbp
  char *v8; // rcx
  __int64 v10; // rdx
  char v11; // al
  __int64 v12; // rax
  char *v14; // rcx
  signed __int64 v15; // rbx
  char v16; // al
  __int64 v17; // [rsp+0h] [rbp-178h] BYREF
  char Source[80]; // [rsp+20h] [rbp-158h] BYREF
  char Buffer[208]; // [rsp+70h] [rbp-108h] BYREF

  v4 = a4;
  if ( a1 >= 100 )
  {
    sprintf(Buffer, aA0Dd_0, 5);
  }
  else
  {
    if ( a1 == -1 )
      return 1;
    sprintf(Buffer, a0Dd_0, 2);
  }
  sprintf(Source, Buffer, (unsigned int)a1);
  v8 = (char *)&v17 + 31;
  while ( *++v8 != 0 )
    ;
  v10 = 0;
  do
  {
    v11 = *(_BYTE *)(a2 + v10++);
    v8[v10 - 1] = v11;
  }
  while ( v11 != 0 );
  v12 = -1;
  do
    ++v12;
  while ( Source[v12] != 0 );
  if ( (int)v12 >= (int)v4 )
  {
    strncpy(a3, Source, (int)v4 - 1);
    a3[v4 - 1] = 0;
    return 1;
  }
  v14 = Source;
  v15 = a3 - Source;
  do
  {
    v16 = *v14++;
    v14[v15 - 1] = v16;
  }
  while ( v16 != 0 );
  return 0;
}
