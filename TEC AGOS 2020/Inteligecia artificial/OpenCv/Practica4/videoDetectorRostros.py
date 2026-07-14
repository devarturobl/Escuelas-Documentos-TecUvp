import cv2
import numpy

#Varible para iniciar camara
cap = cv2.VideoCapture(0)

#Declaramos variable y usamos cv2.CascadeClasifier(Libreria estan en el openCV)
faceClassif = cv2.CascadeClassifier('haarcascade_frontalface_default.xml')

#Ciclo para la captura de imagenes del video
while True:
    ret,frame = cap.read()
    gray = cv2.cvtColor(frame, cv2.COLOR_BGR2GRAY)

    faces = faceClassif.detectMultiScale(gray, 1.3, 5)

    for (x,y,w,h) in faces:
        cv2.rectangle(frame, (x,y), (x+w,y+h), (0,255,0), 2)

        cv2.imshow('Reconociemdo Rostros',frame)

        if cv2.waitKey(1) & 0xFF == ord('s'):
            break

cap.realase()
cv2.destroyAllWindows()
