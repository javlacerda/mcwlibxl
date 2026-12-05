#ifndef _MCW_LIB_XL_H
#define _MCW_LIB_XL_H

#include <vector>
#include <extcomp.he>
#include "libxl/include/libxl.h"

const qshort OMNIS_VERSION_MAJOR = 1;
const qshort OMNIS_VERSION_MINOR = 5;

const qshort LIB_RES_NAME = 1000;
const qlong RES_CONST_PREFIX = 19999;   // Resource id of the constant prefix
const qlong RES_CONST_START = 20000;    // Resource id of the start of the constants
const qlong RES_CONST_END = 20103;      // Resource id of the end of the constants

const qshort 
    cObject_Count = 1,
    cObject_LibXL = 1;

const qlong 
    cCreateBookFunction = 1,
    cCreateXMLBookFunction = 2,
    cReleaseBookFunction = 3,
    cSaveBookFunction = 4,
    cAddSheetFunction = 5,
    cWriteStrFunction = 6,
    cWriteNumFunction = 7,
    cWriteBoolFunction = 8,
    cWriteFormulaFunction = 9,
    cGetErrorMessageFunction = 10,
    cLoadBookFunction = 11,
    cSelectSheetFunction = 12,
    cReadStrFunction = 13,
    cReadNumFunction = 14,
    cReadBoolFunction = 15,
    cGetCellTypeFunction = 16,
    cWriteDateFunction = 17,
    cWriteTimeFunction = 18,
    cWriteDateTimeFunction = 19,
    cReadDateFunction = 20,
    cReadTimeFunction = 21,
    cReadDateTimeFunction = 22,
    cGetSheetNamesFunction = 23,
    cInsertRowFunction = 24,
    cInsertColFunction = 25,
    cSelectSheetByIndexFunction = 26,
    cAddFormatFunction = 27,
    cSetFormatFunction = 28,
    cUnsetFormatFunction = 29,
    cSetAlignHFunction = 30,
    cSetAlignVFunction = 31,
    cSetBorderFunction = 32,
    cSetBorderColorFunction = 33,
    cSetBorderSidesFunction = 34,
    cSetPatternForegroundColorFunction = 35,
    cSetPatternBackgroundColorFunction = 36,
    cSetFillPatternFunction = 37,
    cAddFontFunction = 38,
    cSetFontFunction = 39,
    cUnsetFontFunction = 40,
    cSetFontNameFunction = 41,
    cSetFontSizeFunction = 42,
    cSetFontColorFunction = 43,
    cSetFontItalicFunction = 44,
    cSetFontBoldFunction = 45,
    cSetFontUnderlineFunction = 46,
    cSetFormatFontFunction = 47,
    cSetDisplayGridLinesFunction = 48,
    cSetRotationFunction = 49,
    cGetActiveSheetFunction = 50,
    cGetActiveSheetIndexFunction = 51,
    cGetFirstRowFunction = 52,
    cGetLastRowFunction = 53,
    cGetFirstColFunction = 54,
    cGetLastColFunction = 55;

const qlong 
    kMCWCellTypeEmpty = 0,
    kMCWCellTypeNumber = 1,
    kMCWCellTypeString = 2,
    kMCWCellTypeBoolean = 3,
    kMCWCellTypeBlank = 4,
    kMCWCellTypeError = 5;

const qlong
   kMCWAlignHGeneral = 0,
   kMCWAlignHLeft = 1,
   kMCWAlignHCenter = 2,
   kMCWAlignHRight = 3,
   kMCWAlignHJustify = 4;

const qlong
   kMCWAlignVTop = 0,
   kMCWAlignVCenter = 1,
   kMCWAlignVBottom = 2,
   kMCWAlignVJustify = 3;

const qlong
   kMCWBorderStyleNone = 0,
   kMCWBorderStyleThin = 1,
   kMCWBorderStyleMedium = 2,
   kMCWBorderStyleDashed = 3,
   kMCWBorderStyleDotted = 4,
   kMCWBorderStyleThick = 5,
   kMCWBorderStyleDouble = 6,
   kMCWBorderStyleHair = 7,
   kMCWBorderStyleMediumDashed = 8,
   kMCWBorderStyleDashDot = 9,
   kMCWBorderStyleMediumDashDot = 10,
   kMCWBorderStyleDashDotDot = 11,
   kMCWBorderStyleMediumDashDotDot = 12,
   kMCWBorderStyleSlantDashDot = 13;

