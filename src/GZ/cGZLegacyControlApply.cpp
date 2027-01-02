// cGZLegacyControl: sets up a window control from the attributes of its script.
#include "cGZLegacyControl.h"

// guess: every name here is inferred from behaviour and from the attribute names.

using namespace LegacyScript;

extern float gGammaTableScale;  // guess: 255

void cGZLegacyControl::ApplySliderAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinSlider> slider;
    if (window->QueryInterface(0x21325207, reinterpret_cast<void**>(slider.AsPPObj()))) {
        if (create) {
            long minimum, maximum;
            if (FindPairAttribute(*attributes, 0xc00, minimum, maximum)) {
                if (minimum > maximum) {
                    long swap = maximum;
                    maximum = minimum;
                    minimum = swap;
                }
                slider->SetMaximum(maximum);
                slider->SetMinimum(minimum);
            }
            {
                uint32 direction;
                if (FindUint32Attribute(*attributes, 0xc01, direction)) {
                    if (direction == 0xc03) {
                        slider->SetOrientation(2);
                    } else {
                        slider->SetOrientation(1);
                    }
                }
            }
            cRZString text;
            if (FindTextAttribute(*attributes, 0xf016, text)) {
                uint32 first, second;
                if (sscanf(text.c_str(), "{%x,%x}", &first, &second) == 2) {
                    uint32 group = first;
                    uint32 instance = second;
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageResource(first, second);  // already counted
                    if (image) {
                        cRZRect rect;
                        if (FindRectAttribute(*attributes, 0xf018, rect)) {
                            slider->SetImage(image, &rect);
                        } else {
                            slider->SetImage(image, 0);
                        }
                    }
                    cGZPersistResourceKey key(0x856ddbac, group, instance);
                    SetResourceKeyProperty(window, 0x6b4bcbd4, key);
                    SetImagePairProperty(window, group, instance, 0);
                }
            }
        } else {
            long position;
            if (FindSint32Attribute(*attributes, 0x40b, position)) slider->SetValue(position);
        }
    }
}

void cGZLegacyControl::ApplyFlatRectAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinFlatRect> flatRect;
    if (window->QueryInterface(0xc2afa76f, reinterpret_cast<void**>(flatRect.AsPPObj()))) {
        if (create) {
            uint8 flags = 0;
            uint32 count = attributes->size();
            for (uint32 i = 0; i < count; i++) {
                if ((*attributes)[i].mID == 0xf005 && (*attributes)[i].mValue && (*attributes)[i].mValue->GetType() == 6) {
                    switch (*(*attributes)[i].mValue->GetRefUint32()) {
                    case 0xf006: flags |= 1; break;
                    case 0x204: flags |= 2; break;
                    case 0x205: flags |= 8; break;
                    case 0xf007: flags |= 4; break;
                    case 0x206: flags |= 0xf; break;
                    case 0x207: flags |= 0xd; break;
                    case 0x208: flags |= 0xe; break;
                    case 0xf00b: flags |= 0x20; break;
                    case 0xf00c: flags |= 0x10; break;
                    case 0xf00e: flags |= 0x40; break;
                    }
                }
            }
            flatRect->SetOutlineFlags(flags);
            uint8 red, green, blue;
            if (FindColorAttribute(*attributes, 0x200, red, green, blue)) flatRect->SetOutlineColor(0, red, green, blue);
            if (FindColorAttribute(*attributes, 0x201, red, green, blue)) flatRect->SetOutlineColor(1, red, green, blue);
            if (FindColorAttribute(*attributes, 0x202, red, green, blue)) flatRect->SetOutlineColor(2, red, green, blue);
            if (FindColorAttribute(*attributes, 0x203, red, green, blue)) flatRect->SetOutlineColor(3, red, green, blue);
        }
    }
}

