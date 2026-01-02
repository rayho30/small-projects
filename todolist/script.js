const input = document.getElementById("taskInput");
const addBtn = document.getElementById("addBtn");
const taskList = document.getElementById("taskList");

addBtn.addEventListener("click", addTask);

function addTask() {
  if (input.value === "") {
    alert("Please enter a task");
    return;
  }

  const li = document.createElement("li");
  li.innerHTML = `
    <span>${input.value}</span>
    <button class="delete">Delete</button>
  `;

  taskList.appendChild(li);
  input.value = "";

  // Mark complete
  li.querySelector("span").addEventListener("click", () => {
    li.style.textDecoration = "line-through";
  });

  // Delete task
  li.querySelector(".delete").addEventListener("click", () => {
    li.remove();
  });
}
