#Trabajar con video en openCv
import cv2  

#Capturar la imagen desde la webCam
captura = cv2.VideoCapture(0)

#Segunda parte esto es hasta que vemos el video
#Gravar un Video
#Se usa cv2.VideoWriter con 4 parametros el nombre video, la codificación, los fps y el tamaño
salida = cv2.VideoWriter('videoSalida.avi',cv2.VideoWriter_fourcc(*'XVID'),20.0,(640,480))


#Ciclo para el tiempo de video en ventana
while(captura.isOpened()):
    #ponemos 2 variables ret que es un boleano para saver que hay imagen
    #que la camara inicio e imagen para tener los datos de la imagen
    ret,imagen=captura.read()
    if ret == True:
        #abrimos una venta con la imagen
        cv2.imshow('Ventana Video',imagen)
        
        #segunda parte gravar la salida con write
        salida.write(imagen)
        #ponemos una condición de termino de ciclo esta siempre es asi
        if cv2.waitKey(1) & 0xFF == ord('s'):
            break

#Finaliza la variable con release
captura.release()

#Segunda parte finalizar salida
salida.release()

cv2.destroyAllWindows()

##Para ver el video ejecutamos el programa verVideoOpenCv
