import cv2
import numpy

#Declaramos variable y usamos cv2.CascadeClasifier(Libreria estan en el openCV)
rostros = cv2.CascadeClassifier('haarcascade_frontalface_default.xml')

imagen = cv2.imread('rostros.jpg')
gray = cv2.cvtColor(imagen, cv2.COLOR_BGR2GRAY)

#Funcion de deteccion de rostos
caras = rostros.detectMultiScale(gray,
    scaleFactor=1.1,
    minNeighbors=5,
    minSize=(30,30),
    maxSize=(0,200))

#Ciclo para crear los rectangulos de rostros detectados
for(x,y,w,h) in caras:
    cv2.rectangle(imagen,(x,y),(x+w,y+h),(0,255,0),2)

cv2.imshow('Venta Imagen',imagen)
cv2.waitKey(0)
cv2.destroyAllWindows()
