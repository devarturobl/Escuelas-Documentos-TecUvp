SELECT Country, City FROM Customers
WHERE NOT Country='Germany' and not Country='Argentina'
ORDER BY Country, City desc;