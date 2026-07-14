/*Select con WHERE me permirte extraer registros de una tabla
mediante un filtro o condición nota LIKE se emplea para cadenas que
inicie con una letra o palabra, que incluyan una letra o palabra y que terminen
con una letra o palabra*/
/*Ejemplo12 Mostrar LOS PRODUCTOS QUE CUESTEN TERMINEN CON LA LETRA S*/
SELECT ProductName FROM products WHERE ProductName LIKE'%S';