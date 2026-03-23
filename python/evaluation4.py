from scipy.optimize import minimize


distances = [10, 15, 20, 25, 30, 35, 40, 45, 50, 55]


def objective_function(counts):
    total_distance = 0
    for i in range(len(counts)):
        if i < len(distances):  
            total_distance += distances[i] * counts[i]
    return total_distance

def constraint1(counts):
    return sum(counts[:5]) - 5  

def constraint2(counts):
    return sum(counts[2:]) - 3  

initial_guess = [0] * 10  
bounds = [(0, None)] * 10  
result = minimize(objective_function, initial_guess, bounds=bounds, constraints=({'type': 'ineq', 'fun': constraint1},
                                                                                   {'type': 'ineq', 'fun': constraint2}))

for i, count in enumerate(result.x):
    if count > 0:
        if i < 5:
            print(f"Trucks assigned to Route {i+1}: {int(count)}")
        else:
            print(f"Vans assigned to Route {i-4}: {int(count)}")
print("Total distance traveled:", result.fun)
