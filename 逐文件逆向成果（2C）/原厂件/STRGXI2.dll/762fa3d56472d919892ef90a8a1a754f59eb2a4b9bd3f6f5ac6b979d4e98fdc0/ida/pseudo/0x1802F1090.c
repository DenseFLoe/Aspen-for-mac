__int64 __fastcall sub_1802F1090(HANDLE *a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( *a1 != nullptr )
    return SetEvent(*a1);
  return v2;
}
