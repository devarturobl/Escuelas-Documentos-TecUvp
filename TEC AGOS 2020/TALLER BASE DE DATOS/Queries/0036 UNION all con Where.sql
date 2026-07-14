SELECT City, Country FROM Customers
WHERE Country='Germany'
UNION all
SELECT City, Country FROM Suppliers
WHERE Country='Germany'
ORDER BY City;