__int64 __fastcall sub_180035A00(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 v3; // rax
  bool v4; // zf
  char *v5; // rdi
  char Source[8576]; // [rsp+20h] [rbp-2198h] BYREF

  result = sub_180035AE0(a1, Source, 8572);
  if ( result != 0 )
  {
    v2 = -1;
    v3 = -1;
    do
      v4 = Source[++v3] == 0;
    while ( !v4 );
    v5 = (char *)sub_180025470((unsigned int)(v3 + 1));
    if ( v5 != nullptr )
    {
      do
        v4 = Source[++v2] == 0;
      while ( !v4 );
      strncpy(v5, Source, v2 + 1);
    }
    return (__int64)v5;
  }
  return result;
}
