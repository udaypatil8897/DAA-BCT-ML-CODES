
// //SPDX-License-Identifier: UNLICENSED
// pragma solidity ^0.8.0;

// contract StudentData{
//     struct Student{
//         string name;
//         uint rollno;
//     }

//     Student[] public studentArr;

//     function addStudent(string memory name,uint rollno) public{
//         for(uint i=0;i<studentArr.length;i++){
//             if(studentArr[i].rollno==rollno){
//                 revert("Student with roll no already exists!");
//             }
//         }
//         studentArr.push(Student(name,rollno));
//     }

//     function displayAllStudents() public view returns(Student[] memory){
//         return studentArr;
//     }

//     function getStudentByIndex(uint index) public view returns(Student memory){
//         require(index<studentArr.length || index > studentArr.length,"Index out of bound");
//         return studentArr[index];
//     }

//     function getLengthOfStudents() public view returns(uint){
//         return studentArr.length;
//     }


// }




// ///bank
// // SPDX-License-Identifier: MIT
// pragma solidity ^0.8.19;

// contract Bank {
//     mapping(address => uint256) public balances;

//     // Deposit money into bank
//     function deposit() public payable {
//         balances[msg.sender] += msg.value;
//     }

//     // Withdraw money
//     function withdraw(uint256 amount) public {
//         require(balances[msg.sender] >= amount, "Insufficient balance");
//         payable(msg.sender).transfer(amount);
//         balances[msg.sender] -= amount;
//     }

//     // Check balance of the customer
//     function getBalance() public view returns (uint256) {
//         return balances[msg.sender];
//     }
// }
