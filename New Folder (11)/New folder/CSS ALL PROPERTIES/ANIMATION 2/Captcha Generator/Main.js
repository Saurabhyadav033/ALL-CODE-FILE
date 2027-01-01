let captcha;
let alphabets = "AaBbCcDdEeFfGgHhIiJjKkLlMmNnOoPpQqRrSsTtUuVvWwXxYyZz";
let status = document.getElementById('status');
status.innerText = "captcha generator";
generate = () => {
	let first = alphabets[math.floor(math.random() * alphabets.length)];
	let second = math.floor(math.random() * 10);
	let third = math.floor(math.random() * 10);
	let fourth = alphabets[math.floor(math.random() * alphabets.length)];
	let fifth = alphabets[math.floor(math.random() * alphabets.length)];
	let sixth = math.floor(math.random() * 10);
captcha = first.toString()+second.toString()+third.toString()+fourth.toString()+fifth.toString()+sixth.toString();
document.getElementById('generated-captcha').value = captcha;
document.getElementById('entered-captcha').value = '';
status.innerText = "captcha generator"
}
check = () => {
	let uservalue = document.getElementById("entered-captcha").value;
	console.log(captcha);
	console.log(uservalue);
	if(uservalue == captcha){
		status.innerText = "correct!!"
	}else{
		status.innerText = "try again!!"
		document.getElementById("entered-captcha").value = '';
	}
}