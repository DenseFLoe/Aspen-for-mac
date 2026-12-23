int __cdecl sub_10056801(unsigned int *a1, FILE *Stream)
{
  int v2; // esi
  int v3; // edi
  int v4; // ebp
  int i; // eax
  size_t v6; // eax
  _BYTE Buffer[600]; // [esp+10h] [ebp-258h] BYREF

  v2 = 0;
  v3 = sub_10055359(*a1);
  v4 = sub_1005649F();
  if ( v4 >= 0 )
  {
    for ( i = feof(Stream); i == 0; i = feof(Stream) )
    {
      v6 = fread(Buffer, 1u, 0x258u, Stream);
      if ( v6 == 0 )
        break;
      v2 += sub_100568A3(a1, Buffer, v6, v4);
    }
  }
  else
  {
    v2 = 814;
    sub_1003063B(v3, (int)off_10408C28, 814, 2, "Vendor Id not Found");
  }
  return v2;
}
