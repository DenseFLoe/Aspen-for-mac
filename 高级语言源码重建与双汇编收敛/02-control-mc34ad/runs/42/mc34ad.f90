! Expand a lower triangular sparse matrix to symmetric compressed columns in place.
! One-based, disjoint arguments. ptr(1)=1. Reserve 2*nnz-diagonals slots.
! n >= 0. Monotone pointers. Entries in column c have c <= row <= n.
! Use representable signed 64-bit index expressions, including partial sums.
! On return work holds original column lengths. ptr(n+1) is the new end.
! Every occurrence is retained. With values=.false., a is untouched.
subroutine mc34ad(n, row, ptr, values, a, work)
  implicit none
  integer, parameter :: k = selected_int_kind(18)
  integer(k), intent(in) :: n
  integer(k), intent(inout) :: row(*), ptr(n+1), work(n)
  logical, intent(in) :: values
  double precision, intent(inout) :: a(*)
  integer(k) :: col, j, i, diagonal, old_end, new_end, output_end, first, last, dest, length, source_end

  ! Count both original slots and incoming mirrors, excluding the diagonal.
  old_end = ptr(n+1)
  do col = 1, n
    work(col) = 0
  end do
  diagonal = 0
  do col = 1, n
    first = ptr(col)
    last = ptr(col+1) - 1
    work(col) = work(col) + last - first + 1
    do j = first, last
      i = row(j)
      if (i /= col) then
        work(i) = work(i) + 1
      else
        diagonal = diagonal + 1
      end if
    end do
  end do

  ! Move originals into the suffix of each enlarged column.
  new_end = 2*old_end - 1 - diagonal
  output_end = new_end
  do col = n, 1, -1
    first = ptr(col)
    ! Save the exclusive source end before retiring this column.
    source_end = old_end
    length = source_end - first
    old_end = first
    dest = output_end
    ! Convert to an inclusive bound. Backward copying protects overlap.
    last = source_end - 1
    if (values) then
      do j = last, first, -1
        dest = dest - 1
        a(dest) = a(j)
        row(dest) = row(j)
      end do
    else
      do j = last, first, -1
        dest = dest - 1
        row(dest) = row(j)
      end do
    end if
    output_end = output_end - work(col)
    ptr(col) = dest
    work(col) = length
  end do

  ! A mirror targets a larger column already scanned. Its reserved prefix
  ! grows from right to left. Never rescan mirrors or duplicate a diagonal.
  do col = n, 1, -1
    first = ptr(col)
    last = first + work(col) - 1
    do j = first, last
      i = row(j)
      if (i == col) cycle
      ptr(i) = ptr(i) - 1
      if (values) a(ptr(i)) = a(j)
      row(ptr(i)) = col
    end do
  end do
  ptr(n+1) = new_end
end subroutine mc34ad