void cGZLegacyControl::ApplyOutlineAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinOutline> outline;
    if (window->QueryInterface(0xe303e5ae, reinterpret_cast<void**>(outline.AsPPObj()))) {
        if (create) {
            uint32 style = 0;
            uint32 count = attributes->size();
            for (uint32 i = 0; i < count; i++) {
                if ((*attributes)[i].mID == 0xf005 && (*attributes)[i].mValue && (*attributes)[i].mValue->GetType() == 6) {
                    switch (*(*attributes)[i].mValue->GetRefUint32()) {
                    case 0xf009: style |= 1; break;
                    case 0xf00b: style |= 2; break;
                    case 0xf00c: style |= 4; break;
                    case 0xf00d: style |= 0x20; break;
                    }
                }
            }
            if (style) outline->SetStyle(style);
            {
                uint8 red, green, blue;
                if (FindColorAttribute(*attributes, 0x1100, red, green, blue)) outline->SetColor(1, red, green, blue);
                if (FindColorAttribute(*attributes, 0x1101, red, green, blue)) outline->SetColor(2, red, green, blue);
            }
            cRZPoint points[32];
            uint32 nodes = 0;
            count = attributes->size();
            for (uint32 j = 0; j < count && nodes < 32; j++) {
                if ((*attributes)[j].mID == 0x1102 && (*attributes)[j].mValue && (*attributes)[j].mValue->GetType() == 0x800e) {
                    cRZString text;
                    (*attributes)[j].mValue->GetValString(text, 0, ' ');
                    int x, y;
                    sscanf(text.c_str(), "(%d,%d)", &x, &y);
                    points[nodes].x = x;
                    points[nodes].y = y;
                    nodes++;
                }
            }
            if (nodes) outline->SetShapePoly(nodes, points, true, true);
        }
    }
}

void cGZLegacyControl::ApplyBitmapAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinBMP> bitmap;
    if (window->QueryInterface(0xc12cea13, reinterpret_cast<void**>(bitmap.AsPPObj()))) {
        if (create) {
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0xb00, value)) {
                    uint32 alpha = value;
                    if (alpha > 255) alpha = 255;
                    bitmap->SetAlphaBlending(true, alpha / gGammaTableScale);
                }
            }
            {
                uint32 notify;
                if (FindUint32Attribute(*attributes, 0xf003, notify)) bitmap->SetWinBMPFlag(1, notify != 0);
            }
            {
                uint32 transparent = 0;
                if (FindUint32Attribute(*attributes, 0xb01, transparent)) bitmap->SetWinBMPFlag(2, transparent != 0);
            }
            {
                uint32 edge = 0;
                if (FindUint32Attribute(*attributes, 0xb02, edge)) bitmap->SetWinBMPFlag(8, edge != 0);
            }
            cRZString text;
            if (FindTextAttribute(*attributes, 0xf016, text)) {
                uint32 first, second;
                sscanf(text.c_str(), "{%x,%x}", &first, &second);
                uint32 group = first;
                uint32 instance = second;
                cRZAutoRefCount<cIGZBuffer> image;
                image.mPtr = LoadImageResource(first, second);  // already counted
                if (image) {
                    bitmap->SetBMP(image);
                    window->SetSize(image->GetWidth(), image->GetHeight());
                }
                cGZPersistResourceKey key(0x856ddbac, group, instance);
                SetResourceKeyProperty(window, 0xab428c5d, key);
                SetImagePairProperty(window, group, second, 0);
            }
        } else {
            cRZRect rect;
            if (FindRectAttribute(*attributes, 0xf018, rect)) {
                bitmap->SetImageArea(rect);
                bitmap->SetWinBMPFlag(16, true);
            } else {
                bitmap->SetWinBMPFlag(16, false);
            }
        }
    }
}

