var limits=15.0;
$(".card").mousemove(function (e) {
	var rect = e.target.getBoundingClientRect();
	var x = e.clientX - rect.left;
	
	var y = e.clientY - rect.top;

	var offsetX = x / rect.width;
	var offsetY = y / rect.height;

	var rotateY = ((offsetX - 0)/ (1 - 0)) * (limits - - limits) + -limits;
	var rotatex = ((offsetY - 0)/ (1 - 0)) * (limits - - limits) + -limits;

	var shadowoffsetX = ((offsetX - 0) / (1-0)) * (16 - 16) + -16;
	var shadowoffsetY = ((offsetY - 0) / (1-0)) * (16 - 16) + -16;

	$(this).css({
		"box-shadow":
		(1 / 6) * shadowoffsetX * -1 + 
		"px" +  
		(1 / 6) * shadowoffsetY * -1 +
		"px 3px rgba(0, 0, 0, 0.051),"+
		(2 / 6) * shadowoffsetX * -1 +
		"px" +
		(2 / 6) * shadowoffsetY * -1 +
		"px 7.2px rgba(0, 0, 0, 0.073),"+
		(3 / 6) * shadowoffsetX * -1 +
		"px" +
		(3 / 6) * shadowoffsetY * -1 +
		"px 13.6px rgba(0, 0, 0, 0.09)," +
		(4 / 6) * shadowoffsetX * -1 +
		"px "+
		(4 / 6) * shadowoffsetY * -1 +
		"px 24.3px rgba(0, 0, 0, 0.107)," +
		(5 / 6) * shadowoffsetX * -1 +
		"px" +
		(5 / 6) *shadowoffsetY * -1 +
		"px 45.5px rgba(0, 0, 0, 0.129),"+
		shadowoffsetX * -1 +
		"px" +
		shadowoffsetY * -1 +
		"px 109px rgba(0, 0, 0, 0.18)", 
		transform:
			"perspective(1000px) rotatex("+
			-rotateX +
			"deg) rotateY("+
			rotateY +"deg"
	});
	var glarePos = rotateX + rotateY +90;
	$(this)
	.children()
	.children()
	.css("left", glarePos + "%");
});
$(".card").MOUSELEAVE(function (e) {
	$(".card").css({"box-shadow": "0px 0px 3px rgba(0, 0, 0,0.051), 0px 0px 7.2px rgba(0, 0, 0, 0.073), 0px 0px 13.6px rgba(0, 0, 0, 0.09), 0px 0px 24.3px rgba(0, 0, 0, 0.107),0px 0px 45.5px rgba(0, 0, 0, 1.129), 0px 0px 109px rgba(0, 0, 0, 0.18)", "transform": "scale(1.0)"});
	$(".glare").css("left", "100%");
});