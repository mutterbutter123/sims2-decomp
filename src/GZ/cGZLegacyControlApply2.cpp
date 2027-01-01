// cGZLegacyControl: the longer functions that set up a window control from the attributes of its script.
#include "cGZLegacyControl.h"

// guess: every name here is inferred from behaviour and from the attribute names.

using namespace LegacyScript;

extern float gGammaTableScale;  // guess: 255
extern const cGZScriptFlag gTextEditFlags[];  // guess

class cGZDummyWinProc : public cIGZWinProc {
public:
    cGZDummyWinProc() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinMsg(cIGZWin* window, uint32 id, uint32 data1, uint32 data2, uint32 data3);
    virtual ~cGZDummyWinProc() {}

    uint32 mRefCount;  // 0x04
};

void cGZLegacyControl::ApplyLineInputAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinLineInput> input;
    if (window->QueryInterface(0x21335c59, reinterpret_cast<void**>(input.AsPPObj()))) {
        if (create) {
            cRZString fontName;
            {
                uint32 style;
                if (FindUint32Attribute(*attributes, 0xf000, style)) {
                    input->SetFont(GZFontSys()->GetFont(style));
                    SetUint32WindowProperty(window, style, 0);
                } else if (FindTextAttribute(*attributes, 0xf000, fontName)) {
                    SetTextWindowProperty(window, fontName, 0);
                } else {
                    cRZString name("main9");
                    uint32 fontStyle = GZFontSys()->GetStyle(name);
                    input->SetFont(GZFontSys()->GetFont(fontStyle));
                }
            }
            {
                uint8 red, green, blue;
                if (FindColorAttribute(*attributes, 0xf00f, red, green, blue)) {
                    input->SetOutlineColor(0, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf010, red, green, blue)) {
                    input->SetOutlineColor(1, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf011, red, green, blue)) {
                    input->SetOutlineColor(2, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xe03, red, green, blue)) {
                    input->SetFontColor(0, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xe04, red, green, blue)) {
                    input->SetFontColor(1, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xe05, red, green, blue)) {
                    input->SetFontColor(2, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xe06, red, green, blue)) {
                    input->SetFontColor(3, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xe07, red, green, blue)) {
                    input->SetHighlightFillColor(GetGraphicSystem()->MakeColor(red, green, blue));
                }
            }
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0xe08, value)) {
                    uint32 alpha = value;
                    if (alpha > 255) alpha = 255;
                    input->SetHighlightFillAlpha(alpha / gGammaTableScale);
                }
                value = 0;
                if (FindUint32Attribute(*attributes, 0xe00, value)) input->SetFilled(value != 0);
                value = 0;
                if (FindUint32Attribute(*attributes, 0xf005, value)) {
                    switch (value) {
                    case 0xe01: input->SetOutlineType(2); break;
                    case 0xe02: input->SetOutlineType(3); break;
                    case 0xf00a: input->SetOutlineType(1); break;
                    }
                }
            }
            cRZString text;
            if (FindTextAttribute(*attributes, 0xf004, text)) {
                uint32 commas = 0;
                uint32 length = text.Strlen();
                for (uint32 i = 0; i < length; i++) {
                    if (text.c_str()[i] == ',') commas++;
                }
                if (commas == 1) {
                    int x, y;
                    sscanf(text.c_str(), "(%d,%d)", &x, &y);
                    input->SetGutters(x, y, x, y);
                } else if (commas == 3) {
                    int left, top, right, bottom;
                    sscanf(text.c_str(), "(%d,%d,%d,%d)", &left, &top, &right, &bottom);
                    input->SetGutters(left, top, right, bottom);
                }
            }
        } else {
            {
            uint32 value;
            if (FindUint32Attribute(*attributes, 0xe09, value)) input->SetCursorLoc(value);
            }
            {
            uint32 value;
            if (FindUint32Attribute(*attributes, 0x400, value)) input->SetEditable(value != 0);
            }
            {
            uint32 value;
            if (FindUint32Attribute(*attributes, 0xe0a, value)) input->SetCharacterLimit(value);
            }
            long start, end;
            if (FindPairAttribute(*attributes, 0xe0b, start, end)) input->SetSelection(start, end - start);
        }
    }
}

