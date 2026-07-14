#--importar la libreria del opencv
#import cv2
#--leer la imagen en una variable
#imagen = cv2.imread('figurasColores.png')

#--mostrar la imagen en una ventana
#cv2.imshow('Figuras Geometricas',imagen)
#--hacer una pausa hasta que precionen cualquie tecla
#cv2.waitKey(0)
#--Terminar la ejecución
#cv2.destroyAllWindows()

#import cv2
#imagen = cv2.imread('figurasColores.png')
#--cambiamos a escala de grises la imagen declaramos variable
#gray = cv2.cvtColor(imagen, cv2.COLOR_BGR2GRAY)
#--luego una variable canny por el metodo canny que usaremos
#canny = cv2.Canny(gray, 10, 150)

#cv2.imshow('Figuras Geometricas',imagen)
#--agregamos otra ventana para ver el resultado
#cv2.imshow('Figuras Geometricas Canny',canny)
#cv2.waitKey(0)
#cv2.destroyAllWindows()

#import cv2
#imagen = cv2.imread('figurasColores.png')
#gray = cv2.cvtColor(imagen, cv2.COLOR_BGR2GRAY)
#canny = cv2.Canny(gray, 10, 150)

#--vamos a detectar el contorno de las imagenes
#--declaramos una variable cnts esta tiene una ,_
#--esto por que recibira 2 parametros de la funcion cv2.findCouuntours esta
#--usa el modo y el metodo de contorno
#cnts,_ = cv2.findContours(canny, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)
#--para dibujar el contorno de la imagen usamos cv2.drawContours con los parametros
#--la imagen donde se dibujaran, los contornos encontrados tomados de la variable,
#--depues una parametro -1 que indica que se pinten todos los contornos, el color y
#--por ultimo el grosor
#cv2.drawContours(imagen, cnts, -1, (0,255,0), 2)

#cv2.imshow('Figuras Geometricas',imagen)
#cv2.imshow('Figuras Geometricas Canny',canny)
#cv2.waitKey(0)
#cv2.destroyAllWindows()

#import cv2
#imagen = cv2.imread('figurasColores.png')
#gray = cv2.cvtColor(imagen, cv2.COLOR_BGR2GRAY)
#canny = cv2.Canny(gray, 10, 150)

#cnts,_ = cv2.findContours(canny, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)
#--Comentamos esta linea para ahora con un for ir identificando cada imagen
#cv2.drawContours(imagen, cnts, -1, (0,255,0), 2)

#--declaramos una varable c que tomara el resultado de cnts que son los contornos encontrados
#for c in cnts:
    #Dibujamos los contornos pero ahora sera c la varable en lugar de cnts esta sera un arreglo
    #cv2.drawContours(imagen, [c], -1, (0,255,0), 2)
    #cv2.imshow('Contornos de figuras',imagen)
    #cv2.waitKey(0)

#--Comentamos las dos imagenes que teniamos    
#cv2.imshow('Figuras Geometricas',imagen)
#cv2.imshow('Figuras Geometricas Canny',canny)
#cv2.waitKey(0)
#cv2.destroyAllWindows()

import cv2
imagen = cv2.imread('segunda.jpg')
gray = cv2.cvtColor(imagen, cv2.COLOR_BGR2GRAY)
canny = cv2.Canny(gray, 10, 150)
canny = cv2.dilate(canny, None, iterations=1)
canny = cv2.erode(canny, None, iterations=1)

cnts,_ = cv2.findContours(canny, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)
#cv2.drawContours(imagen, cnts, -1, (0,255,0), 2)

for c in cnts:
    #Dentro del for vamos a identificar el epsilon y la proximidad
    #esto se usa para saber de que imagen se trata y reconocer si es cuadrado o triangulo
    #Declaramos las 2 variables y usamos arcLength y approxPolyDP

    epsilon = 0.01*cv2.arcLength(c,True)
    approx = cv2.approxPolyDP(c,epsilon,True)

    #Ahora imprimimos los valores de los vortices de cada imagen
    print(len(approx))
    
    #Por ultimo nos resta identificar cada imagen y escribir su nombre para ello usamos la propiedad
    #cv2.boundingRect esta nos dara las cordenadas x 'y' y ademas de el ancho w y el alto h por ultimo
    #comparamos los numeros que nos da len(approx) y escribimos texto con cv2.putText en sus cordenadas
    #putText ocupa como parametros image = cv2.putText(imagen, 'Texto', posicion, fuente, tamaño, color, grosor)

    x,y,w,h = cv2.boundingRect(approx)
    #esta variable servira para diferenciar cuadrado de rectangulo
    aspect_ratio = 1

    #if comensamos a comparar
    if len(approx)==3:
        cv2.putText(imagen,'Triangulo', (x,y-5),1,1.5,(0,255,0),2)
    
    if len(approx)==4:
        aspect_ratio = float(w)/h
        print('aspect_ratio= ', aspect_ratio)
        if aspect_ratio == 1:
            cv2.putText(imagen,'Cuadrado', (x,y-5),1,1.5,(0,255,0),2)
        else:
            cv2.putText(imagen,'Rectangulo', (x,y-5),1,1.5,(0,255,0),2)
    
    if len(approx)==5:
        cv2.putText(imagen,'Pentagono', (x,y-5),1,1.5,(0,255,0),2)
    
    if len(approx)==6:
        cv2.putText(imagen,'Hexagono', (x,y-5),1,1.5,(0,255,0),2)
    
    if len(approx)>10:
        cv2.putText(imagen,'Circulo', (x,y-5),1,1.5,(0,255,0),2)

    cv2.drawContours(imagen, [approx], -1, (0,255,0), 2)
    cv2.imshow('Contornos de figuras',imagen)
    cv2.waitKey(0)

#--Borramos hasta destroy nos van a aparecer encimados por ello
#--Agregamos estas lineas en la parte de arriba es para quitar los
#--contornos mal cerrados usa la imagen en negro para que veamos el cierre
#--Di no nos dimos cuenta que no cierran bien y por eso se enciman
#canny = cv2.dilate(canny, None, iterations=1)
#canny = cv2.erode(canny, None, iterations=1)    
cv2.destroyAllWindows()
