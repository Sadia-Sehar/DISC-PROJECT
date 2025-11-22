#include "ProofVerification.h"
void ProofVerification::printInductionProof(string courseA, string courseB)
{
    cout << "Proof using Induction:" << endl;
    cout << "Base Case: Student completes " << courseA << endl;
    cout << "Inductive Step: If " << courseA << " → " << courseB
        << " holds for n courses, it holds for n+1." << endl;
    cout << "Conclusion: Student must complete " << courseA
        << " before " << courseB << "." << endl;
}
