class chip8 {

    public:




    private:
        unsigned short opcode;
        unsigned char memory[4096];
        unsigned char V[16];

        unsigned short I;
        unsigned short pc;

        unsigned char delay_timer;
        unsigned char sound_timer;
};
