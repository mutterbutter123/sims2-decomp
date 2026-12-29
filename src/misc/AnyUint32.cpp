// Typed unsigned integer value object.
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

class cPropertyUint32 : public cIGZAny {
public:
    uint32 mValue;
};

class AnyUint32 : public cGZAny<AnyUint32> {
public:
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;

    uint32 mValue;
};

bool AnyUint32::Assign(const cIGZAny& other) {
    if (other.GetType() == GetType()) {
        mValue = static_cast<const AnyUint32&>(other).mValue;
        return true;
    }
    return false;
}

int AnyUint32::Compare(const cIGZAny& other) const {
    uint32 value = static_cast<const AnyUint32&>(other).mValue;
    if (mValue < value) return -1;
    return value < mValue ? 1 : 0;
}

cIGZAny* AnyUint32::Clone() const {
    cPropertyUint32* value = new cPropertyUint32;
    if (!value) return 0;
    value->mValue = mValue;
    return value;
}
