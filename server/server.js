const http = require('http');
const fs = require('fs');
const path = require('path');

const server = http.createServer((req, res) => {
    if (req.method === 'GET' && req.url === '/') {
        fs.readFile(path.join(__dirname, '../frontend/index.html'), 'utf-8', (err, data) => {
            if (err) {
                res.statusCode = 500;
                res.end('Error loading page');
                return;
            }
            res.statusCode = 200;
            res.setHeader('Content-Type', 'text/html');
            res.end(data);
        });
    } else if (req.method === 'GET' && req.url.endsWith(".js")) {
        const filePath = path.join(__dirname, '../frontend', req.url);
        fs.readFile(filePath, 'utf-8', (err, data) => {
            if (err) {
                res.statusCode = 500;
                res.end('Error loading script');
                return;
            }
            res.statusCode = 200;
            res.setHeader('Content-Type', 'application/javascript');
            res.end(data);
        });
    }
});

server.listen(8080, () => {
    console.log('Server running at http://localhost:8080');
})