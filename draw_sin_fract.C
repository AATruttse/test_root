void draw_sin_fract(char* _file_name, float _min = 0.0, float _max = 10.0) {
	TCanvas* c1 = new TCanvas("c1", "c1", 800, 600);
	TF1* f1 = new TF1("f1", "sin(x)/x", _min, _max);
	f1->SetLineColor(kBlue);
	f1->Draw();
	c1->SaveAs(_file_name);
}
