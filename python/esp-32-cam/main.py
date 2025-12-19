import cv2
from cvzone.PoseModule import PoseDetector
import pyglet.media
import os
import requests

# Initialize and start realtime video capture
#cam = cv2.VideoCapture('http://192.168.1.24/mjpeg/1') # esp32cam
cam = cv2.VideoCapture(0) #webcam

#Camera Failed
if not cam.isOpened():
    print("Camera can't open!!!")
    exit()

#Pose And Music
detector = PoseDetector()
sound = pyglet.media.load("alarm.wav", streaming=False)
people = False
img_count, breakcount = 0, 0

#Recognition
recognizer = cv2.face.LBPHFaceRecognizer_create()
recognizer.read('trainer/trainer.yml')
cascadePath = "haarcascade_frontalface_default.xml"
faceCascade = cv2.CascadeClassifier(cascadePath)
font = cv2.FONT_HERSHEY_SIMPLEX

#iniciate id counter
id = 0

# names related to ids: example ==> Marcelo: id=1,  etc
names = ['None', 'Marcelo', 'Paula', 'Ilza', 'Z', 'W']


#Saves image and send telegram
path = 'E:/python/esp-32-cam/img/' #Replace your path directory
#E:\python\esp-32-cam\img
url   = 'https://api.telegram.org/bot'
token = "5317516853:AAGq9eWb3F_dT5q0_dPwyzcecNs8rCM8rFo" #Replace Your Token Bot
chat_id = "5185334202" #Replace Your Chat ID
caption = "People Detected!!! HURA"

# Define min window size to be recognized as a face
minW = 0.1*cam.get(3)
minH = 0.1*cam.get(4)

while True:
    success, img = cam.read()
    img = detector.findPose(img, draw=False)
    lmList, bboxInfo = detector.findPosition(img, bboxWithHands=False)

    img_name = f'image_{img_count}.png'

    gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)


    if bboxInfo:
        cv2.rectangle(img, (120, 20), (470, 80), (0, 0, 255), cv2.FILLED)
        cv2.putText(img, "PEOPLE DETECTED!!!", (130, 60),
                    cv2.FONT_HERSHEY_PLAIN, 2, (255, 255, 255), 2)
        breakcount += 1

        if breakcount >= 30:
            if people == False:
                print("HAHA")