void cGZLegacyControl::ApplyScrollbarAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinScrollbar> scrollbar;
    if (window->QueryInterface(0x61325a2d, reinterpret_cast<void**>(scrollbar.AsPPObj()))) {
        if (create) {
            long minimum, maximum;
            if (FindPairAttribute(*attributes, 0xc00, minimum, maximum)) {
                if (minimum > maximum) {
                    long swap = maximum;
                    maximum = minimum;
                    minimum = swap;
                }
                scrollbar->SetMinMax(minimum, maximum);
            }
            uint32 value;
            if (FindUint32Attribute(*attributes, 0xc01, value)) {
                if (value == 0xc03) {
                    scrollbar->SetOrientation(2);
                } else {
                    scrollbar->SetOrientation(1);
                }
            }
            if (FindUint32Attribute(*attributes, 0xd00, value)) scrollbar->SetLineCount(value);
            if (FindUint32Attribute(*attributes, 0xd01, value)) scrollbar->SetPageCount(value);
            long lines, pages;
            if (FindPairAttribute(*attributes, 0xd02, lines, pages)) scrollbar->SetPageAndLineSize(lines, pages);
            cRZString text;
            if (FindTextAttribute(*attributes, 0xf016, text)) {
                uint32 second;
                if (sscanf(text.c_str(), "{%x,%x}", &value, &second) == 2) {
                    uint32 group = value;
                    uint32 instance = second;
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageResource(value, second);  // already counted
                    if (image) {
                        cRZRect rect;
                        if (FindRectAttribute(*attributes, 0xf018, rect)) {
                            scrollbar->ImageSetup(rect, image, 0);
                        } else {
                            scrollbar->ImageSetup(image->GetArea(), image, 0);
                        }
                    }
                    cGZPersistResourceKey key(0x856ddbac, group, instance);
                    SetResourceKeyProperty(window, 0x6b4bcbd4, key);
                    SetImagePairProperty(window, group, instance, 0);
                }
            }
        } else {
            long position;
            if (FindSint32Attribute(*attributes, 0x40b, position)) scrollbar->SetValue(position);
        }
    }
}

void cGZLegacyControl::ApplyScrollbar2Attributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinScrollbar2> scrollbar;
    if (window->QueryInterface(0x4b42da53, reinterpret_cast<void**>(scrollbar.AsPPObj()))) {
        if (create) {
            {
                uint32 orientation;
                if (FindUint32Attribute(*attributes, 0x1700, orientation)) {
                    if (orientation == 0xc03) {
                        scrollbar->SetOrientation(1);
                    } else {
                        scrollbar->SetOrientation(0);
                    }
                }
            }
            {
                long value;
                if (FindSint32Attribute(*attributes, 0x1701, value)) scrollbar->SetValue(value, false);
                if (FindSint32Attribute(*attributes, 0x1702, value)) scrollbar->SetMinimumValue(value, true);
                if (FindSint32Attribute(*attributes, 0x1703, value)) scrollbar->SetMaximumValue(value, true);
                if (FindSint32Attribute(*attributes, 0x1704, value)) scrollbar->SetVisibleRange(value, true);
                if (FindSint32Attribute(*attributes, 0x1705, value)) scrollbar->SetPageOverlapRange(value);
                if (FindSint32Attribute(*attributes, 0x1706, value)) scrollbar->SetIncrementDelta(value);
            }
            cRZString text;
            if (FindTextAttribute(*attributes, 0x1707, text)) {
                uint32 type, group, instance;
                if (sscanf(text.c_str(), "{%x,%x,%x}", &type, &group, &instance) == 3) {
                    cGZPersistResourceKey key(type, group, instance);
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageByKey(key);  // already counted
                    if (image) scrollbar->SetContainerImage(image);
                    SetResourceKeyProperty(window, 0xbfa11d7, key);
                }
            } else {
                scrollbar->SetContainerImage(0);
            }
            if (FindTextAttribute(*attributes, 0x1708, text)) {
                uint32 type, group, instance;
                if (sscanf(text.c_str(), "{%x,%x,%x}", &type, &group, &instance) == 3) {
                    cGZPersistResourceKey key(type, group, instance);
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageByKey(key);  // already counted
                    if (image) scrollbar->SetArrowsImage(image);
                    SetResourceKeyProperty(window, 0x6bfa11e1, key);
                }
            } else {
                scrollbar->SetArrowsImage(0);
            }
            if (FindTextAttribute(*attributes, 0x1709, text)) {
                uint32 type, group, instance;
                if (sscanf(text.c_str(), "{%x,%x,%x}", &type, &group, &instance) == 3) {
                    cGZPersistResourceKey key(type, group, instance);
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageByKey(key);  // already counted
                    if (image) scrollbar->SetThumbImage(image);
                    SetResourceKeyProperty(window, 0xbfa11e2, key);
                }
            } else {
                scrollbar->SetThumbImage(0);
            }
        }
    }
}

