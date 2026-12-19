#ifndef MONEDA_RESTRINGIDA
#define MONEDA_RESTRINGIDA

class MonedaRestringida
{
    private:
        int _valor;
        int _cantidad;
        
    public:
        MonedaRestringida()
        {
        };
        MonedaRestringida(int n, int cantidad)
        {
            setValor(n);
            setCantidad(cantidad);
        };
        int getValor() const
        {
            return _valor;
        };
        void setValor(int n)
        {
            _valor = n;
        };
        int getCantidad() const
        {
            return _cantidad;
        };
        void setCantidad(int c)
        {
            _cantidad = c;
        };
};


#endif
