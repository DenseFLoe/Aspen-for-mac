! Strongly connected components in a directed graph, one-based adjacency.
! Vertex v has degree(v) neighbors starting at first(v) in edge.
! All eleven arguments are distinct and passed by reference.
subroutine mc13e(n, edge, capacity, first, degree, order, starts, count, low, rank, parent)
  implicit none
  integer, parameter :: k = selected_int_kind(18)
  integer(k), intent(in) :: n, capacity, edge(capacity), first(n), degree(n)
  integer(k), intent(inout) :: order(n), starts(n), count, low(n), rank(n), parent(n)
  integer(k) :: root, v, w, depth, step, last, j, pos, done, i, limit

  done = 0
  count = 0
  limit = 2*n - 1
  do i = 1, n
    rank(i) = 0
    order(i) = degree(i) - 1
  end do

  roots: do root = 1, n
    if (rank(root) /= 0) go to 90
    v = root
    depth = 1
    low(v) = depth
    rank(v) = depth
    starts(n) = v
    walk: do step = 1, limit
      if (order(v) < 0) go to 40
        last = first(v) + degree(v) - 1
        do j = last - order(v), last
          w = edge(j)
          if (rank(w) /= 0) go to 30
            order(v) = last - j - 1
            parent(w) = v
            v = w
            depth = depth + 1
            low(v) = depth
            rank(v) = depth
            starts(n+1-depth) = v
            go to 80
30        low(v) = min(low(v), low(w))
        end do
        order(v) = -1
40    if (low(v) < rank(v)) go to 70
        count = count + 1
        j = done + 1
        do pos = n+1-depth, n
          w = starts(pos)
          low(w) = n + 1
          done = done + 1
          rank(w) = done
          if (w == v) go to 60
        end do
60      depth = n - pos
        starts(count) = j
        if (depth /= 0) go to 70
        if (done < n) go to 90
        go to 100
70    w = v
      v = parent(w)
      low(v) = min(low(v), low(w))
80    continue
    end do walk
90  continue
  end do roots
100 continue

  do i = 1, n
    order(rank(i)) = i
  end do
end subroutine mc13e
