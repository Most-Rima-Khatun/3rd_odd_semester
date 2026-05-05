<?php
    require 'config.php';
    $stmt = $pdo->query("SELECT * FROM books ORDER BY id DESC");
    $books = $stmt->fetchAll();
?>
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Bookstore</title>
</head>
<body>
    <h2> Book List</h2>
    <a href="add.php">Add new book</a> <br><br>
    
   <table border="1" cellpadding="10"> 
       
<tr><th>ID</th><th>Title</th><th>Author</th><th>Price</th><th>Actions</th>
</tr> 
       <?php foreach($books as $book): ?> 
       <tr> 
           <td><?= $book['id'] ?></td> 
           <td><?= htmlspecialchars($book['title']) ?></td> 
           <td><?= htmlspecialchars($book['author']) ?></td> 
           <td><?= $book['price'] ?> $</td> 
           <td> 
               <a href="edit.php?id=<?= $book['id'] ?>"> Edit</a> | 
               <a href="delete.php?id=<?= $book['id'] ?>" onclick="return 
                confirm('Are you sure?')"> Delete</a> 
           </td> 
       </tr> 
       <?php endforeach; ?> 

    </table>    
</body>
</html>