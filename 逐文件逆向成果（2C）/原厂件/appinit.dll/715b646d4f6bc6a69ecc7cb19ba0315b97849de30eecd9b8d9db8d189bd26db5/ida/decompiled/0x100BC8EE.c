int __cdecl sub_100BC8EE(int a1, char *Str, const char *a3, char *Str2, char *Destination)
{
  const char *v5; // ecx
  const char *v6; // eax
  const char *v7; // eax
  int v9; // esi
  BOOL v10; // eax
  const char *v11; // [esp-8h] [ebp-78h]
  WCHAR WideCharStr[50]; // [esp+Ch] [ebp-64h] BYREF
  int v13; // [esp+7Ch] [ebp+Ch]

  v5 = "NULL";
  v6 = "NULL";
  if ( Str2 != nullptr )
    v6 = Str2;
  v11 = v6;
  v7 = "NULL";
  if ( a3 != nullptr )
    v7 = a3;
  if ( Str != nullptr )
    v5 = Str;
  sub_100149D8(2, off_1040AE5C, 358, "( %d, %s, %s, %s, %p )", a1, v5, v7, v11, Destination);
  if ( a1 == -1 )
    return 11;
  v13 = sub_1000DB09();
  v9 = 0;
  if ( sub_10073515(Destination) != 0 && v13 == 0 )
  {
    sub_10013977(Str, WideCharStr, 100);
    sub_1001419E((char *)WideCharStr, Destination, 0);
  }
  v10 = sub_1004303B(a1) || sub_10043806(a1, (int)Str, Str2, nullptr) == 0;
  *((_DWORD *)Destination + 32) = v10;
  if ( !sub_1003DB32(a1) || sub_1007345F(a1, Str, nullptr) == 1 )
    v9 = 1;
  *((_DWORD *)Destination + 33) = v9;
  *((_DWORD *)Destination + 34) = sub_1003E366(a1) == 0;
  *((_DWORD *)Destination + 35) = sub_100446A0(a1) == 0;
  strcpy(Destination + 144, "reserved");
  return 0;
}
