char __cdecl sub_10244080(int a1, unsigned int a2)
{
  HKEY v2; // esi
  WCHAR *v4; // eax
  const unsigned __int16 *v5; // ebx
  unsigned int v6; // edx
  unsigned int v7; // ecx
  char v8; // al
  unsigned int v9; // esi
  unsigned int v10; // eax
  unsigned __int16 *v11; // ecx
  __int16 v12; // ax
  unsigned __int16 *v13; // ebx
  unsigned __int16 *v14; // ecx
  __int16 v15; // ax
  unsigned __int16 *v16; // eax
  __int16 v17; // cx
  unsigned __int16 *v18; // ecx
  __int16 v19; // ax
  unsigned int v20; // [esp+4h] [ebp-18h]
  unsigned int v21; // [esp+8h] [ebp-14h]
  unsigned __int16 *v22; // [esp+Ch] [ebp-10h]
  HKEY hKey; // [esp+10h] [ebp-Ch]
  unsigned __int16 *Block; // [esp+14h] [ebp-8h]
  char v25; // [esp+1Bh] [ebp-1h]

  v2 = (HKEY)sub_10254570(&unk_102DAF28);
  hKey = v2;
  if ( v2 == nullptr )
    return 0;
  v4 = sub_1023B580();
  v5 = v4;
  Block = v4;
  if ( v4 != nullptr )
  {
    v25 = 1;
    v6 = sub_10255250((int)&unk_102DAF28, v4);
    v7 = 0;
    v20 = v6;
    if ( a2 != 0 )
    {
      v8 = 1;
      do
      {
        if ( v8 == 0 )
          break;
        v9 = v7 + 1;
        v8 = sub_10243E30(hKey, v7 + 1, *(LPCWCH *)(a1 + 4 * v7));
        v7 = v9;
        v25 = v8;
      }
      while ( v9 < a2 );
      v5 = Block;
      v6 = v20;
    }
    v10 = a2 + 1;
    v21 = a2 + 1;
    if ( a2 + 1 <= v6 )
    {
      while ( 1 )
      {
        v22 = (unsigned __int16 *)sub_10252A00(v10);
        v13 = (unsigned __int16 *)malloc(2 * (wcslen(v22) + wcslen(v5)) + 2);
        if ( v13 == nullptr )
          break;
        *v13 = 0;
        wcscat(v13, Block);
        wcscat(v13, v22);
        if ( v22 != nullptr )
        {
          v14 = v22;
          do
            v15 = *v14++;
          while ( v15 != 0 );
          memset(v22, 0, 2 * (v14 - (v22 + 1)));
          free(v22);
        }
        if ( v25 == 0 || (v25 = 1, (unsigned __int8)sub_10254650(hKey, v13) == 0) )
          v25 = 0;
        v16 = v13;
        do
          v17 = *v16++;
        while ( v17 != 0 );
        memset(v13, 0, 2 * (v16 - (v13 + 1)));
        free(v13);
        v10 = v21 + 1;
        v21 = v10;
        if ( v10 > v20 )
          goto LABEL_11;
        v5 = Block;
      }
      v18 = Block;
      do
        v19 = *v18++;
      while ( v19 != 0 );
      memset(Block, 0, 2 * (v18 - (Block + 1)));
      free(Block);
      return 0;
    }
    else
    {
LABEL_11:
      v11 = Block;
      do
        v12 = *v11++;
      while ( v12 != 0 );
      memset(Block, 0, 2 * (v11 - (Block + 1)));
      free(Block);
      RegCloseKey(hKey);
      return v25;
    }
  }
  else
  {
    RegCloseKey(v2);
    return 0;
  }
}