const qlong
   kMCWColorBlack = 8,
   kMCWColorWhite = 9,
   kMCWColorRed = 10,
   kMCWColorBrightGreen = 11,
   kMCWColorBlue = 12,
   kMCWColorYellow = 13,
   kMCWColorPink = 14,
   kMCWColorTurquoise = 15,
   kMCWColorDarkRed = 16,
   kMCWColorGreen = 17,
   kMCWColorDarkBlue = 18,
   kMCWColorDarkYellow = 19,
   kMCWColorViolet = 20,
   kMCWColorTeal = 21,
   kMCWColorGray25 = 22,
   kMCWColorGray50 = 23,
   kMCWColorPeriwinkleCF = 24,
   kMCWColorPlumCF = 25,
   kMCWColorIvoryCF = 26,
   kMCWColorLightTurquoiseCF = 27,
   kMCWColorDarkPurpleCF = 28,
   kMCWColorCoralCF = 29,
   kMCWColorOceanBlueCF = 30,
   kMCWColorIceBlueCF = 31,
   kMCWColorDarkBlueCL = 32,
   kMCWColorPinkCL = 33,
   kMCWColorYellowCL = 34,
   kMCWColorTurquoiseCL = 35,
   kMCWColorVioletCL = 36,
   kMCWColorDarkRedCL = 37,
   kMCWColorTealCL = 38,
   kMCWColorBlueCL = 39,
   kMCWColorSkyBlue = 40,
   kMCWColorLightTurquoise = 41,
   kMCWColorLightGreen = 42,
   kMCWColorLightYellow = 43,
   kMCWColorPaleBlue = 44,
   kMCWColorRose = 45,
   kMCWColorLavender = 46,
   kMCWColorTan = 47,
   kMCWColorLightBlue = 48,
   kMCWColorAqua = 49,
   kMCWColorLime = 50,
   kMCWColorGold = 51,
   kMCWColorLightOrange = 52,
   kMCWColorOrange = 53,
   kMCWColorBlueGray = 54,
   kMCWColorGray40 = 55,
   kMCWColorDarkTeal = 56,
   kMCWColorSeaGreen = 57,
   kMCWColorDarkGreen = 58,
   kMCWColorOliveGreen = 59,
   kMCWColorBrown = 60,
   kMCWColorPlum = 61,
   kMCWColorIndigo = 62,
   kMCWColorGray80 = 63;

const qlong
   kMCWFillPatternNone = 0,
   kMCWFillPatternSolid = 1,
   kMCWFillPatternGray50 = 2,
   kMCWFillPatternGray75 = 3,
   kMCWFillPatternGray25 = 4,
   kMCWFillPatternHorStripe = 5,
   kMCWFillPatternVerStripe = 6,
   kMCWFillPatternRevDiagStripe = 7,
   kMCWFillPatternDiagStripe = 8,
   kMCWFillPatternDiagCrossHatch = 9,
   kMCWFillPatternThickDiagCrossHatch = 10,
   kMCWFillPatternThinHorStripe = 11,
   kMCWFillPatternThinVerStripe = 12,
   kMCWFillPatternThinRevDiagStripe = 13,
   kMCWFillPatternThinDiagStripe = 14,
   kMCWFillPatternThinHorCrossHatch = 15,
   kMCWFillPatternThinDiagCrossHatch = 16,
   kMCWFillPatternGray12p5 = 17,
   kMCWFillPatternGray6p25 = 18;

struct EFormat
{
   std::wstring nome;
   libxl::Format *format;
   libxl::Format *formatDate;
   libxl::Format *formatTime;
   libxl::Format *formatDateTime;
};

struct EFont
{
   std::wstring nome;
   libxl::Font *font;
};

