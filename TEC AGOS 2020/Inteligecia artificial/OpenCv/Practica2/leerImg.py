#Programa para leer y guardar una imagen con cv2
#Libreria
import cv2
#Leer imagen con imread si le ponemos , 0 se pone en escala gris
imagen = cv2.imread('python.png', 0)
#Mostrar imagene en ventana imshow
cv2.imshow('Leer imagen',imagen)

#Guardar una imagen solo llamamos imwrite
cv2.imwrite('gris.jpg',imagen)

#Pausa hasta precionar cualquier tecla
cv2.waitKey(0)
#Cerrar ventana
cv2.destroyAllWindows()


