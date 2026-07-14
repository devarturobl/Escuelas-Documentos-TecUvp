import cv2
captura = cv2.VideoCapture('videoSalida.avi')

while(captura.isOpened()):
    ret,imagen=captura.read()
    if ret == True:
        #abrimos una venta con la imagen
        cv2.imshow('Ventana Video',imagen)
      
        if cv2.waitKey(25) & 0xFF == ord('s'):
            break
    else: break
    
captura.release()
cv2.destroyAllWindows()