void cGZLegacyControl::ApplyFoldersAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinFolders> folders;
    if (window->QueryInterface(0xa13351b8, reinterpret_cast<void**>(folders.AsPPObj()))) {
        if (create) {
            cRZString fontName;
            {
                uint32 style;
                if (FindUint32Attribute(*attributes, 0xf000, style)) {
                    folders->SetFontStyle(style);
                    SetUint32WindowProperty(window, style, 0);
                } else if (FindTextAttribute(*attributes, 0xf000, fontName)) {
                    SetTextWindowProperty(window, fontName, 0);
                }
            }
            cRZString text;
            if (FindTextAttribute(*attributes, 0xf016, text)) {
                uint32 first, second;
                sscanf(text.c_str(), "{%x,%x}", &first, &second);
                uint32 group = first;
                uint32 instance = second;
                cRZAutoRefCount<cIGZBuffer> image;
                image.mPtr = LoadImageResource(first, second);  // already counted
                if (image) folders->SetOutlineBmp(image);
                cGZPersistResourceKey key(0x856ddbac, group, instance);
                SetResourceKeyProperty(window, 0x2b4e9920, key);
                uint32 pair[2] = {first, second};
                window->SetProperty(0xdaa3b860, new cRZVariant(pair, sizeof(pair), 0x8000));
            }
        } else {
            folders->DeleteAllFolders();
            cRZString name;
            uint32 count = attributes->size();
            for (uint32 i = 0; i < count; i++) {
                if ((*attributes)[i].mID == 0x502 && (*attributes)[i].mValue->GetType() == 0x800e) {
                    (*attributes)[i].mValue->GetValString(name, 0, ' ');
                    folders->AddFolder(name, 0);
                }
            }
        }
    }
}

void cGZLegacyControl::ApplyTextAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinText> control;
    if (window->QueryInterface(0x212cdc1f, reinterpret_cast<void**>(control.AsPPObj()))) {
        if (create) {
            {
                uint32 value = 0;
                if (FindUint32Attribute(*attributes, 0xf003, value)) control->SetWinTextFlag(1, value != 0);
                if (FindUint32Attribute(*attributes, 0x300, value)) control->SetWinTextFlag(2, value != 0);
                if (FindUint32Attribute(*attributes, 0x301, value)) {
                    uint32 opaque = value;
                    control->SetWinTextFlag(4, opaque != 0);
                    if (!opaque) window->SetFlag(0x20000, true);
                }
            }
            cRZString fontName;
            {
                uint32 style;
                if (FindUint32Attribute(*attributes, 0xf000, style)) {
                    control->SetFontStyle(style);
                    SetUint32WindowProperty(window, style, 0);
                } else if (FindTextAttribute(*attributes, 0xf000, fontName)) {
                    SetTextWindowProperty(window, fontName, 0);
                }
            }
            {
                uint8 red, green, blue;
                if (FindColorAttribute(*attributes, 0xf002, red, green, blue)) {
                    control->SetTextColor(0, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf001, red, green, blue)) {
                    control->SetTextColor(1, GetGraphicSystem()->MakeColor(red, green, blue));
                }
            }
            long x, y;
            if (FindPairAttribute(*attributes, 0xf004, x, y)) {
                control->SetGutters(x, y);
            } else {
                control->SetGutters(0, 0);
            }
            if (FindPairAttribute(*attributes, 0x305, x, y)) control->SetTextOffsets(x, y);
        } else {
            uint32 alignment;
            if (FindUint32Attribute(*attributes, 0xf015, alignment)) {
                if (alignment == 0xf008) {
                    control->SetAlignment(4);
                } else {
                    control->SetAlignment(alignment);
                }
            }
        }
        if (HasAttribute(*attributes, 0x304)) {
            window->SetProperty(0xdacf8f9c, new cRZVariant(true));
            control->FitWindowToText(false, false);
        } else {
            window->SetProperty(0xdacf8f9c, new cRZVariant(false));
        }
    }
}