void cGZLegacyControl::ApplyGenAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinGen> gen;
    if (window->QueryInterface(0x5386d516, reinterpret_cast<void**>(gen.AsPPObj()))) {
        if (create) {
            uint32 value;
            if (FindUint32Attribute(*attributes, 0x10004, value)) gen->SetWinGenFlag(1, value != 0);
            if (FindUint32Attribute(*attributes, 0x10005, value)) gen->SetWinGenFlag(2, value != 0);
            if (FindUint32Attribute(*attributes, 0x10006, value)) gen->SetWinGenFlag(4, value != 0);
            if (FindUint32Attribute(*attributes, 0x10007, value)) gen->SetWinGenFlag(0x10, value != 0);
            if (FindUint32Attribute(*attributes, 0x10008, value)) gen->SetWinGenFlag(0x20, value != 0);
            if (FindUint32Attribute(*attributes, 0x10009, value)) gen->SetWinGenFlag(0x40, value != 0);
            if (FindUint32Attribute(*attributes, 0x1000a, value)) gen->SetWinGenFlag(0x100, value != 0);
            if (FindUint32Attribute(*attributes, 0x1000b, value)) gen->SetWinGenFlag(0x200, value != 0);
            if (FindUint32Attribute(*attributes, 0x1000c, value)) gen->SetWinGenFlag(0x400, value != 0);
            if (FindUint32Attribute(*attributes, 0x1000d, value)) gen->SetWinGenFlag(0x1000, value == 0);
            if (FindUint32Attribute(*attributes, 0xf00d, value)) gen->SetWinGenFlag(0x2000, value == 0);
            if (FindUint32Attribute(*attributes, 0xf019, value)) gen->SetWinGenFlag(0x4000, value == 0);
            if (FindUint32Attribute(*attributes, 0x1000e, value)) gen->SetWinGenFlag(0x8000, value == 0);
            if (FindUint32Attribute(*attributes, 0x1000f, value)) gen->SetWinGenFlag(0x10000, value != 0);
            if (FindUint32Attribute(*attributes, 0x10000, value)) gen->SetUserData(value);
            cRZString text;
            if (FindTextAttribute(*attributes, 0xf016, text)) {
                uint32 first, second;
                if (sscanf(text.c_str(), "{%x,%x}", &first, &second) == 2) {
                    uint32 group = first;
                    uint32 instance = second;
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageResource(first, second);  // already counted
                    value = 0;
                    FindUint32Attribute(*attributes, 0x10001, value);
                    if (image) {
                        cIGZWinGen::BGBltType type = static_cast<cIGZWinGen::BGBltType>(1);
                        switch (value) {
                        case 0:
                        case 2: type = static_cast<cIGZWinGen::BGBltType>(value); break;
                        }
                        gen->SetBackgroundBitmap(type, image);
                    }
                    cGZPersistResourceKey key(0x856ddbac, group, instance);
                    SetResourceKeyProperty(window, 0xab428c5d, key);
                    SetImagePairProperty(window, group, instance, 0);
                }
            }
            long x, y;
            if (FindPairAttribute(*attributes, 0xf004, x, y)) gen->SetGutters(x, y);
            gen->SetWinProc(new cGZDummyWinProc);
        } else {
            uint32 count = attributes->size();
            for (uint32 i = 0; i < count; i++) {
                switch ((*attributes)[i].mID) {
                case 0x10003:
                    if ((*attributes)[i].mValue && (*attributes)[i].mValue->GetType() == 0x800e) {
                        cRZString text;
                        (*attributes)[i].mValue->GetValString(text, 0, ' ');
                        uint32 id;
                        int left, top, right, bottom;
                        if (sscanf(text.c_str(), "(%u,%d,%d,%d,%d)", &id, &left, &top, &right, &bottom) == 5) {
                            cRZRect area;
                            area.mLeft = left;
                            area.mTop = top;
                            area.mRight = right;
                            area.mBottom = bottom;
                            gen->AddColorBar(id, 0, 0, area);
                        }
                    }
                    break;
                case 0x10002:
                    if ((*attributes)[i].mValue && (*attributes)[i].mValue->GetType() == 0x800e) {
                        cRZString text;
                        (*attributes)[i].mValue->GetValString(text, 0, ' ');
                        uint32 id;
                        int y;
                        if (sscanf(text.c_str(), "(%u,%d)", &id, &y) == 2) gen->AddDividerH(id, y);
                    }
                    break;
                }
            }
        }
    }
}

