void __cdecl sub_102D273F()
{
  DeleteCriticalSection(&stru_1053E578);
  if ( unk_1053E590 != 0 )
  {
    free(unk_1053E590);
    unk_1053E590 = 0;
  }
  unk_1053E594 = 0;
  unk_1053E598 = 0;
}
