! Permute a row-packed square matrix in place (one-based indices).
! The nine arguments are passed by reference. Use distinct, contiguous arrays.
! length stores nonnegative row sizes summing to nz. col entries are in 1:n.
! abs(rows) and abs(cols) map new positions to old and must be permutations.
! Signs are ignored. Prefix sums and index arithmetic must fit signed 64 bits.
! No validation is performed. For n <= 0 or nz <= 0 all storage is unchanged.
! On return the order within each selected row is stable. Duplicate entries
! are retained. work and owner are caller-supplied scratch arrays.
subroutine mc22ad(n, col, value, nz, length, rows, cols, work, owner)
  implicit none
  integer, parameter :: i64 = selected_int_kind(18)
  integer(i64), intent(in) :: n, nz, rows(n), cols(n)
  integer(i64), intent(inout) :: col(nz), length(n)
  double precision, intent(inout) :: value(nz)
  integer(i64), intent(inout) :: work(n,2), owner(nz)
  integer(i64) :: i, k, first, last, j, head, pos, src, step, saved_col
  double precision :: saved

  if (nz <= 0 .or. n <= 0) return

  ! Preserve the old starts and lengths before overwriting length.
  work(1,1) = 1
  work(1,2) = length(1)
  do i = 2, n
    work(i,1) = work(i-1,1) + length(i-1)
    work(i,2) = length(i)
  end do

  ! Convert starts to displacements from new slots to old slots.
  first = 1
  do i = 1, n
    k = abs(rows(i))
    length(i) = work(k,2)
    if (length(i) == 0) cycle
    work(k,1) = work(k,1) - first
    last = first + length(i) - 1
    do j = first, last
      owner(j) = k
    end do
    first = last + 1
  end do

  ! Invert the column permutation in the retired length workspace.
  do i = 1, n
    work(abs(cols(i)),2) = i
  end do

  ! Follow each cycle, renumbering column indices as entries move.
  do head = 1, nz
    k = owner(head)
    if (k == 0) cycle
    pos = head
    saved_col = col(head)
    ! Fixed slots still need the column mapping after this block.
    move_values: block
      if (work(k,1) == 0) exit move_values
      saved = value(head)
      do step = 1, nz
        src = pos + work(k,1)
        if (src == head) exit
        value(pos) = value(src)
        col(pos) = work(col(src),2)
        pos = src
        k = owner(pos)
        owner(pos) = 0  ! Mark a consumed slot. The cycle head stays live.
      end do
      value(pos) = saved
    end block move_values
    col(pos) = work(saved_col,2)
  end do
end subroutine mc22ad
