REVIEW
==============================================================================================================
=== Know the Concepts

- Describe the fetch-execute cycle.

    'The CPU reads in instruction from memory one at a time and executes them.'

        - The Program counter holds the address of the next instruction.
        - the CPU fetches that instruction from memory.
        - The instruction Decoder interprets it.
        - The CPU retrieves the neccesary data.
        - The Arithmetic and Logic Unit executes the operation.
        - The is placed in a register or memory.

    [The CPU doesn't magically know what to execute next.]


- What is a register? How would computation be more difficult without registers?

    A register is itself a small, high-speed storage location.

    Whithout registers, computation would become much more difficult and inefficient
    because the CPU needs places to hold the values it's currently working on.

    As explaned in the book registers are like my desk. I keep the things I'm currently
    using there instead of constantly going to another place to get what I need.


- How do you represent numbers larger than 255?

    I would need to use more than one byte to represent larger numbers



- How big are the registers on the machines we will be using?

    four bytes long (computer's word size 32-bit x86 processors)


- How does a computer know how to interpret a given byte or set of bytes of memory?

    Depending on the instructions given the number(data) is interpreted in different ways


- What are the addressing modes and what are they used for?

    They are different types of finding and accessing data

        MODE            |  BASIC IDEA
        ----------------------------------------------
        - Immediate     |  Value is inside the instruction.
        - Register      |  Value is in a register.
        - Direct        |  Instruction specifies a memory address
        - Indexed       |  Base address + index x multiplier
        - Indirect      |  Register contains a memory address
        - Base pointer  |  Register address + fixed offset
        ------------------------------------------------


- What does the instruction pointer do?

    %eip on (32-bit x86)

    It stores the address of the next instruction.
    The CPU uses that address to know where to fetch the next instruction.


==============================================================================================================
=== Use the Concepts

- What data would you use in an employee record? How would you lay it out in memory?

    I would use ASCII. could use 2 blocks of 50 bytes for the name and adress and 2 blocks
    of 4 bytes long to store age and id number.
    or
    I could use something like the example given by the book using a pointer to the beginning
    of the employee name and using it to find the rest like start + 4, for the address and so on
    until I have all the data covered.(varible size)


- if I had the pointer the the beginning of the employee record above, and wanted to
access a particular piece of data inside of it, that addressing mode would I use?

    I think directly access mode.

- In base pointer addressing mode if you have register holding the value 3122, and
an offset of 20, what address would you be trying to access?

    3142


- In indexed addressing mode, if the base address is 6512, the index register has a
5, and the multiplier is a 4, what address would you be trying to access?

    6532



- In indexed addressing mode, if the base address is 123472, the index register has a
0, and the multiplier is 4, what address would you be trying to access?

    123472



- In indexed addressing mode, if the base address is 9123478, the index register has a
20, and the multiplier is 1, what address would you be trying to access?

    9123498


## Going Further

- What are the minimum number of addressing modes neccesary for computation?

    Theoreticaly just one is enouth for computation based on the turing completeness(The ability to compute
    anything computable) a machine must be able to dynamically calculate memory addresses at run time

    Real-world RISC architectures like RISC-v and MIPS use exactly three-mode foundation for all data operations
    proving that anything beyond them is purely a convenience for code density rather than a requirement for
    computation.


- Why include addressing modes that aren't strictly needed?

    Extra addressing modes are include for efficiency, smaller code size, and programming convinience, even though
    a CPU can compute the same results using only a minimal set.


- Research and then describe how pipelining (or one of the other complicating factors)
affects the fetch-execute cycle.

    Pipelining transforms the fetch-execute cycle from a strictly sequential, one instruction at a time process into
    an overlapping assembly line, drasticaly increasing CPU instruction throughput.

    How pipelining reshapes the cycle

        In a traditional, non-pipelined processor, the CPU fetches an instruction, decodes it, executes it, and
        only then fetches the next one. this leaves major parts of the processors hardware in idle during certain
        steps.

        With instruction pipelining, the cycle is typically broken into distinct hardware stages separated by pipeline
        registers


        CLOCK       |   STAGE 1:    |   STAGE 2:    |   STAGE 3:    |   STAGE 4:    |   STAGE 5:    |
        -----------------------------------------------------------------------------
        CYCLE       |   FETCH       |   DECODE      |   EXECUTE     |   MEMORY      |   WRITEBACK   |
        CYCLE 1     | Instruction 1 |       -       |       -       |       -       |        -      |
        CYCLE 2     | Instruction 2 | Instruction 1 |       -       |       -       |        -      |
        CYCLE 3     | Instruction 3 | Instruction 2 | Instruction 1 |       -       |        -      |
        CYCLE 4     | Instruction 4 | Instruction 3 | Instruction 2 | Instruction 1 |        -      |
        CYCLE 5     | Instruction 5 | Instruction 4 | Instruction 3 | Instruction 2 | Instruction 1 |

    pipeling does not make a single instruction finish faster. in fact, the time for one instruction to pass through
    all stages slightly increases due to register overhead. However, once the pipeline is full, the CPU completes one
    instruction per clock cycle rather than one everty five cycles.


    "Hazards":

        Structual Hazards(Hardware Conflicts):

            Occur when two overlapping instructions need the exact same physical hardware at the exact same time.

        Data Hazards(Dependency Conflicts):

            Occur when an instruction in the Decode or Execute stage needs a result that a previous instruction hasn't
            finished calculating or writing back yet. To preven reading stale data CPUs use data forwarding or stall
            the pipeline until the value is ready.

        Control Hazards(Branching Conflicts):

            Occur when the CPU encounters conditional branches (like if statements loops). Because the CPU fetches the
            next sequential instruction immediatly on the next clock cycle, it does not yet know if the branch will be
            taken. if the branch jumps elsewhere, the instructions already fetched and decoded behind it are wrong and
            must be discarted (flusing the pipeline). CPUs mitigate this using branch prediction to guess which path to
            fetch ahead of time.


- Research and then describe the tradeoffs between fixed-length instructios and variable-length instructions.

    Fixed length instructions simplify CPU fetching, decoding, and pipelining at the cost of lower code density,
    while varible length instructions pack programs more tightly into memory at the cost of complex decoding hardware


==============================================================================================================
