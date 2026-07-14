import cv2
imagen = cv2.imread('figuras.jpg')
gray = cv2.cvtColor(imagen, cv2.COLOR_BGR2GRAY)
canny = cv2.Canny(gray, 10, 150)
canny = cv2.dilate(canny, None, iterations=1)
canny = cv2.erode(canny, None, iterations=1)

#variable para contar contornos
cnts,_ = cv2.findContours(canny, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)

#cv2.drawContours(imagen, cnts, -1, (0,255,0),2)

#Ciclo para ir detectando cada uno de los vortices y colocarlos en la variable c
for c in cnts:
    epsilon = 0.01*cv2.arcLength(c,True)
    approx = cv2.approxPolyDP(c, epsilon, True)

    print(len(approx))

    x, y, w, h = cv2.boundingRect(approx)
    #Diferenciar un cuadrado de un rectangulo

    #if para dependiendo del vorice o de los vortices saaber que imagen tengo
    if len(approx) == 4:
        aspect_ratio = float(w)/h
        if aspect_ratio == 1:
            cv2.putText(imagen, 'Cuadrado', (x, y-5), 1, 1.5, (0,255,0), 2)
        else:
            cv2.putText(imagen, 'Rectangulo', (x, y-5), 1, 1.5, (0,255,0), 2)
    
    if len(approx) == 5:
        cv2.putText(imagen, 'Pentagono', (x, y-5), 1, 1.5, (0,255,0), 2)

    if len(approx) == 6:
        cv2.putText(imagen, 'Hexagono', (x, y-5), 1, 1.5, (0,255,0), 2)

    if len(approx) >= 13:
        cv2.putText(imagen, 'Circulo', (x, y-5), 1, 1.5, (0,255,0), 2)

    if len(approx) == 3:
        cv2.putText(imagen, 'Triangulo', (x, y-5), 1, 1.5, (0,255,0), 2)

    cv2.drawContours(imagen, [c], -1, (0,255,0), 2)
    cv2.imshow('Contornos encontrados', imagen)

#cv2.imshow('Figuras', imagen)
#cv2.imshow('figura gris',canny)
cv2.waitKey(0)
cv2.destroyAllWindows()