// Not matching yet
void cGZLegacyControl::ApplySpinnerAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinSpinner> spinner;
    if (window->QueryInterface(0x612ce0c3, reinterpret_cast<void**>(spinner.AsPPObj()))) {
        if (create) {
            {
                {
                    uint32 type;
                    if (FindUint32Attribute(*attributes, 0x1000, type)) {
                        switch (type) {
                        case 0: spinner->SetSpinnerType(cIGZWinSpinner::kSpinnerType0); break;
                        case 0xf006: spinner->SetSpinnerType(cIGZWinSpinner::kSpinnerType1); break;
                        case 0xf007: spinner->SetSpinnerType(cIGZWinSpinner::kSpinnerType2); break;
                        }
                    }
                }
                uint32 value;
                if (FindUint32Attribute(*attributes, 0xf019, value)) spinner->SetSpinnerFlag(1, value != 0);
                if (FindUint32Attribute(*attributes, 0xf00d, value)) spinner->SetSpinnerFlag(2, value != 0);
                if (FindUint32Attribute(*attributes, 0x1001, value)) spinner->SetSpinnerFlag(0x1000, value != 0);
                if (FindUint32Attribute(*attributes, 0x1002, value)) spinner->SetSpinnerFlag(0x2000, value != 0);
                if (FindUint32Attribute(*attributes, 0x1003, value)) spinner->SetSpinnerFlag(0x4000, value != 0);
            }
            cRZString fontName;
            {
                uint32 style;
                if (FindUint32Attribute(*attributes, 0xf000, style)) {
                    spinner->SetFont(GZFontSys()->GetFont(style));
                    SetUint32WindowProperty(window, style, 0);
                } else if (FindTextAttribute(*attributes, 0xf000, fontName)) {
                    SetTextWindowProperty(window, fontName, 0);
                } else {
                    cRZString name("main9");
                    uint32 fontStyle = GZFontSys()->GetStyle(name);
                    spinner->SetFont(GZFontSys()->GetFont(fontStyle));
                }
            }
            {
                uint8 red, green, blue;
                if (FindColorAttribute(*attributes, 0xf00f, red, green, blue)) {
                    spinner->SetFontColor(0, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf010, red, green, blue)) {
                    spinner->SetFontColor(2, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf011, red, green, blue)) {
                    spinner->SetFontColor(1, GetGraphicSystem()->MakeColor(red, green, blue));
                }
            }
            cRZString text;
            {
                uint8 red, green, blue;
                if (FindTextAttribute(*attributes, 0xf016, text)) {
                    uint32 first, second;
                    sscanf(text.c_str(), "{%x,%x}", &first, &second);
                    uint32 group = first;
                    uint32 instance = second;
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageResource(first, second);  // already counted
                    if (image) spinner->SetImage(image, 0);
                    SetResourceKeyProperty(window, 0x8bd1333a, cGZPersistResourceKey(0x856ddbac, group, instance));
                    SetImagePairProperty(window, group, instance, 0);
                }
                {
                    uint32 alignment;
                    if (FindUint32Attribute(*attributes, 0xf015, alignment)) {
                        switch (alignment) {
                        case 0xf006: spinner->SetTextAlignment(0); break;
                        case 0xf007: spinner->SetTextAlignment(2); break;
                        case 0xf008: spinner->SetTextAlignment(1); break;
                        }
                    }
                }
                long x, y;
                if (FindPairAttribute(*attributes, 0xf004, x, y)) spinner->SetGutters(x, y);
                bool found = false;
                uint32 left = 0, top = 0, right = 0, bottom = 0;
                if (FindColorAttribute(*attributes, 0x1006, red, green, blue)) {
                    left = top = right = bottom = GetGraphicSystem()->MakeColor(red, green, blue);
                    found = true;
                }
                if (FindColorAttribute(*attributes, 0x1007, red, green, blue)) {
                    left = GetGraphicSystem()->MakeColor(red, green, blue);
                    found = true;
                }
                if (FindColorAttribute(*attributes, 0x1008, red, green, blue)) {
                    top = GetGraphicSystem()->MakeColor(red, green, blue);
                    found = true;
                }
                if (FindColorAttribute(*attributes, 0x1009, red, green, blue)) {
                    right = GetGraphicSystem()->MakeColor(red, green, blue);
                    found = true;
                }
                if (FindColorAttribute(*attributes, 0x100a, red, green, blue)) {
                    bottom = GetGraphicSystem()->MakeColor(red, green, blue);
                    found = true;
                }
                if (found) spinner->SetOutlineColors(left, top, right, bottom);
            }
        } else {
            long minimum, maximum;
            if (FindPairAttribute(*attributes, 0x1004, minimum, maximum)) spinner->SetMinMax(minimum, maximum);
            {
                {
                    long value;
                    if (FindSint32Attribute(*attributes, 0x1005, value)) spinner->SetStepSize(value);
                }
                {
                    long value;
                    if (FindSint32Attribute(*attributes, 0x40b, value)) spinner->SetValue(value);
                }
            }
        }
    }
}

