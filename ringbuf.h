typedef struct {
    int write_pos;
    int read_pos;
    int size;
    float *buffer;
} Ringbuf;

Ringbuf *Ringbuf_create(int channels, int samples);

void Ringbuf_destroy(Ringbuf *buffer);

void Ringbuf_write(Ringbuf *buffer, float *data, int samples);

void Ringbuf_read(Ringbuf *buffer, float *data, int samples, float volume);
