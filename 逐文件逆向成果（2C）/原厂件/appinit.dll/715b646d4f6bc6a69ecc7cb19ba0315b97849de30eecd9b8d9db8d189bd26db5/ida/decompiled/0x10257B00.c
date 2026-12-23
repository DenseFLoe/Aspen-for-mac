int __cdecl sub_10257B00(HANDLE hHandle, int a2)
{
  if ( WaitForSingleObject(hHandle, 1000 * a2) != 0 )
    return 0;
  SetEvent(hHandle);
  return 1;
}
