Here’s a step-by-step explanation of how to set up, run, and test the proctoring system implemented using core JavaScript. The explanation covers both the frontend and the optional backend (Node.js logging server).
________________________________________
Step 1: Prerequisites
1.	For Frontend:
–	A modern browser (Google Chrome, Mozilla Firefox, Microsoft Edge, etc.) that supports WebRTC.
2.	For Backend (Optional Logging Server):
–	Install Node.js on your system. You can download it from Node.js Official Website.
________________________________________
Step 2: Folder Structure
Ensure the project is organized as follows:
proctor-system/
|
|--backend/
|   |-camera_utils.c
|   |-camera_utils.h
|   |-logger.c
|   |-logger.h
|   |-MakeFile
|   |-proctor.c
|   |-task_utils.c
|   |-task_utils.h
├── frontend/
│   ├── index.html      
│   ├── script.js       
│   ├── style.css       
├── server/
│   ├── server.js       
├── logs/
│   ├── event_log.txt   
________________________________________
Step 3: Running the Frontend
Option 1: Directly Open in Browser
1.	Navigate to the frontend/ directory.
2.	Double-click on index.html to open it in your default browser.
–	Alternatively, right-click the file, select Open With, and choose your preferred browser.
Option 2: Serve Using a Local Server (Recommended)
Serving the files through a local server can avoid issues with browser security policies (e.g., blocking webcam access from file:// URLs).
1.	Use a simple HTTP server built into Python or Node.js.
 	Python Example:
 	cd frontend
python3 -m http.server 8000
–	Open http://localhost:8000 in your browser.
 	Node.js Example:
–	Install the http-server package globally:
 	npm install -g http-server
–	Run the server:
 	cd frontend
http-server -p 8000
–	Open http://localhost:8000 in your browser.
________________________________________
Step 4: Running the Backend Logging Server (Optional)
If you want to log events like “focus lost” or “key blocked” to a file, follow these steps:
1.	Navigate to the server/ directory:
 	cd server
2.	Start the server:
 	node server.js
–	The server will start running on http://localhost:3000.
3.	Ensure the browser and server are on the same network.
–	The JavaScript code will automatically send logs to the backend server if it is running.
4.	Logs will be saved to:
 	logs/event_log.txt
________________________________________
Step 5: Testing the System
Webcam Access:
•	When the index.html loads, the webcam feed will start automatically.
•	If the camera is unavailable, an alert will notify you.
Focus Monitoring:
•	Switch to another browser tab or window.
•	You will see an alert: “You have switched away from the test window. Please return.” when the focus is lost.
Key Blocking:
•	Press keys like Alt+Tab, Ctrl+T, F5, or Escape.
•	The system will block these keys and show an alert: “The [key] key combination is blocked during the test.”
Logging (Optional):
•	If the server is running:
–	Focus loss and key-block events will be logged to the logs/event_log.txt file.
–	Open this file to verify the logs.
________________________________________
Step 6: Stopping the System
Frontend:
•	Close the browser tab where the proctoring system is running.
Backend Logging Server:
1.	Press Ctrl+C in the terminal where the Node.js server is running.
2.	The server will stop logging events.
________________________________________
Step 7: Example Workflow
1.	Start the Frontend:
–	Open index.html in a browser (or serve it locally using Python or Node.js).
2.	Start the Backend Logging Server (Optional):
–	Run the server.js file using Node.js.
3.	Use the System:
–	The webcam feed should display on the webpage.
–	Alerts will trigger for focus loss or blocked key combinations.
4.	Check Logs:
–	If the backend is running, open the logs/event_log.txt file to review the recorded events.
________________________________________
FAQ
Q1: What if the webcam doesn’t work?
•	Ensure your browser has permission to access the webcam.
–	In Chrome, go to chrome://settings/content/camera and check permissions for the site.
•	Verify that the webcam is functional on your device (e.g., using another app).
Q2: Why do I get a “CORS” error when trying to log events?
•	Ensure the Node.js logging server is running on http://localhost:3000.
•	The fetch call in script.js uses this server to log events.
Q3: How do I disable the logging server?
•	Simply comment out or remove the logEvent code in script.js that sends data to the server.
