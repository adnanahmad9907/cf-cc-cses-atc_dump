\documentclass[a4paper, 12pt] { article }
\usepackage { amsmath }
\usepackage { booktabs }
\usepackage { geometry }
\usepackage { array }
\usepackage { setspace }
\geometry{margin = 1in}
\setstretch{1.2}

\begin
{
    document
}

\begin { center }
\Large \textbf { Q - Learning Example Solution }
\end { center }

\section*{Problem Statement}

Consider a simple grid-world environment with four states and two actions (\textit{Left, Right}). The agent starts in State 1. The rewards for each state-action pair are:

\begin{align*}
R(1, \text{Left}) &= -1, & R(1, \text{Right}) &= 0,\\
R(2, \text{Left}) &= -2, & R(2, \text{Right}) &= 1,\\
R(3, \text{Left}) &= 1,  & R(3, \text{Right}) &= 2,\\
R(4, \text{Left}) &= 0,  & R(4, \text{Right}) &= 3.
\end{align*}

The parameters for Q-Learning are:
\[
\alpha = 0.1, \quad \gamma = 0.9
\]
The agent follows pure exploitation (\(\varepsilon = 0\)), meaning it always selects the action with the highest Q-value (ties resolved by choosing \textit{Right}).

\section*
{
    Q - Learning Update Rule
}

\[
Q(s,a) \leftarrow Q(s,a) + \alpha \left[ R(s,a) + \gamma \max_{a'} Q(s',a') - Q(s,a) \right]
\]

\section*
    {
        Assumptions on State Transitions
    }

    \[
\begin { aligned }
        1:&\ \text { Left } \to 1, & \text { Right } \to 2
        2:&\ \text { Left } \to 1, & \text { Right } \to 3
        3:&\ \text { Left } \to 2, & \text { Right } \to 4
        4:&\ \text { Left } \to 3, & \text { Right } \to 4
\end { aligned }
\]

\section *{Initialization}

        All Q -
        values are initialized to zero :
\[Q_0(s, a) = 0, \ \forall s, a
\]

\begin
    {
        center
    }
    \begin{tabular} { c | c | c }
    \toprule
        State(s) &
        Q(s, Left) & Q(s, Right)\\
\midrule 1 & 0 & 0\ 2 & 0 & 0\ 3 & 0 & 0\ 4 & 0 & 0\\
\bottomrule
\end { tabular }
    \end { center }

    \section *{Iteration 1}

\textbf{Step 1 : State 1}\ Action chosen : Right(tie)\\
\[Q(1, \text{Right}) = 0 + 0.1 [0 + 0.9 \times \max(0, 0) - 0] = 0
\]

\textbf{Step 2 : State 2}\ Action chosen : Right(tie)\\
\[Q(2, \text{Right}) = 0 + 0.1 [1 + 0.9 \times 0 - 0] = 0.1
\]

\textbf{Step 3 : State 3}\ Action chosen : Right(tie)\\
\[Q(3, \text{Right}) = 0 + 0.1 [2 + 0.9 \times 0 - 0] = 0.2
\]

\textbf{Step 4 : State 4}\ Action chosen : Right(tie)\\
\[Q(4, \text{Right}) = 0 + 0.1 [3 + 0.9 \times 0 - 0] = 0.3
\]

\textbf{Q - Table after Iteration 1}
\begin
    {
        center
    }
    \begin{tabular} { c | c | c }
    \toprule
        State(s) &
        Q(s, Left) & Q(s, Right)\\
\midrule 1 & 0 & 0\ 2 & 0 & 0.1\ 3 & 0 & 0.2\ 4 & 0 & 0.3\\
\bottomrule
\end { tabular }
    \end { center }

    \section *{Iteration 2}

\textbf{Step 1 : State 1}\ Action : Right(\(Q = 0\))\\
\[Q(1, \text{Right}) = 0 + 0.1 [0 + 0.9 \times \max(0, 0.1) - 0] = 0.009
\]

\textbf{Step 2 : State 2}\ Action : Right(since \(Q(2, Right) = 0.1 > Q(2, Left) = 0\))\\
\[Q(2, \text{Right}) = 0.1 + 0.1 [1 + 0.9 \times 0.2 - 0.1] = 0.1 + 0.108 = 0.208
\]

\textbf{Step 3 : State 3}\ Action : Right(\(Q(3, Right) = 0.2 > Q(3, Left) = 0\))\\
\[Q(3, \text{Right}) = 0.2 + 0.1 [2 + 0.9 \times 0.3 - 0.2] = 0.2 + 0.1 [2.07] = 0.407
\]

\textbf{Step 4 : State 4}\ Action : Right(\(Q(4, Right) = 0.3 > Q(4, Left) = 0\))\\
\[Q(4, \text{Right}) = 0.3 + 0.1 [3 + 0.9 \times 0.3 - 0.3] = 0.3 + 0.297 = 0.597
\]

\textbf{Q - Table after Iteration 2}
\begin
    {
        center
    }
    \begin{tabular} { c | c | c }
    \toprule
        State(s) &
        Q(s, Left) & Q(s, Right)\\
\midrule 1 & 0 & 0.009\ 2 & 0 & 0.208\ 3 & 0 & 0.407\ 4 & 0 & 0.597\\
\bottomrule
\end { tabular }
    \end { center }

    \section *{Final Result}

    After two iterations,
        the Q - values converge towards the optimal policy of always moving \textit{Right}.The final Q - values are :

\[
\boxed {
            \begin{aligned} Q(1, \text{Right}) &= 0.009\ Q(2, \text{Right}) &= 0.208\ Q(3, \text{Right}) &= 0.407\ Q(4, \text{Right}) &= 0.597
\end { aligned }
        }
\]

\end
    {
        document
    }
