#ifndef COMPASANTELECTRONIQUE_H
#define COMPASANTELECTRONIQUE_H

class ComposantElectronique{
  public :
    virtual  void init() const =0;
    virtual ~ComposantElectronique()=default;

};

#endif