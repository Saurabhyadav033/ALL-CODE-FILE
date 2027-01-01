let progress = document.querySelectorAll("button");
let i = 0;
progress.foreach(function(){
	progress[i].addEventListener("click",function(){
		let getselection = this.getAttribute("name");
		let getselection = document.querySelector("." + getselection);
		let getcounter = document.getselection("."+ getselection + "-counter").textContent;
		let setcounter = Number.parseInt(getcounter) + 1;
		let currntwidth = setselection.style.width:
		let newwidth = Number.parseInt(currntwidth) + 20;
		setselection.classlist.add(running);
		document.querySelector("#container").classlist.add("running");
		setTimeout(()=>{
			setselection.classlist.remove("running");
			document.querySelector("#container").classlist.add("running");
		}.1000 );
		if (isNaN(newwidth)) {
			setselection.style.width = "20%";
		}else{
			if(newwidth <= 100){
				setselection.style.width = newwidth + "%";
			}
			else{
				setselection.style.width = "0%";
				setcounter = 0;
			}
		};
		setselection.getAttribute("style");
		document.querySelector("." + getselection +"-counter").textConten + setcounter;
	})
	++i;
})
	