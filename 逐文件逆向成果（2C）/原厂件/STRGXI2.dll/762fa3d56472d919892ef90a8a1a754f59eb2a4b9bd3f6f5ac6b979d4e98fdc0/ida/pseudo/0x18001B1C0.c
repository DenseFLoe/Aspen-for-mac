__int64 __fastcall sub_18001B1C0(char *Source, char *a2)
{
  int v2; // edi
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // r8
  int v9; // ecx
  int v10; // edx
  char *v11; // r8
  int v12; // ecx
  int v13; // edx
  __int64 result; // rax

  v2 = 0;
  v5 = 0;
  v6 = sub_180008DD0();
  v7 = sub_180008E60();
  if ( v6 == 0 )
    goto LABEL_7;
  if ( Source != nullptr )
  {
    v8 = &Source[-v6];
    do
    {
      v9 = (unsigned __int8)v8[v6];
      v10 = *(unsigned __int8 *)v6 - v9;
      if ( v10 != 0 )
        break;
      ++v6;
    }
    while ( v9 != 0 );
    if ( v10 == 0 )
LABEL_7:
      v2 = 1;
  }
  if ( v7 == 0 )
    goto LABEL_14;
  if ( a2 != nullptr )
  {
    v11 = &a2[-v7];
    do
    {
      v12 = (unsigned __int8)v11[v7];
      v13 = *(unsigned __int8 *)v7 - v12;
      if ( v13 != 0 )
        break;
      ++v7;
    }
    while ( v12 != 0 );
    if ( v13 == 0 )
LABEL_14:
      v5 = 1;
  }
  if ( sub_180008EF0() != 0 && v2 != 0 && v5 != 0 )
    return 0;
  result = sub_18001B2F0();
  if ( (_DWORD)result != 11 )
  {
    if ( (_DWORD)result != 0 )
      return sub_180042BF0(Source, a2);
    else
      return sub_180009D60(aNoNet_20);
  }
  return result;
}
