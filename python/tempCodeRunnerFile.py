def lagrange_interpolation(x, points):
    
    n = len(points)
    result = 0.0
    for i in range(n):
        xi, yi = points[i]
        term = yi
        for j in range(n):
            if i != j:
                xj, yj = points[j]
                term *= (x - xj) / (xi - xj)
        result += term
    return result


points = [(1, 2), (2, 5), (4, 3), (5, 10)]


x_interpolate = 2.5
y_interpolated = lagrange_interpolation(x_interpolate, points)

print("Interpolated value of y at x = 2.5:", y_interpolated)
