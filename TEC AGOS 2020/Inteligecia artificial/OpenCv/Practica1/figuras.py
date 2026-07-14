#importamos la libreria del opencv a python
import cv2

#declaramos una variable de tipo imagen con origen
imagen = cv2.imread('figuras.jpg')

#Cambio propiedades de la imagen a escala de gris
gray = cv2.cvtColor(imagen, cv2.COLOR_BGR2GRAY)
canny = cv2.Canny(gray, 10, 150)

#Proceso para detectar contornos de una imagen
contorno,_ = cv2.findContours(canny, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)

#Proceso para dibujar los contornos parametros (imagen, varibe detectar contorno, tipo, color y grosor)
cv2.drawContours(imagen, contorno, -1, (0,255,0), 2)

#mostrar imagen en una ventana
cv2.imshow('Proyecto 1 - Figuras',imagen)
#cv2.imshow('Proyecto 1 - Figuras Gris', canny)

#pausa
cv2.waitKey(0)

#Terminar consola
cv2.destroyAllWindows()
