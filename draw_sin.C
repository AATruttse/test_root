void draw_sin(char* _file_name) {
	TCanvas* c1 = new TCanvas("c1", "c1", 800, 600);
	//TF1* f1 = new TF1("f1", "sin(x)", 0.0, 20.0);
	TF1* f1 = new TF1("f1", "sin(x)/x", 0.0, 20.0);
	f1->Draw();
	c1->SaveAs(_file_name);
}
