/*Select con WHERE me permirte extraer registros de una tabla
mediante un filtro o condición nota IN SE OCUPA PARA ESPECIFICAR
QUE INCLUYA UN REGISTRO ESPECIAL*/
/*Ejemplo13 Mostrar LOS CLIENTES DE MADRID Y BERLIN*/
SELECT * FROM customers WHERE CITY IN ('MADRID', 'BERLIN');