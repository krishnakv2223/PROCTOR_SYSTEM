async function startCamera() {
    try {
        const stream = await navigator.mediaDevices({ video : true });
        const videoElement = document.getElementById('camera');
        videoElement.srcObject = stream;

        document.getElementById('status').textContent = 'Camera is active';
    } catch (error) {
        alert("No camera detected! Please connect a camera to proceed.");
        document.getElementById('status').textContent = "No camera detected!";
    }
}

window.onblur = function () {
    alert("You have navigated away from the test window. Please return!");
};

window.onload = startCamera;