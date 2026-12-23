_BOOL8 __fastcall sub_1801AD210(char *Ptr)
{
  int v1; // ebx
  unsigned __int8 *v3; // rax
  int v4; // edi
  wchar_t *v5; // rax
  wchar_t *v6; // rbx
  unsigned __int64 v8; // r15
  size_t v9; // r8
  wchar_t *v10; // rdi
  wchar_t *v11; // r14
  wchar_t v12; // cx
  wchar_t i; // dx
  __int64 v14; // rax
  __int64 v16; // rbp
  char SrcCh; // [rsp+60h] [rbp+8h] BYREF
  char Source; // [rsp+68h] [rbp+10h] BYREF
  wchar_t DstCh; // [rsp+70h] [rbp+18h] BYREF
  wchar_t Dest; // [rsp+78h] [rbp+20h] BYREF

  SrcCh = 0;
  Source = 10;
  v1 = 0;
  v3 = (unsigned __int8 *)Ptr;
  if ( *Ptr != 0 )
  {
    do
    {
      v3 = mbsinc(v3);
      ++v1;
    }
    while ( *v3 != 0 );
  }
  v4 = v1 + 1;
  v5 = (wchar_t *)sub_18019E280((unsigned int)(2 * (v1 + 1)));
  v6 = v5;
  if ( v5 == nullptr )
    return true;
  v8 = v4;
  v9 = 2LL * v4;
  if ( (unsigned __int64)v4 <= 1 )
    mbtowc(v5, Ptr, v9);
  else
    mbstowcs(v5, Ptr, v9);
  v10 = v6;
  v11 = v6;
  if ( (unsigned __int64)(mblen(&SrcCh, 4u) + 1) <= 1 )
    mbtowc(&DstCh, &SrcCh, 1u);
  else
    mbstowcs(&DstCh, &SrcCh, 1u);
  if ( (unsigned __int64)(mblen(&Source, 4u) + 1) <= 1 )
    mbtowc(&Dest, &Source, 1u);
  else
    mbstowcs(&Dest, &Source, 1u);
  v12 = *v6;
  for ( i = DstCh; v12 != i; ++v6 )
  {
    if ( v12 == Dest )
      break;
    if ( v12 >= 0x21u )
    {
      *v10++ = v12;
      if ( v12 == 44 )
        break;
      i = DstCh;
    }
    v12 = v6[1];
  }
  *v10 = 0;
  v14 = -1;
  while ( Ptr[++v14] != 0 )
    ;
  v16 = v14 + 1;
  if ( v8 <= 1 )
  {
    wctomb(Ptr, *v11);
  }
  else
  {
    wcstombs(Ptr, v11, v14 + 1);
    if ( v16 != 0 )
      Ptr[v16 - 1] = 0;
  }
  free(v11);
  return v10 != v6;
}
