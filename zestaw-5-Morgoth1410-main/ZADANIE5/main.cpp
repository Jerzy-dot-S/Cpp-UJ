#include <memory>
#include <iostream>

class DisplayDrv {
public:
    virtual void wykonaj() = 0;
    virtual ~DisplayDrv() = default;
};

class LowResDispDrvr : public DisplayDrv {
    void wykonaj() override {
        std::cout << "LowRes Display Driver wykonuje operacje\n";
    }
};

class HighResDispDrvr : public DisplayDrv {
    void wykonaj() override {
            std::cout << "HighRes Display Driver wykonuje operacje\n";
    }
};

class PrinterDrv {
public:
    virtual void wykonaj() = 0;
    virtual ~PrinterDrv() = default;
};

class LowResPrtDrvr : public PrinterDrv {
    void wykonaj() override {
            std::cout << "LowRes Printer Driver wykonuje operacje\n";
    }
};

class HighResPrtDrvr : public PrinterDrv {
    void wykonaj() override {
            std::cout << "HighRes Printer Driver wykonuje operacje\n";
    }
};

class ResFactory {
public:
    virtual std::unique_ptr<DisplayDrv> getDispDrv() = 0;
    virtual std::unique_ptr<PrinterDrv> getPrintDrv() = 0;
    virtual ~ResFactory() = default;
};

class LowResFactory : public ResFactory {
public:
    std::unique_ptr<DisplayDrv> getDispDrv() override {
        return std::make_unique<LowResDispDrvr>();
    }
    std::unique_ptr<PrinterDrv> getPrintDrv() override {
        return std::make_unique<LowResPrtDrvr>();
    }
};

class HighResFactory : public ResFactory {
public:
    std::unique_ptr<DisplayDrv> getDispDrv() override {
        return std::make_unique<HighResDispDrvr>();
    }
    std::unique_ptr<PrinterDrv> getPrintDrv() override {
        return std::make_unique<HighResPrtDrvr>();
    }
};


int main() {
    std::unique_ptr<ResFactory> fabryka(new LowResFactory);
    std::unique_ptr<DisplayDrv> ddrv = fabryka->getDispDrv();
    std::unique_ptr<PrinterDrv> pdrv = fabryka->getPrintDrv();
    ddrv->wykonaj();
    pdrv->wykonaj();

    fabryka.reset(new HighResFactory);
    ddrv = fabryka->getDispDrv();
    pdrv = fabryka->getPrintDrv();
    ddrv->wykonaj();
    pdrv->wykonaj();
}

