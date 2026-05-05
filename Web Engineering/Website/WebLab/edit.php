<?php 
require 'config.php'; 
 
$id = $_GET['id']; 
 
$stmt = $pdo->prepare("SELECT * FROM books WHERE id = ?"); 
$stmt->execute([$id]); 
$book = $stmt->fetch(); 
 
if ($_SERVER['REQUEST_METHOD'] == 'POST') {    $title  = $_POST['title']; 
   $author = $_POST['author']; 
   $price  = $_POST['price']; 
 
   $stmt = $pdo->prepare("UPDATE books SET title=?, author=?, price=? 
WHERE id=?"); 
   $stmt->execute([$title, $author, $price, $id]); 
 
   header("Location: index.php"); 
   exit(); 
} 
?> 
<form method="POST"> 
   <h2>Edit Book</h2> 
   Title: <input type="text" name="title" value="<?= 
htmlspecialchars($book['title']) ?>" required><br><br> 
   Author: <input type="text" name="author" value="<?= 
htmlspecialchars($book['author']) ?>" required><br><br> 
   Price: <input type="number" step="0.01" name="price" value="<?= 
$book['price'] ?>" required><br><br> 
   <button type="submit">Update</button> 
</form> 
