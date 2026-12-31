#include <math.h>
#include <algorithm>

#include "IGZUnknown.h"

// Script math functions applied to each element of a value.
// guess: class, member and method names here are inferred from behaviour.

struct cVector4 {  // guess
    // Not matching yet
    cVector4() {}
    // Not matching yet
    cVector4(float x, float y, float z, float w) {
        mValues[0] = x;
        mValues[1] = y;
        mValues[2] = z;
        mValues[3] = w;
    }
    float mValues[4];
};

struct cExpressionValue {  // guess
    // Not matching yet
    cExpressionValue() {}
    // Not matching yet
    cExpressionValue(const cVector4& value) : mValue(value), mCount(1) {}

    cVector4 mValue;
    int mCount;
};

class cArguments;  // guess

void ExpectCharacter(cArguments* arguments, char character);  // guess

struct cToken {  // guess
    // Not matching yet
    cToken() {}
    const char* mText;
    uint32 mLength;
};

class cExpressionContext {  // guess
public:
    cToken ReadToken(cArguments* arguments);               // guess
    cExpressionValue ReadExpression(cArguments* arguments);  // guess
};

class cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context) = 0;  // guess
    virtual ~cFunction();
    virtual const char* GetDescription() = 0;  // guess
};

// The game's classes are in an anonymous namespace; a named one keeps the methods emitted here.
namespace nEval {  // guess

class cEvalExp : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalLog : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalAbs : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalSin : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalCos : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalTan : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalSqrt : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalCeil : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalAsin : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalAcos : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalAtan : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

class cEvalFloor : public cFunction {
public:
    virtual cExpressionValue Evaluate(cArguments* arguments, cExpressionContext* context);
};

cExpressionValue cEvalExp::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(exp));
    return value;
}

cExpressionValue cEvalLog::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(log));
    return value;
}

cExpressionValue cEvalAbs::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(fabs));
    return value;
}

cExpressionValue cEvalSin::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(sin));
    return value;
}

cExpressionValue cEvalCos::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(cos));
    return value;
}

cExpressionValue cEvalTan::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(tan));
    return value;
}

cExpressionValue cEvalSqrt::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(sqrt));
    return value;
}

cExpressionValue cEvalCeil::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(ceil));
    return value;
}

cExpressionValue cEvalAsin::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(asin));
    return value;
}

cExpressionValue cEvalAcos::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(acos));
    return value;
}

cExpressionValue cEvalAtan::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(atan));
    return value;
}

cExpressionValue cEvalFloor::Evaluate(cArguments* arguments, cExpressionContext* context) {
    ExpectCharacter(arguments, '(');
    cExpressionValue value = context->ReadExpression(arguments);
    ExpectCharacter(arguments, ')');
    std::transform(value.mValue.mValues, value.mValue.mValues + value.mCount, value.mValue.mValues,
                   static_cast<double (*)(double)>(floor));
    return value;
}

}  // namespace nEval
