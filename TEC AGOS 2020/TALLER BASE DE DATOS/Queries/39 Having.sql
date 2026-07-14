SELECT COUNT(CustomerID) as NumCustomers, Country FROM Customers
GROUP BY Country HAVING COUNT(CustomerID) >= 5;