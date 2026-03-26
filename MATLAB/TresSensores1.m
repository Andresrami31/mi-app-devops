function Ft = TresSensores1(X)

A = X(1);
M = X(2);
B = X(3);

Y1 = max((1-B), min(M, (1-A)));
Y2 = 1-M;

Ft = 0.5*Y1 + 2.5*Y2;