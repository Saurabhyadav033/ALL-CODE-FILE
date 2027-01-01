var password =
document.getElementById('fakepassword');
var toggler = 
document.getElementById('toggler');
showhidepassword = () => {
	if (password.type == 'password'){
		password.setAttribute('type','text');
		toggler.classList.add('fa-eye-slash');
	}else{
		toggler.classList.remove('fa-eye-slash');
		password.setAttribute('type','password')
	}
};
toggler.addEventListener('click',showhidepassword);