void cGZLegacyControl::ApplyTextTickerAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinTextTicker> ticker;
    if (window->QueryInterface(0x32f0b3c, reinterpret_cast<void**>(ticker.AsPPObj()))) {
        if (create) {
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0x1200, value)) ticker->SetSpeed(value);
                if (FindUint32Attribute(*attributes, 0x1201, value)) ticker->SetFrequency(value);
            }
            cRZString fontName;
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0xf000, value)) {
                    ticker->SetFont(GZFontSys()->GetFont(value));
                    SetUint32WindowProperty(window, value, 0);
                } else if (FindTextAttribute(*attributes, 0xf000, fontName)) {
                    SetTextWindowProperty(window, fontName, 0);
                } else {
                    cRZString name("main9");
                    uint32 style = GZFontSys()->GetStyle(name);
                    ticker->SetFont(GZFontSys()->GetFont(style));
                }
            }
            uint32 backColor = 0;
            uint32 color = 0xffffffff;
            uint32 count = attributes->size();
            for (uint32 i = 0; i < count; i++) {
                switch ((*attributes)[i].mID) {
                case 0x1202:
                    if ((*attributes)[i].mValue && (*attributes)[i].mValue->GetType() == 0x800e) {
                        cIGZString* message = new cRZString;
                        message->AddRef();
                        (*attributes)[i].mValue->GetValString(*message, 0, ' ');
                        ticker->AddMessage(message, color, backColor, 0, 0);
                        message->Release();
                    }
                    break;
                case 0xf002:
                    if ((*attributes)[i].mValue && (*attributes)[i].mValue->GetType() == 0x800e) {
                        cRZString text;
                        (*attributes)[i].mValue->GetValString(text, 0, ' ');
                        int red, green, blue;
                        sscanf(text.c_str(), "(%d,%d,%d)", &red, &green, &blue);
                        color = GetGraphicSystem()->MakeColor(red, green, blue);
                    }
                    break;
                case 0xf001:
                    if ((*attributes)[i].mValue && (*attributes)[i].mValue->GetType() == 0x800e) {
                        cRZString text;
                        (*attributes)[i].mValue->GetValString(text, 0, ' ');
                        int red, green, blue;
                        sscanf(text.c_str(), "(%d,%d,%d)", &red, &green, &blue);
                        backColor = GetGraphicSystem()->MakeColor(red, green, blue);
                    }
                    break;
                }
            }
        }
    }
}

void cGZLegacyControl::ApplyComboAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinCombo> combo;
    if (window->QueryInterface(0x412ce496, reinterpret_cast<void**>(combo.AsPPObj()))) {
        if (create) {
            cRZString fontName;
            {
                uint32 style;
                if (FindUint32Attribute(*attributes, 0xf000, style)) {
                    combo->SetFontStyle(style);
                    SetUint32WindowProperty(window, style, 0);
                } else if (FindTextAttribute(*attributes, 0xf000, fontName)) {
                    SetTextWindowProperty(window, fontName, 0);
                }
            }
            cRZString text;
            if (FindTextAttribute(*attributes, 0x800, text)) {
                uint32 first, second;
                if (sscanf(text.c_str(), "{%x,%x}", &first, &second) == 2) {
                    uint32 group = first;
                    uint32 instance = second;
                    cRZAutoRefCount<cIGZBuffer> image;
                    image.mPtr = LoadImageResource(first, second);  // already counted
                    if (image) {
                        cRZRect rect;
                        if (FindRectAttribute(*attributes, 0x801, rect)) {
                            combo->SetComboDownArrow(image, &rect.mLeft);
                        } else {
                            combo->SetComboDownArrow(image, 0);
                        }
                    }
                    SetImagePairProperty(window, group, instance, 0);
                }
            }
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0x803, value)) combo->SetBtnGutter(value);
            }
            long x, y;
            if (FindPairAttribute(*attributes, 0xf004, x, y)) combo->SetTextGutters(x, y);
        } else {
            {
                uint8 red, green, blue;
                if (FindColorAttribute(*attributes, 0xf00f, red, green, blue)) {
                    combo->SetFontColor(0, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf010, red, green, blue)) {
                    combo->SetFontColor(1, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf011, red, green, blue)) {
                    combo->SetFontColor(2, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0x408, red, green, blue)) {
                    combo->SetFillColor(GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0x40c, red, green, blue)) {
                    combo->SetDropDownOutlineColor(GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0x802, red, green, blue)) {
                    combo->SetHighlightColor(GetGraphicSystem()->MakeColor(red, green, blue));
                }
            }
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0x400, value)) combo->SetEditable(value == 1);
            }
            cRZString text;
            uint32 count = attributes->size();
            for (uint32 i = 0; i < count; i++) {
                if ((*attributes)[i].mID == 0x502 && (*attributes)[i].mValue->GetType() == 0x800e) {
                    (*attributes)[i].mValue->GetValString(text, 0, ' ');
                    combo->InsertString(text, -2, 0);
                }
            }
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0x501, value)) combo->SetSelection(value, true);
            }
        }
    }
}

