// Graphics service accessors.
// guess: class and method names are inferred from behaviour.

class cGraphicsDevice;

class cRenderSystem {  // guess
public:
    virtual void System00(); virtual void System01(); virtual void System02(); virtual void System03();
    virtual void System04(); virtual void System05(); virtual void System06(); virtual void System07();
    virtual void System08(); virtual void System09(); virtual void System10(); virtual void System11();
    virtual void System12(); virtual void System13(); virtual void System14(); virtual void System15();
    virtual cGraphicsDevice* GetDeviceEnum();  // guess, slot 16 (0x40)
};

cRenderSystem* RenderSystem();  // guess

cGraphicsDevice* GraphicsDevice() {
    cRenderSystem* system = RenderSystem();
    if (system)
        return system->GetDeviceEnum();
    return 0;
}
