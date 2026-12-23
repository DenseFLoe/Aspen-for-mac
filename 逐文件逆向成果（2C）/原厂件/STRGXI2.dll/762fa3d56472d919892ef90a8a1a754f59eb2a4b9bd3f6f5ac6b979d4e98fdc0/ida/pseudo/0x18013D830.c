void __fastcall sub_18013D830(_BYTE *a1, char a2)
{
  qmemcpy(a1, "\\\\.\\RNBODRV", 11);
  a1[11] = a2 + 48;
  a1[12] = 0;
}