void cGZLegacyControl::ApplyListBoxAttributes(cIGZWin* window, cGZScriptAttributes* attributes, bool create) {
    cRZAutoRefCount<cIGZWinListBox> listBox;
    if (window->QueryInterface(0x4132242b, reinterpret_cast<void**>(listBox.AsPPObj()))) {
        if (create) {
            uint32 value = 0;
            {
                bool vertical = true;
                bool horizontal = false;
                if (FindUint32Attribute(*attributes, 0x402, value)) vertical = value == 1;
                if (FindUint32Attribute(*attributes, 0x401, value)) horizontal = value == 1;
                listBox->EnableScrollBar(vertical, horizontal);
            }
            cRZString fontName;
            {
                uint32 style;
                if (FindUint32Attribute(*attributes, 0xf000, style)) {
                    listBox->SetFontStyle(style);
                    SetUint32WindowProperty(window, style, 0);
                } else if (FindTextAttribute(*attributes, 0xf000, fontName)) {
                    SetTextWindowProperty(window, fontName, 0);
                }
            }
            {
                uint8 red, green, blue;
                if (FindColorAttribute(*attributes, 0xf00f, red, green, blue)) {
                    listBox->SetColor(0, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf010, red, green, blue)) {
                    listBox->SetColor(1, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0xf011, red, green, blue)) {
                    listBox->SetColor(2, GetGraphicSystem()->MakeColor(red, green, blue));
                }
                if (FindColorAttribute(*attributes, 0x408, red, green, blue)) {
                    listBox->SetFillColor(GetGraphicSystem()->MakeColor(red, green, blue));
                }
            }
            if (FindUint32Attribute(*attributes, 0xf019, value)) listBox->SetOutlineDrawing(value == 1);
            cRZString text;
            if (FindTextAttribute(*attributes, 0x40c, text)) {
                int red, green, blue, backRed, backGreen, backBlue;
                if (sscanf(text.c_str(), "(%d,%d,%d)(%d,%d,%d)", &red, &green, &blue, &backRed, &backGreen, &backBlue) == 6) {
                    listBox->SetHighlightColor(GetGraphicSystem()->MakeColor(red, green, blue),
                                               GetGraphicSystem()->MakeColor(backRed, backGreen, backBlue));
                }
            }
            if (FindUint32Attribute(*attributes, 0xf00b, value)) listBox->SetDrawSunkenRect(value == 1);
            long x, y;
            if (FindPairAttribute(*attributes, 0x500, x, y)) listBox->SetScrollbarGutters(x, y);
            if (FindPairAttribute(*attributes, 0xf004, x, y)) listBox->SetTextGutters(x, y);
            if (FindUint32Attribute(*attributes, 0x504, value)) listBox->SetDrop(value == 1);
        } else {
            uint32 count = attributes->size();
            for (uint32 i = 0; i < count; i++) {
                if ((*attributes)[i].mID == 0x502 && (*attributes)[i].mValue->GetType() == 0x800e) {
                    cRZString text;
                    (*attributes)[i].mValue->GetValString(text, 0, ' ');
                    listBox->InsertString(text, -2, 0);
                }
            }
            {
                uint32 value;
                if (FindUint32Attribute(*attributes, 0x503, value) && value == 1) {
                    listBox->SetShouldSort();
                    listBox->Sort();
                }
                if (FindUint32Attribute(*attributes, 0x501, value)) listBox->SetSelection(value, true);
                if (FindUint32Attribute(*attributes, 0x505, value)) listBox->PutIndexInView(value);
                if (FindUint32Attribute(*attributes, 0x506, value)) listBox->SetIndexOfTopLine(value);
            }
            if (HasAttribute(*attributes, 0x304)) {
                window->SetProperty(0xdacf8f9c, new cRZVariant(true));
                listBox->ResizeWindowForExactLineHeights();
                listBox->ResizeBoxToFitContents();
                listBox->ResizeBoxToFitContentsHorizontal();
            } else {
                window->SetProperty(0xdacf8f9c, new cRZVariant(false));
            }
        }
    }
}
