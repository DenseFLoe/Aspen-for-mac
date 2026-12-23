int __cdecl sub_10024788(int a1, char *Buffer)
{
  int result; // eax

  if ( a1 == 0 || Buffer == nullptr )
    return -1;
  result = sub_1002485D(a1);
  if ( result == 0 )
  {
    sub_1021FEA0(Buffer, (int)"%ld%3s%ld%3s%d%3s%ld%3s%ld", a1);
    return 0;
  }
  return result;
}
