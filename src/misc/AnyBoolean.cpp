// Typed boolean value object.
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

class cVariantBool : public cIGZAny {
public:
    bool mValue;
};

class AnyBoolean : public cGZAny<AnyBoolean> {
public:
    virtual bool Assign(const cIGZAny& other);
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;

    bool mValue;
};

bool AnyBoolean::Assign(const cIGZAny& other) {
    if (other.GetType() == GetType()) {
        mValue = static_cast<const AnyBoolean&>(other).mValue;
        return true;
    }
    return false;
}

int AnyBoolean::Compare(const cIGZAny& other) const {
    bool value = static_cast<const AnyBoolean&>(other).mValue;
    if (mValue < value) return -1;
    return value < mValue ? 1 : 0;
}

cIGZAny* AnyBoolean::Clone() const {
    cVariantBool* value = new cVariantBool;
    if (!value) return 0;
    value->mValue = mValue;
    return value;
}
