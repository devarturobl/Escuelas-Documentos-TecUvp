SELECT Employees.Employeeid, Employees.Firstname,
COUNT(Orders.OrderID) AS NumberOfOrders
FROM Orders LEFT JOIN Employees
ON Orders.EmployeeID = Employees.EmployeeID
GROUP BY Firstname;