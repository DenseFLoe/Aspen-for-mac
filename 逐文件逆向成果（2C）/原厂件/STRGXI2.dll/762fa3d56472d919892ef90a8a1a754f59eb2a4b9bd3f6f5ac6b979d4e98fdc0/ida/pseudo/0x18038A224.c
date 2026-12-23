void __fastcall wcscats(wchar_t *Destination, rsize_t SizeInWords, int a3)
{
  int v3; // ebx
  const wchar_t **v5; // rdi
  __int64 v7; // [rsp+0h] [rbp-58h] BYREF

  if ( a3 > 0 )
  {
    v3 = 0;
    v5 = (const wchar_t **)(&v7 + 14);
    do
    {
      if ( wcscat_s(Destination, SizeInWords, *++v5) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      ++v3;
    }
    while ( v3 < a3 );
  }
}
