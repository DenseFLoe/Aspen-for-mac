void *__cdecl sub_1024C450(CHAR *Block, char *a2, const char *a3)
{
  CHAR *v3; // eax
  size_t v4; // edi
  unsigned int v5; // ebx
  const char *v6; // eax
  char *v7; // esi
  signed int v8; // ebx
  size_t v9; // eax
  unsigned int v10; // ecx
  size_t v11; // ebx
  void *v12; // esi
  const CHAR *v13; // ecx
  const CHAR *v14; // eax
  void *v15; // eax
  char v17[4]; // [esp+10h] [ebp-18h] BYREF
  int v18; // [esp+14h] [ebp-14h] BYREF
  char *v19; // [esp+18h] [ebp-10h]
  unsigned int v20; // [esp+1Ch] [ebp-Ch]
  void *Src; // [esp+20h] [ebp-8h] BYREF
  char v22; // [esp+26h] [ebp-2h]
  char v23; // [esp+27h] [ebp-1h]

  v3 = Block;
  v4 = 0;
  Src = nullptr;
  v22 = 0;
  v23 = 0;
  if ( Block != nullptr || (v3 = sub_1023A8D0(dword_103D733C), Block = v3, v23 = 1, v3 != nullptr) )
    v5 = strlen(v3);
  else
    v5 = 0;
  v6 = a2;
  v20 = v5;
  if ( a2 != nullptr )
    goto LABEL_19;
  v18 = (int)sub_10244580((int)dword_103D734C, Size);
  if ( v18 != 0 )
  {
    v7 = (char *)calloc(4 * Size, 1u);
    v19 = v7;
    if ( v7 != nullptr )
    {
      if ( (int)Size > 0 )
      {
        v8 = 0;
        do
        {
          if ( v8 != 0 )
            strcat(v7, ",");
          sub_10245710((int)v17, (int)"%d", *(unsigned __int8 *)(v8 + v18));
          ++v8;
          strcat(v7, v17);
          v7 = v19;
        }
        while ( v8 < (int)Size );
        v5 = v20;
      }
      v9 = sub_102537D0(v7, strlen(v7), &Src);
      v4 = v9;
      if ( v9 != 0 )
        a2 = (char *)sub_10253BE0(Src, v9);
      memset(v7, 0, strlen(v7));
      free(v7);
    }
  }
  sub_1023EE40((void **)&v18, Size);
  v6 = a2;
  v22 = 1;
  if ( a2 != nullptr )
LABEL_19:
    v10 = strlen(v6);
  else
    v10 = 0;
  v11 = strlen(a3) + v10 + 33 + v5;
  v12 = malloc(v11);
  if ( v12 != nullptr )
  {
    v13 = a2;
    if ( a2 == nullptr )
      v13 = &byte_102D48B1;
    v14 = Block;
    if ( Block == nullptr )
      v14 = &byte_102D48B1;
    sub_1023AC20((int)v12, v11, aZIholHhyz, v14, v13, a3);
  }
  if ( v23 != 0 && Block != nullptr )
  {
    memset(Block, 0, strlen(Block));
    free(Block);
  }
  v15 = Src;
  if ( Src != nullptr )
  {
    if ( v4 != 0 )
    {
      memset(Src, 0, v4);
      v15 = Src;
    }
    free(v15);
    Src = nullptr;
  }
  if ( v22 != 0 && a2 != nullptr )
  {
    memset(a2, 0, strlen(a2));
    free(a2);
  }
  return v12;
}