class CLibXL
{
   private:
      void calcMsgErro();
      bool verifErrorMessage();
      void getErrorMessage(EXTCompInfo *pEci) const;
      void setChave();
      bool verifBook();
      bool verifBookSheet();
      bool verifBookFormatAct();
      bool verifBookFontAct();
      qbool createBook(EXTCompInfo *pEci);
      qbool createXMLBook(EXTCompInfo *pEci);
      qbool loadBook(EXTCompInfo *pEci);
      qbool saveBook(EXTCompInfo *pEci);
      qbool getSheetNames(EXTCompInfo *pEci);
      qbool insertRow(EXTCompInfo *pEci);
      qbool insertCol(EXTCompInfo *pEci);
      void releaseBook();
      void createFormats();
      qbool addSheet(EXTCompInfo *pEci);
      qbool getCellType(EXTCompInfo *pEci);
      qbool selectSheet(EXTCompInfo *pEci);
      qbool selectSheetByIndex(EXTCompInfo *pEci);
      qbool writeDate(EXTCompInfo *pEci);
      qbool writeTime(EXTCompInfo *pEci);
      qbool writeDateTime(EXTCompInfo *pEci);
      qbool writeStr(EXTCompInfo *pEci);
      qbool writeNum(EXTCompInfo *pEci);
      qbool writeBool(EXTCompInfo *pEci);
      qbool writeFormula(EXTCompInfo *pEci);

      qbool readStr(EXTCompInfo *pEci);
      qbool readNum(EXTCompInfo *pEci);
      qbool readBool(EXTCompInfo *pEci);
      qbool readDate(EXTCompInfo *pEci);
      qbool readTime(EXTCompInfo *pEci);
      qbool readDateTime(EXTCompInfo *pEci);

      qbool addFormat(EXTCompInfo *pEci);
      qbool setFormat(EXTCompInfo *pEci);
      void unsetFormat();
      qbool setAlignH(EXTCompInfo *pEci);
      qbool setAlignV(EXTCompInfo *pEci);
      qbool setBorder(EXTCompInfo *pEci);
      qbool setBorderSides(EXTCompInfo *pEci);
      qbool setBorderColor(EXTCompInfo *pEci);
      libxl::BorderStyle convertBorderStyle(int borderStyle);
      qbool setPatternForegroundColor(EXTCompInfo *pEci);
      qbool setPatternBackgroundColor(EXTCompInfo *pEci);
      libxl::Color convertColor(int color);
      qbool setFillPattern(EXTCompInfo *pEci);
      qbool addFont(EXTCompInfo *pEci);
      qbool setFont(EXTCompInfo *pEci);
      void unsetFont();
      libxl::Font *findFont(std::wstring nome);
      qbool setFontName(EXTCompInfo *pEci);
      qbool setFontSize(EXTCompInfo *pEci);
      qbool setFontColor(EXTCompInfo *pEci);
      qbool setFontItalic(EXTCompInfo *pEci);
      qbool setFontBold(EXTCompInfo *pEci);
      qbool setFontUnderline(EXTCompInfo *pEci);
      qbool setFormatFont(EXTCompInfo *pEci);
      qbool setDisplayGridLines(EXTCompInfo *pEci);
      qbool setRotation(EXTCompInfo *pEci);
      qbool getActiveSheet(EXTCompInfo *pEci);
      qbool getActiveSheetIndex(EXTCompInfo *pEci);
      qbool getFirstRow(EXTCompInfo *pEci);
      qbool getLastRow(EXTCompInfo *pEci);
      qbool getFirstCol(EXTCompInfo *pEci);
      qbool getLastCol(EXTCompInfo *pEci);

      libxl::Book *book;
      libxl::Sheet *sheet;
      libxl::Format *formatDate;
      libxl::Format *formatTime;
      libxl::Format *formatDateTime;

      std::string m_errorMessage;
      libxl::Format *formatAct;
      libxl::Format *formatDateAct;
      libxl::Format *formatTimeAct;
      libxl::Format *formatDateTimeAct;
      libxl::Font *fontAct;

      std::vector<EFormat> lstFormats;
      std::vector<EFont> lstFonts;

   public:
      qobjinst mObjPtr;
   
   public:
      CLibXL(qobjinst pObjPtr) 
      {
         mObjPtr = pObjPtr;
         book = nullptr;
         sheet = nullptr;
         formatDate = nullptr;
         formatTime = nullptr;
         formatDateTime = nullptr;
         formatAct = nullptr;
         formatDateAct = nullptr;
         formatTimeAct = nullptr;
         formatDateTimeAct = nullptr;
         fontAct = nullptr;
      };

      ~CLibXL() 
      {
         releaseBook();
      };

      qbool methodCall(EXTCompInfo *pEci);
};

#endif