// Not matching yet
void cGZLegacyControl::ApplyButtonAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinBtn> button;
    if (window->QueryInterface(0x8810, reinterpret_cast<void**>(button.AsPPObj()))) {
        if (create) {
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0xa00, value)) button->SetBtnFlag(1, value != 0);
                if (FindUint32Attribute(*attributes, 0xa01, value)) button->SetBtnFlag(2, value != 0);
                if (FindUint32Attribute(*attributes, 0xa02, value)) button->SetBtnFlag(4, value != 0);
                if (FindUint32Attribute(*attributes, 0xf00d, value)) button->SetBtnFlag(0x10, value == 0);
                if (FindUint32Attribute(*attributes, 0xa03, value)) button->SetBtnFlag(0x20, value != 0);
                if (FindUint32Attribute(*attributes, 0xa04, value)) button->SetBtnFlag(0x40, value != 0);
                if (FindUint32Attribute(*attributes, 0xa05, value)) button->SetBtnFlag(0x80, value != 0);
                if (FindUint32Attribute(*attributes, 0xa06, value)) button->SetBtnFlag(0x100, value != 0);
                if (FindUint32Attribute(*attributes, 0xa07, value)) button->SetBtnFlag(0x200, value == 0);
                if (FindUint32Attribute(*attributes, 0xa08, value)) button->SetBtnFlag(0x400, value == 0);
            }
            long style = 0;
            {
                uint32 type;
                if (FindUint32Attribute(*attributes, 0xf005, type)) {
                    switch (type) {
                    case 0xa00:
                    case 0xa0c:
                    case 0xa0d: style = 3; break;
                    case 0xa0e:
                    case 0xa0f:
                    case 0xa1b: style = 4; break;
                    case 0xa09: style = 1; break;
                    case 0xa0a:
                    case 0xa0b: style = 2; break;
                    }
                }
            }
            cRZString fontName;
            {
                uint32 fontID;
                if (FindUint32Attribute(*attributes, 0xf000, fontID)) {
                    button->SetFontStyle(fontID);
                    SetUint32WindowProperty(window, fontID, 0);
                } else if (FindTextAttribute(*attributes, 0xf000, fontName)) {
                    SetTextWindowProperty(window, fontName, 0);
                } else {
                    cRZString name("main9");
                    uint32 fontStyle = GZFontSys()->GetStyle(name);
                    button->SetFont(GZFontSys()->GetFont(fontStyle));
                }
            }
            {
                uint8 red, green, blue;
                if (FindColorAttribute(*attributes, 0xf00f, red, green, blue)) {
                    button->SetFontColor(0, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf010, red, green, blue)) {
                    button->SetFontColor(4, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf011, red, green, blue)) {
                    button->SetFontColor(2, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf012, red, green, blue)) {
                    button->SetFontColor(1, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf013, red, green, blue)) {
                    button->SetFontColor(5, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf014, red, green, blue)) {
                    button->SetFontColor(3, GetGraphicSystem()->MakeColor(red, green, blue));
                }
            }
            cRZString text;
            if (FindTextAttribute(*attributes, 0xf004, text)) {
                uint32 commas = 0;
                uint32 length = text.Strlen();
                for (uint32 i = 0; i < length; i++) {
                    if (text.c_str()[i] == ',') commas++;
                }
                if (commas == 1) {
                    int x, y;
                    sscanf(text.c_str(), "(%d,%d)", &x, &y);
                    button->SetGutters(x, y);
                } else if (commas == 3) {
                    int left, top, right, bottom;
                    sscanf(text.c_str(), "(%d,%d,%d,%d)", &left, &top, &right, &bottom);
                    button->SetGutters(left, top, right, bottom);
                }
            }
            if (FindTextAttribute(*attributes, 0xf016, text)) {
                uint32 first, second;
                sscanf(text.c_str(), "{%x,%x}", &first, &second);
                uint32 group = first;
                uint32 instance = second;
                cRZAutoRefCount<cIGZBuffer> image;
                image.mPtr = LoadImageResource(first, second);  // already counted
                if (image) {
                    cRZRect rect = image->GetArea();
                    button->SetStyle(style, image, &rect);
                } else {
                    button->SetStyle(style, 0, 0);
                }
                SetResourceKeyProperty(window, 0x2b343bec, cGZPersistResourceKey(0x856ddbac, group, instance));
                SetImagePairProperty(window, group, instance, 0);
            } else {
                button->SetStyle(style, 0, 0);
            }
            {
                uint32 alignment;
                if (FindUint32Attribute(*attributes, 0xf015, alignment)) {
                    switch (alignment) {
                    case 0xf006: button->SetCaptionStyle(1); break;
                    case 0xf007: button->SetCaptionStyle(2); break;
                    case 0xf008: button->SetCaptionStyle(0); break;
                    }
                }
            }
            cRZString tip;
            if (FindTextAttribute(*attributes, 0xa10, tip)) button->SetTipText(tip);
            cRZString tipID;
            {
                if (FindTextAttribute(*attributes, 0xa12, tipID)) {
                    uint32 first, second;
                    sscanf(tipID.c_str(), "{%x,%x}", &first, &second);
                    uint32 group = first;
                    uint32 instance = second;
                    cRZString localTip;
                    if (LoadLocalizedText(group, instance, localTip)) {
                        button->SetTipText(localTip);
                    }
                    SetResourceKeyProperty(window, 0x2b340ffe, cGZPersistResourceKey(0x2026960b, group, instance));
                }
            }
            long x, y;
            if (FindPairAttribute(*attributes, 0xa11, x, y)) button->SetTipPlacementOffsets(x, y);
            {
                uint32 placement;
                if (FindUint32Attribute(*attributes, 0xa18, placement)) {
                    button->SetTipPlacementType(placement);
                } else {
                    button->SetTipPlacementType(0x1000000);
                }
            }
            cRZString sound;
            if (FindTextAttribute(*attributes, 0xa19, sound)) {
                uint32 first, second;
                sscanf(sound.c_str(), "{%x,%x}", &first, &second);
                uint32 pair[2] = {first, second};
                window->SetProperty(0xa5be39d, new cRZVariant(pair, sizeof(pair), 0x8000));
                button->SetSoundID(0, second);
            } else {
                button->SetSoundID(0, 0);
            }
            if (FindTextAttribute(*attributes, 0xa1a, sound)) {
                uint32 first, second;
                sscanf(sound.c_str(), "{%x,%x}", &first, &second);
                uint32 pair[2] = {first, second};
                window->SetProperty(0x4a5be2f8, new cRZVariant(pair, sizeof(pair), 0x8000));
                button->SetSoundID(1, second);
            } else {
                button->SetSoundID(1, 0);
            }
        } else {
            uint32 value;
            if (FindUint32Attribute(*attributes, 0xa02, value)) button->SetBtnFlag(4, value != 0);
        }
    }
}

