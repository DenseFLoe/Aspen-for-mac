int __stdcall sub_1027AD30(wchar_t *Destination, rsize_t SizeInWords, unsigned int *a3, unsigned int a4)
{
  wchar_t *v4; // ebx
  int v5; // eax
  int i; // eax
  int v7; // ecx
  unsigned int j; // edi
  int v9; // eax
  int v10; // ecx
  rsize_t v11; // edx
  int k; // ecx
  int v13; // eax
  const wchar_t *v14; // edi
  int v15; // ecx
  int v16; // eax
  int v17; // edi
  wchar_t *v19; // [esp+4h] [ebp-4Ch]
  wchar_t *v20; // [esp+8h] [ebp-48h]
  wchar_t Source[8]; // [esp+Ch] [ebp-44h] BYREF
  __int128 v22; // [esp+1Ch] [ebp-34h]
  __int64 v23; // [esp+2Ch] [ebp-24h]
  _DWORD v24[2]; // [esp+34h] [ebp-1Ch] BYREF
  _DWORD v25[2]; // [esp+3Ch] [ebp-14h] BYREF
  _DWORD v26[2]; // [esp+44h] [ebp-Ch] BYREF

  if ( Destination == nullptr )
    return 0;
  if ( SizeInWords <= 4 || a3 == nullptr || a4 == 0 )
    return 0;
  v26[0] = -481111581;
  v23 = 0;
  *(_OWORD *)Source = 0;
  v26[1] = 1095167982;
  v22 = 0;
  v25[0] = -481111581;
  v25[1] = 2001137646;
  v24[0] = -481111581;
  v24[1] = 1145499630;
  v19 = (wchar_t *)sub_1027C230(v26, 0, 0, 0);
  v20 = (wchar_t *)sub_1027C230(v25, 0, 0, 0);
  v4 = (wchar_t *)sub_1027C230(v24, 0, 0, 0);
  if ( v19 != nullptr )
  {
    v5 = 0;
    if ( *v19 == 0 )
      goto LABEL_10;
    do
      ++v5;
    while ( v19[v5] != 0 );
    if ( v5 + 1 > SizeInWords )
      memset(Destination, 0, 2 * SizeInWords);
    else
LABEL_10:
      wcscpy_s(Destination, SizeInWords, v19);
  }
  sub_1027A650(*a3, Source, 0x14u);
  for ( i = 0; Source[i] != 0; ++i )
    ;
  v7 = 0;
  if ( *Destination != 0 )
  {
    do
      ++v7;
    while ( Destination[v7] != 0 );
  }
  if ( v7 + i + 1 <= SizeInWords )
    wcscat_s(Destination, SizeInWords, Source);
  for ( j = 1; j < a4; ++j )
  {
    if ( v4 != nullptr )
    {
      v9 = 0;
      if ( *v4 != 0 )
      {
        do
          ++v9;
        while ( v4[v9] != 0 );
      }
      v10 = 0;
      v11 = SizeInWords;
      if ( *Destination != 0 )
      {
        do
          ++v10;
        while ( Destination[v10] != 0 );
        v11 = SizeInWords;
      }
      if ( v10 + v9 + 1 <= v11 )
        wcscat_s(Destination, v11, v4);
    }
    sub_1027A650(a3[j], Source, 0x14u);
    for ( k = 0; Source[k] != 0; ++k )
      ;
    v13 = 0;
    if ( *Destination != 0 )
    {
      do
        ++v13;
      while ( Destination[v13] != 0 );
    }
    if ( k + v13 + 1 <= SizeInWords )
      wcscat_s(Destination, SizeInWords, Source);
  }
  v14 = v20;
  if ( v20 == nullptr )
    goto LABEL_42;
  v15 = 0;
  if ( *v20 != 0 )
  {
    do
      ++v15;
    while ( v20[v15] != 0 );
  }
  v16 = 0;
  if ( *Destination != 0 )
  {
    do
      ++v16;
    while ( Destination[v16] != 0 );
    v14 = v20;
  }
  if ( v15 + v16 + 1 > SizeInWords || wcscat_s(Destination, SizeInWords, v14) != 0 )
  {
LABEL_42:
    v17 = 0;
    *Destination = 0;
  }
  else
  {
    v17 = 1;
  }
  sub_1027BC80(v19);
  sub_1027BC80(v20);
  sub_1027BC80(v4);
  return v17;
}
