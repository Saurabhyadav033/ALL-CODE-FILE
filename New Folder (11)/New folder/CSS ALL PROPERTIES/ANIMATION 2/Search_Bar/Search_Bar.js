function searchToggle(obj,evt){
	var container = $(obj).closest('.search-wrapper');
	if(!container.hasclass('active')){
		container.addClass('active');
		evt.preventDefault();
	}
	else if (container.hasclass('active') && $ (obj).closest('.input-holder').length == 0)
		{ container.removeClass('active'); 
	container.find('.search-input').val('');

}}