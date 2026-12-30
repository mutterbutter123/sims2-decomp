// Typed signed integer value object.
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

class cPropertySint32 : public cIGZAny {
public:
    int mValue;
};

class AnySint32 : public cGZAny<AnySint32> {
public:
    virtual int Compare(const cIGZAny& other) const;
    virtual cIGZAny* Clone() const;

    int mValue;
};

int AnySint32::Compare(const cIGZAny& other) const {
    int value = static_cast<const AnySint32&>(other).mValue;
    if (mValue < value) return -1;
    return mValue > value ? 1 : 0;
}

cIGZAny* AnySint32::Clone() const {
    cPropertySint32* value = new cPropertySint32;
    if (!value) return 0;
    value->mValue = mValue;
    return value;
}
