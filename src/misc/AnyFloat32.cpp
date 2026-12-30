// Float value object.
typedef unsigned int uint32;

class cIGZAny {
public:
    virtual void Unused00();
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;
    virtual uint32 GetType() const;
    virtual void Unused05();
};

template <class T>
class cGZAny : public cIGZAny {
public:
};

class cPropertyFloat32 : public cIGZAny {
public:
    float mValue;
};

class AnyFloat32 : public cGZAny<AnyFloat32> {
public:
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;

    float mValue;
};

int AnyFloat32::Compare(const cIGZAny& other) const {
    float value = static_cast<const AnyFloat32&>(other).mValue;
    if (mValue < value) return -1;
    return value < mValue ? 1 : 0;
}

// Not matching yet
cIGZAny* AnyFloat32::Clone() const {
    cPropertyFloat32* value = new cPropertyFloat32;
    if (!value) return 0;
    value->mValue = mValue;
    return value;
}