void cGZLegacyControl::ApplyTextEditAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinTextEdit> edit;
    if (window->QueryInterface(0x231a1c57, reinterpret_cast<void**>(edit.AsPPObj()))) {
        if (create) {
            edit->Edit83(ApplyFlagTable(gTextEditFlags, *attributes, edit->Extra86()));
            cRZString fontName;
            {
                uint32 style;
                if (FindUint32Attribute(*attributes, 0xf000, style)) {
                    edit->SetFontStyle(style);
                    SetUint32WindowProperty(window, style, 0);
                } else if (FindTextAttribute(*attributes, 0xf000, fontName)) {
                    SetTextWindowProperty(window, fontName, 0);
                }
            }
            {
                uint8 red, green, blue;
                if (FindColorAttribute(*attributes, 0xf00f, red, green, blue)) {
                    edit->SetFontColor(0, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf010, red, green, blue)) {
                    edit->SetFontColor(2, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf011, red, green, blue)) {
                    edit->SetFontColor(4, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf012, red, green, blue)) {
                    edit->SetFontColor(1, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf013, red, green, blue)) {
                    edit->SetFontColor(3, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf014, red, green, blue)) {
                    edit->SetFontColor(5, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0x407, red, green, blue)) {
                    edit->SetFillColor(GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0x408, red, green, blue)) {
                    edit->SetHighlightFillColor(GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0x40c, red, green, blue)) {
                    uint32 outline;
                    FindUint32Attribute(*attributes, 0xf019, outline);
                    edit->SetOutlineUse(outline != 0, GetGraphicSystem()->MakeColor(red, green, blue));
                }
            }
            cRZString prompt;
            if (FindTextAttribute(*attributes, 0x41b, prompt)) edit->Edit61(prompt, false);
            cRZString promptID;
            if (FindTextAttribute(*attributes, 0x41c, promptID)) {
                uint32 first, second;
                sscanf(promptID.c_str(), "{%x,%x}", &first, &second);
                uint32 group = first;
                uint32 instance = second;
                cRZString localPrompt;
                if (LoadLocalizedText(group, instance, localPrompt)) {
                    edit->Edit61(localPrompt, false);
                }
                SetResourceKeyProperty(window, 0xb1a4e021, cGZPersistResourceKey(0x2026960b, group, instance));
            }
            long x, y;
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0x409, value)) edit->SetMaxLength(value);
            }
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0x40a, value)) edit->SetMaxPixelWidth(value);
            }
            if (FindPairAttribute(*attributes, 0xf004, x, y)) {
                edit->SetTextGutterX(x);
                edit->SetTextGutterY(y);
            }
            {
                uint32 value;
                {
                    uint32 value;
                    value = 0;
                    if (FindUint32Attribute(*attributes, 0x40d, value)) edit->Edit70(value == 0);
                }
                if (FindUint32Attribute(*attributes, 0x40e, value)) edit->Edit72(value);
                if (FindPairAttribute(*attributes, 0x40f, x, y)) edit->Edit74(x, y);
                {
                    uint32 value;
                    if (FindUint32Attribute(*attributes, 0x410, value)) edit->Edit78(value);
                }
                {
                    uint32 value;
                    if (FindUint32Attribute(*attributes, 0x411, value)) edit->Extra87(value);
                }
            }
            cRZString text;
            if (FindTextAttribute(*attributes, 0x414, text)) {
                uint32 first, second;
                if (sscanf(text.c_str(), "{%x,%x}", &first, &second) == 2) {
                    cRZRect area;
                    uint32 group = first;
                    uint32 instance = second;
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageResource(first, second);  // already counted
                    if (image) {
                        if (FindRectAttribute(*attributes, 0x415, area)) {
                            edit->Extra94(image, area);
                        } else {
                            edit->Extra94(image, cRZRect{0, 0, 0, 0});
                        }
                    }
                    SetResourceKeyProperty(window, 0x8b4bfefc, cGZPersistResourceKey(0x856ddbac, group, instance));
                    SetImagePairProperty(window, group, second, 0);
                }
            }
            if (FindTextAttribute(*attributes, 0x412, text)) {
                uint32 first, second;
                if (sscanf(text.c_str(), "{%x,%x}", &first, &second) == 2) {
                    cRZRect area;
                    uint32 group = first;
                    uint32 instance = second;
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageResource(first, second);  // already counted
                    if (image) {
                        if (FindRectAttribute(*attributes, 0x413, area)) {
                            edit->Extra93(image, area);
                        } else {
                            edit->Extra93(image, cRZRect{0, 0, 0, 0});
                        }
                    }
                    SetResourceKeyProperty(window, 0x8b4bfefd, cGZPersistResourceKey(0x856ddbac, group, instance));
                    SetImagePairProperty(window, group, second, 1);
                }
            }
        } else {
            if (HasAttribute(*attributes, 0x304)) {
                window->SetProperty(0xdacf8f9c, new cRZVariant(true));
                edit->ResizeWindowForExactLineHeights();
            } else {
                window->SetProperty(0xdacf8f9c, new cRZVariant(false));
            }
        }
    }
}
