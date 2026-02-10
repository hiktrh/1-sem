document.getElementById("reg").addEventListener("click", function()
 {event.preventDefault(); 
  let someText = "";
  let name = document.getElementById("name").value;
  someText += "Имя: " + name + " ";
  
  let surname = document.getElementById("surname").value;
  someText += "Фамилия: " + surname + " ";
  
  let fathname = document.getElementById("fathname").value;
  someText += "Отчество: " + fathname + " ";
  
  let age = document.getElementById("age").value;
  someText += "Возраст: " + age + " ";
  
  let gender = document.querySelectorAll('input[name="gender"]:checked');
  someText += "Пол: " + Array.from(gender).map(g => g.parentNode.textContent.trim()).join(", ") + " ";
  
  let mail = document.getElementById("mail").value;
  someText += "Email: " + mail + " ";
  
  let country = document.getElementById("country").value;
  someText += "Страна проживания: " + country + " ";
  
  let source = document.getElementById("source").value;
  someText += "Откуда вы узнали о нас: " + source + " ";
  
  let date = document.getElementById("date").value;
  someText += "Дата заполнения: " + date;

  let textElement = document.createElement("p");
  textElement.innerText = someText;
  document.body.append(textElement);
});