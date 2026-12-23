int __stdcall sub_1026D080(int a1, int a2, int a3)
{
  _WORD *v4; // edi
  unsigned int v5; // ebx
  unsigned int i; // edx
  __int16 v7; // cx

  v4 = (_WORD *)sub_1027C230(a3, 0, 0, 0);
  if ( v4 != nullptr && *v4 != 0 )
  {
    v5 = sub_1027AFE0(v4);
    for ( i = 0; i < v5; *(_BYTE *)(a1 + a2) = 0 )
    {
      v7 = v4[i++];
      *(_WORD *)(a1 + a2) = v7;
      a1 += 2;
    }
  }
  sub_1027BC80(v4);
  return a1;
}
