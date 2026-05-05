<?php 
require 'config.php'; 
 
if ($_SERVER['REQUEST_METHOD'] == 'POST') { 
   $title  = $_POST['title']; 
   $author = $_POST['author']; 
   $price  = $_POST['price']; 
 
   $stmt = $pdo->prepare("INSERT INTO books (title, author, price) VALUES 
(?, ?, ?)"); 
   $stmt->execute([$title, $author, $price]); 
 
   header("Location: index.php"); 
   exit(); 
} 
?> 
<form method="POST"> 
   <h2>Add Book</h2> 
   Title: <input type="text" name="title" required><br><br> 
   Author: <input type="text" name="author" required><br><br> 
   Price: <input type="number" step="0.01" name="price" required><br><br> 
   <button type="submit">Add Book</button> 
</form> 
