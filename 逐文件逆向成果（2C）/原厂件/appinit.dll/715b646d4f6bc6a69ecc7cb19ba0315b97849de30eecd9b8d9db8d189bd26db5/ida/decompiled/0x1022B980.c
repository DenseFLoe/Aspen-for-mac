void __thiscall sub_1022B980(int *this)
{
  _DWORD v1[9]; // [esp-18h] [ebp-40h] BYREF
  size_t v2; // [esp+Ch] [ebp-1Ch]
  int v3; // [esp+14h] [ebp-14h]
  size_t Size; // [esp+18h] [ebp-10h]
  size_t v5; // [esp+1Ch] [ebp-Ch]
  int v6; // [esp+20h] [ebp-8h]
  int *v7; // [esp+24h] [ebp-4h]

  v7 = this;
  v6 = *(this + 28);
  if ( v6 != 0 )
  {
    v1[8] = v1;
    sub_101F8270(v1, v7 + 24);
    sub_10225980(v7, (char *)v1[0], v1[1], v1[2], v1[3], v1[4], v1[5]);
    v5 = strlen(&byte_102D48B1);
    Size = v5;
    std::string::assign(v7 + 24, (void *)&byte_102D48B1, v5);
  }
  v3 = v7[16];
  if ( v3 != 0 )
  {
    v1[7] = v1;
    sub_101F8270(v1, v7 + 12);
    sub_10225980(v7, (char *)v1[0], v1[1], v1[2], v1[3], v1[4], v1[5]);
    v2 = strlen(&byte_102D48B1);
    std::string::assign(v7 + 12, (void *)&byte_102D48B1, v2);
  }
  else
  {
    v1[6] = v1;
    sub_101F83B0(v1, "b=;c=;d=;e=;f=;g=;h=;");
    sub_10225980(v7, (char *)v1[0], v1[1], v1[2], v1[3], v1[4], v1[5]);
  }
}
