#include "config.h"

void draw_sin_fract(char* _file_name, float _min = F_MIN_LIMIT, float _max = F_MAX_LIMIT) {
	TCanvas* c1 = new TCanvas("c1", "c1", N_H_SIZE, N_V_SIZE);
	TF1* f1 = new TF1("f1", "sin(x)/x", _min, _max);
	f1->SetLineColor(kGreen);
	f1->Draw();
	c1->SaveAs(_file_name);
}
