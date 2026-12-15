! Expand a triangular sparse matrix to symmetric compressed columns in place.
! One-based, disjoint arguments. ptr(1)=1. Reserve 2*nnz-diagonals slots.
! Every occurrence is retained. With values=.false., a is untouched.
subroutine mc34ad(n, row, ptr, values, a, work)
  implicit none
  integer, parameter :: k = selected_int_kind(18)
  integer(k), intent(in) :: n
  integer(k), intent(inout) :: row(*), ptr(n+1), work(n)
  logical, intent(in) :: values
  double precision, intent(inout) :: a(*)
  integer(k) :: col, j, i, diagonal, old_end, new_end, boundary, first, last, dest, length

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
  boundary = new_end
  do col = n, 1, -1
    last = old_end
    old_end = ptr(col)
    length = last - old_end
    dest = boundary
    if (values) then
      do j = last-1, old_end, -1
        dest = dest - 1
        a(dest) = a(j)
        row(dest) = row(j)
      end do
    else
      do j = last-1, old_end, -1
        dest = dest - 1
        row(dest) = row(j)
      end do
    end if
    boundary = boundary - work(col)
    ptr(col) = dest
    work(col) = length
  end do

  ! Prepend each mirror, leaving diagonal entries unpaired.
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
