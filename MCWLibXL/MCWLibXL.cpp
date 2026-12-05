/*
** MCWLibXL - Wrapper for LibXL library
*/

#include <algorithm>
#include <sstream>
#include <iomanip>
#include <iterator>
#include <locale>

#include "basics.h"
#include "dmconst.he"
#include "MCWLibXL.h"
#include "Utils.h"

/*
** List of objects provided by the xcomp
*/
ECOobject libXLObjects[] =
{
    {cObject_LibXL, 2000, 0, 0}
};

constexpr qshort cObjects_Count = static_cast<qshort>(std::size(libXLObjects));

/*
** Params information (one array per method)
*/
ECOparam paramsSaveBook[] =
{
   {7000, fftCharacter, 0, 0}
};

ECOparam paramsLoadBook[] =
{
   {7000, fftCharacter, 0, 0}
};

ECOparam paramsAddSheet[] =
{
   {7000, fftCharacter, 0, 0}
};

ECOparam paramsSelectSheet[] =
{
   {7000, fftCharacter, 0, 0}
};

ECOparam paramsWriteStr[] =
{
   {7001, fftInteger,   0, 0},
   {7002, fftInteger,   0, 0},
   {7003, fftCharacter, 0, 0}
};

ECOparam paramsReadStr[] =
{
   {7001, fftInteger,   0, 0},
   {7002, fftInteger,   0, 0},
   {7003, fftCharacter, 0, 0}
};

ECOparam paramsWriteFormula[] =
{
   {7001, fftInteger,   0, 0},
   {7002, fftInteger,   0, 0},
   {7003, fftCharacter, 0, 0}
};

ECOparam paramsWriteNum[] =
{
   {7004, fftInteger,   0, 0},
   {7005, fftInteger,   0, 0},
   {7006, fftNumber,    0, 0}
};

ECOparam paramsReadNum[] =
{
   {7004, fftInteger,   0, 0},
   {7005, fftInteger,   0, 0},
   {7006, fftNumber,    0, 0}
};

ECOparam paramsWriteBool[] =
{
   {7007, fftInteger,   0, 0},
   {7008, fftInteger,   0, 0},
   {7009, fftBoolean,   0, 0}
};

ECOparam paramsReadBool[] =
{
   {7007, fftInteger,   0, 0},
   {7008, fftInteger,   0, 0},
   {7009, fftBoolean,   0, 0}
};

ECOparam paramsWriteDate[] =
{
   {7012, fftInteger,   0, 0},
   {7013, fftInteger,   0, 0},
   {7014, fftInteger,   0, 0},
   {7015, fftInteger,   0, 0},
   {7016, fftInteger,   0, 0}
};

ECOparam paramsReadDate[] =
{
   {7012, fftInteger,   0, 0},
   {7013, fftInteger,   0, 0},
   {7014, fftInteger,   0, 0},
   {7015, fftInteger,   0, 0},
   {7016, fftInteger,   0, 0}
};

ECOparam paramsWriteTime[] =
{
   {7017, fftInteger,   0, 0},
   {7018, fftInteger,   0, 0},
   {7019, fftInteger,   0, 0},
   {7020, fftInteger,   0, 0},
   {7021, fftInteger,   0, 0}
};

ECOparam paramsReadTime[] =
{
   {7017, fftInteger,   0, 0},
   {7018, fftInteger,   0, 0},
   {7019, fftInteger,   0, 0},
   {7020, fftInteger,   0, 0},
   {7021, fftInteger,   0, 0}
};

ECOparam paramsWriteDateTime[] =
{
   {7022, fftInteger,   0, 0},
   {7023, fftInteger,   0, 0},
   {7024, fftInteger,   0, 0},
   {7025, fftInteger,   0, 0},
   {7026, fftInteger,   0, 0},
   {7027, fftInteger,   0, 0},
   {7028, fftInteger,   0, 0},
   {7029, fftInteger,   0, 0}
};

ECOparam paramsReadDateTime[] =
{
   {7022, fftInteger,   0, 0},
   {7023, fftInteger,   0, 0},
   {7024, fftInteger,   0, 0},
   {7025, fftInteger,   0, 0},
   {7026, fftInteger,   0, 0},
   {7027, fftInteger,   0, 0},
   {7028, fftInteger,   0, 0},
   {7029, fftInteger,   0, 0}
};

ECOparam paramsGetSheetNames[] =
{
   {7030, fftList,      0, 0}
};

ECOparam paramsInsertRow[] =
{
   {7031, fftInteger,   0, 0},
   {7032, fftInteger,   0, 0}
};

ECOparam paramsInsertCol[] =
{
   {7033, fftInteger,   0, 0},
   {7034, fftInteger,   0, 0}
};

ECOparam paramsSelectSheetByIndex[] =
{
   {7035, fftInteger,   0, 0}
};

ECOparam paramsAddFormat[] =
{
   {7036, fftCharacter,   0, 0}
};

ECOparam paramsSetFormat[] =
{
   {7037, fftCharacter,   0, 0}
};

ECOparam paramsSetAlignH[] =
{
   {7038, fftInteger,   0, 0}
};

ECOparam paramsSetAlignV[] =
{
   {7039, fftInteger,   0, 0}
};

ECOparam paramsSetBorder[] =
{
   {7040, fftInteger,   0, 0}
};

ECOparam paramsSetBorderSides[] =
{
   {7041, fftInteger,   0, 0},
   {7042, fftInteger,   0, 0},
   {7043, fftInteger,   0, 0},
   {7044, fftInteger,   0, 0}
};

ECOparam paramsSetBorderColor[] =
{
   {7045, fftInteger,   0, 0}
};

ECOparam paramsSetPatternForegroundColor[] =
{
   {7046, fftInteger,   0, 0}
};

ECOparam paramsSetPatternBackgroundColor[] =
{
   {7046, fftInteger,   0, 0}
};

ECOparam paramsSetFillPattern[] =
{
    {7047, fftInteger,   0, 0}
};

ECOparam paramsAddFont[] =
{
    {7048, fftCharacter,   0, 0}
};

ECOparam paramsSetFont[] =
{
   {7049, fftCharacter,   0, 0}
};

ECOparam paramsSetFontName[] =
{
   {7050, fftCharacter,   0, 0}
};

ECOparam paramsSetFormatFont[] =
{
   {7051, fftCharacter,   0, 0}
};

ECOparam paramsSetFontSize[] =
{
   {7052, fftInteger,   0, 0}
};

ECOparam paramsSetFontColor[] =
{
   {7053, fftInteger,   0, 0}
};

ECOparam paramsSetFontItalic[] =
{
   {7054, fftBoolean,   0, 0}
};

ECOparam paramsSetFontBold[] =
{
   {7054, fftBoolean,   0, 0}
};

ECOparam paramsSetFontUnderline[] =
{
   {7054, fftBoolean,   0, 0}
};

ECOparam paramsSetDisplayGridLines[] =
{
   {7055, fftBoolean, 0, 0}
};

ECOparam paramsSetRotation[] =
{
   {7056, fftInteger,   0, 0}
};

ECOparam paramsGetCellType[] =
{
   {7010, fftInteger,   0, 0},
   {7011, fftInteger,   0, 0},
   {7057, fftInteger,   0, 0}
};

ECOparam paramsGetActiveSheet[] =
{
   {7058, fftCharacter, 0, 0}
};

ECOparam paramsGetActiveSheetIndex[] =
{
   {7059, fftInteger,   0, 0}
};

ECOparam paramsGetFirstRow[] =
{
   {7060, fftInteger,   0, 0}
};

ECOparam paramsGetLastRow[] =
{
   {7060, fftInteger,   0, 0}
};

ECOparam paramsGetFirstCol[] =
{
   {7061, fftInteger,   0, 0}
};

ECOparam paramsGetLastCol[] =
{
   {7061, fftInteger,   0, 0}
};

ECOmethodEvent libXLFuncs[] =
{
   {cCreateBookFunction,                6000, fftBoolean,   0, 0, 0, 0},
   {cCreateXMLBookFunction,             6001, fftBoolean,   0, 0, 0, 0},
   {cReleaseBookFunction,               6002, 0,            0, 0, 0, 0},
   {cSaveBookFunction,                  6003, fftBoolean,   std::size(paramsSaveBook), paramsSaveBook, 0, 0},
   {cAddSheetFunction,                  6004, fftBoolean,   std::size(paramsAddSheet), paramsAddSheet, 0, 0},
   {cWriteStrFunction,                  6005, fftBoolean,   std::size(paramsWriteStr), paramsWriteStr, 0, 0},
   {cWriteNumFunction,                  6006, fftBoolean,   std::size(paramsWriteNum), paramsWriteNum, 0, 0},
   {cWriteBoolFunction,                 6007, fftBoolean,   std::size(paramsWriteBool), paramsWriteBool, 0, 0},
   {cWriteFormulaFunction,              6008, fftBoolean,   std::size(paramsWriteFormula), paramsWriteFormula, 0, 0},
   {cGetErrorMessageFunction,           6009, fftCharacter, 0, 0, 0, 0},
   {cLoadBookFunction,                  6010, fftBoolean,   std::size(paramsLoadBook), paramsLoadBook, 0, 0},
   {cSelectSheetFunction,               6011, fftBoolean,   std::size(paramsSelectSheet), paramsSelectSheet, 0, 0},
   {cReadStrFunction,                   6012, fftBoolean,   std::size(paramsReadStr), paramsReadStr, 0, 0},
   {cReadNumFunction,                   6013, fftBoolean,   std::size(paramsReadNum), paramsReadNum, 0, 0},
   {cReadBoolFunction,                  6014, fftBoolean,   std::size(paramsReadBool), paramsReadBool, 0, 0},
   {cGetCellTypeFunction,               6015, fftBoolean,   std::size(paramsGetCellType), paramsGetCellType, 0, 0},
   {cWriteDateFunction,                 6016, fftBoolean,   std::size(paramsWriteDate), paramsWriteDate, 0, 0},
   {cWriteTimeFunction,                 6017, fftBoolean,   std::size(paramsWriteTime), paramsWriteTime, 0, 0},
   {cWriteDateTimeFunction,             6018, fftBoolean,   std::size(paramsWriteDateTime), paramsWriteDateTime, 0, 0},
   {cReadDateFunction,                  6019, fftBoolean,   std::size(paramsReadDate), paramsReadDate, 0, 0},
   {cReadTimeFunction,                  6020, fftBoolean,   std::size(paramsReadTime), paramsReadTime, 0, 0},
   {cReadDateTimeFunction,              6021, fftBoolean,   std::size(paramsReadDateTime), paramsReadDateTime, 0, 0},
   {cGetSheetNamesFunction,             6022, fftBoolean,   std::size(paramsGetSheetNames), paramsGetSheetNames, 0, 0},
   {cInsertRowFunction,                 6023, fftBoolean,   std::size(paramsInsertRow), paramsInsertRow, 0, 0},
   {cInsertColFunction,                 6024, fftBoolean,   std::size(paramsInsertCol), paramsInsertCol, 0, 0},
   {cSelectSheetByIndexFunction,        6025, fftBoolean,   std::size(paramsSelectSheetByIndex), paramsSelectSheetByIndex, 0, 0},
   {cAddFormatFunction,                 6026, fftBoolean,   std::size(paramsAddFormat), paramsAddFormat, 0, 0},
   {cSetFormatFunction,                 6027, fftBoolean,   std::size(paramsSetFormat), paramsSetFormat, 0, 0},
   {cUnsetFormatFunction,               6028, 0,            0, 0, 0, 0},
   {cSetAlignHFunction,                 6029, fftBoolean,   std::size(paramsSetAlignH), paramsSetAlignH, 0, 0},
   {cSetAlignVFunction,                 6030, fftBoolean,   std::size(paramsSetAlignV), paramsSetAlignV, 0, 0},
   {cSetBorderFunction,                 6031, fftBoolean,   std::size(paramsSetBorder), paramsSetBorder, 0, 0},
   {cSetBorderColorFunction,            6032, fftBoolean,   std::size(paramsSetBorderColor), paramsSetBorderColor, 0, 0},
   {cSetBorderSidesFunction,            6033, fftBoolean,   std::size(paramsSetBorderSides), paramsSetBorderSides, 0, 0},
   {cSetPatternForegroundColorFunction, 6034, fftBoolean,   std::size(paramsSetPatternForegroundColor), paramsSetPatternForegroundColor, 0, 0},
   {cSetPatternBackgroundColorFunction, 6035, fftBoolean,   std::size(paramsSetPatternBackgroundColor), paramsSetPatternBackgroundColor, 0, 0},
   {cSetFillPatternFunction,            6036, fftBoolean,   std::size(paramsSetFillPattern), paramsSetFillPattern, 0, 0},
   {cAddFontFunction,                   6037, fftBoolean,   std::size(paramsAddFont), paramsAddFont, 0, 0},
   {cSetFontFunction,                   6038, fftBoolean,   std::size(paramsSetFont), paramsSetFont, 0, 0},
   {cUnsetFontFunction,                 6039, 0,            0, 0, 0, 0},
   {cSetFontNameFunction,               6040, fftBoolean,   std::size(paramsSetFontName), paramsSetFontName, 0, 0},
   {cSetFontSizeFunction,               6041, fftBoolean,   std::size(paramsSetFontSize), paramsSetFontSize, 0, 0},
   {cSetFontColorFunction,              6042, fftBoolean,   std::size(paramsSetFontColor), paramsSetFontColor, 0, 0},
   {cSetFontItalicFunction,             6043, fftBoolean,   std::size(paramsSetFontItalic), paramsSetFontItalic, 0, 0},
   {cSetFontBoldFunction,               6044, fftBoolean,   std::size(paramsSetFontBold), paramsSetFontBold, 0, 0},
   {cSetFontUnderlineFunction,          6045, fftBoolean,   std::size(paramsSetFontUnderline), paramsSetFontUnderline, 0, 0},
   {cSetFormatFontFunction,             6046, fftBoolean,   std::size(paramsSetFormatFont), paramsSetFormatFont, 0, 0},
   {cSetDisplayGridLinesFunction,       6047, fftBoolean,   std::size(paramsSetDisplayGridLines), paramsSetDisplayGridLines, 0, 0},
   {cSetRotationFunction,               6048, fftBoolean,   std::size(paramsSetRotation), paramsSetRotation, 0, 0},
   {cGetActiveSheetFunction,            6049, fftBoolean,   std::size(paramsGetActiveSheet), paramsGetActiveSheet, 0, 0},
   {cGetActiveSheetIndexFunction,       6050, fftBoolean,   std::size(paramsGetActiveSheetIndex), paramsGetActiveSheetIndex, 0, 0},
   {cGetFirstRowFunction,               6051, fftBoolean,   std::size(paramsGetFirstRow), paramsGetFirstRow, 0, 0},
   {cGetLastRowFunction,                6052, fftBoolean,   std::size(paramsGetLastRow), paramsGetLastRow, 0, 0},
   {cGetFirstColFunction,               6053, fftBoolean,   std::size(paramsGetFirstCol), paramsGetFirstCol, 0, 0},
   {cGetLastColFunction,                6054, fftBoolean,   std::size(paramsGetLastCol), paramsGetLastCol, 0, 0}
};

constexpr qshort cFuncs_Count = static_cast<qshort>(std::size(libXLFuncs));

/*
**  DLL entry point
*/
extern "C" LRESULT OMNISWNDPROC MCWLibXLWndProc(HWND hwnd, UINT Msg, WPARAM wParam, LPARAM lParam, EXTCompInfo *eci)
{
   ECOsetupCallbacks(hwnd, eci);

   switch (Msg) {
      case ECM_CONNECT:
         return EXT_FLAG_LOADED | EXT_FLAG_ALWAYS_USABLE | EXT_FLAG_REMAINLOADED | EXT_FLAG_NVOBJECTS;

      case ECM_GETOBJECT:
         return ECOreturnObjects(gInstLib, eci, libXLObjects, cObjects_Count);

      case ECM_OBJCONSTRUCT:
         if (eci->mCompId == cObject_LibXL) {
            CLibXL *libXL = reinterpret_cast<CLibXL*>(ECOfindNVObject(eci->mOmnisInstance, lParam));
            if (!libXL) {
               CLibXL *obj = new CLibXL(reinterpret_cast<qobjinst>(lParam));
               ECOinsertNVObject(eci->mOmnisInstance, lParam, reinterpret_cast<void*>(obj));
            }
            return qtrue;
         }
         return qfalse;

      case ECM_OBJDESTRUCT:
         if (eci->mCompId == cObject_LibXL && wParam == ECM_WPARAM_OBJINFO) {
            void *object = ECOremoveNVObject(eci->mOmnisInstance, lParam);
            if (object) {
               CLibXL* obj = reinterpret_cast<CLibXL*>(object);
               delete obj;
            }
         }
         return qtrue;

      case ECM_OBJECT_COPY:
         ECOmessageBox(MSGBOX_OK, qfalse, str255("Object copy is not implemented."));
         return qfalse;

      case ECM_GETMETHODNAME:
         if (eci->mCompId == cObject_LibXL)
            return ECOreturnMethods(gInstLib, eci, libXLFuncs, cFuncs_Count);

         return qtrue;

      case ECM_METHODCALL: {
         void *object = ECOfindNVObject(eci->mOmnisInstance, lParam);
         if (object) {
            if (eci->mCompId == cObject_LibXL) {
               CLibXL *libXL = reinterpret_cast<CLibXL *>(object);
               return libXL->methodCall(eci);
            }
         }
         return qfalse;
      }

      case ECM_GETCOMPLIBINFO:
         return ECOreturnCompInfo(gInstLib, eci, LIB_RES_NAME, 0);

      case ECM_CONSTPREFIX: {
         EXTfldval exfldval;
         EXTParamInfo *newparam = ECOaddParam(eci, &exfldval);
         str80 conPrefix;
         RESloadString(gInstLib, RES_CONST_PREFIX, conPrefix);
         exfldval.setChar(conPrefix);
         return qtrue;
      }

      case ECM_GETCONSTNAME:
         return ECOreturnConstants(gInstLib, eci, RES_CONST_START, RES_CONST_END);

      case ECM_ISUNICODE:
         return qtrue;

      case ECM_GETVERSION:
         return ECOreturnVersion(OMNIS_VERSION_MAJOR, OMNIS_VERSION_MINOR);
   }

   return WNDdefWindowProc(hwnd, Msg, wParam, lParam, eci);
}

/*
** Method dispatch
*/
qbool CLibXL::methodCall(EXTCompInfo *pEci)
{
   qlong funcId = ECOgetId(pEci);

   if (funcId == cGetErrorMessageFunction) {
      getErrorMessage(pEci);
      return qtrue;
   }

   qbool rtnCode = qfalse;
   m_errorMessage = "";

   switch (funcId) {
      case cCreateBookFunction:
         rtnCode = createBook(pEci);
         break;
      case cCreateXMLBookFunction:
         rtnCode = createXMLBook(pEci);
         break;
      case cReleaseBookFunction:
         releaseBook();
         rtnCode = qtrue;
         break;
      case cAddSheetFunction:
         rtnCode = addSheet(pEci);
         break;
      case cSaveBookFunction:
         rtnCode = saveBook(pEci);
         break;
      case cLoadBookFunction:
         rtnCode = loadBook(pEci);
         break;
      case cSelectSheetFunction:
         rtnCode = selectSheet(pEci);
         break;
      case cWriteStrFunction:
         rtnCode = writeStr(pEci);
         break;
      case cWriteNumFunction:
         rtnCode = writeNum(pEci);
         break;
      case cWriteBoolFunction:
         rtnCode = writeBool(pEci);
         break;
      case cWriteFormulaFunction:
         rtnCode = writeFormula(pEci);
         break;
      case cWriteDateFunction:
         rtnCode = writeDate(pEci);
         break;
      case cWriteTimeFunction:
         rtnCode = writeTime(pEci);
         break;
      case cWriteDateTimeFunction:
         rtnCode = writeDateTime(pEci);
         break;
      case cReadStrFunction:
         rtnCode = readStr(pEci);
         break;
      case cReadNumFunction:
         rtnCode = readNum(pEci);
         break;
      case cReadBoolFunction:
         rtnCode = readBool(pEci);
         break;
      case cReadDateFunction:
         rtnCode = readDate(pEci);
         break;
      case cReadTimeFunction:
         rtnCode = readTime(pEci);
         break;
      case cReadDateTimeFunction:
         rtnCode = readDateTime(pEci);
         break;
      case cGetCellTypeFunction:
         rtnCode = getCellType(pEci);
         break;
      case cGetSheetNamesFunction:
         rtnCode = getSheetNames(pEci);
         break;
      case cInsertRowFunction:
         rtnCode = insertRow(pEci);
         break;
      case cInsertColFunction:
         rtnCode = insertCol(pEci);
         break;
      case cSelectSheetByIndexFunction:
         rtnCode = selectSheetByIndex(pEci);
         break;
      case cAddFormatFunction:
         rtnCode = addFormat(pEci);
         break;
      case cSetFormatFunction:
         rtnCode = setFormat(pEci);
         break;
      case cUnsetFormatFunction:
         unsetFormat();
         rtnCode = qtrue;
         break;
      case cSetAlignHFunction:
         rtnCode = setAlignH(pEci);
         break;
      case cSetAlignVFunction:
         rtnCode = setAlignV(pEci);
         break;
      case cSetBorderFunction:
         rtnCode = setBorder(pEci);
         break;
      case cSetBorderColorFunction:
         rtnCode = setBorderColor(pEci);
         break;
      case cSetBorderSidesFunction:
         rtnCode = setBorderSides(pEci);
         break;
      case cSetPatternForegroundColorFunction:
         rtnCode = setPatternForegroundColor(pEci);
         break;
      case cSetPatternBackgroundColorFunction:
         rtnCode = setPatternBackgroundColor(pEci);
         break;
      case cSetFillPatternFunction:
         rtnCode = setFillPattern(pEci);
         break;
      case cAddFontFunction:
         rtnCode = addFont(pEci);
         break;
      case cSetFontFunction:
         rtnCode = setFont(pEci);
         break;
      case cUnsetFontFunction:
         unsetFont();
         rtnCode = qtrue;
         break;
      case cSetFontNameFunction:
         rtnCode = setFontName(pEci);
         break;
      case cSetFontSizeFunction:
         rtnCode = setFontSize(pEci);
         break;
      case cSetFontColorFunction:
         rtnCode = setFontColor(pEci);
         break;
      case cSetFontItalicFunction:
         rtnCode = setFontItalic(pEci);
         break;
      case cSetFontBoldFunction:
         rtnCode = setFontBold(pEci);
         break;
      case cSetFontUnderlineFunction:
         rtnCode = setFontUnderline(pEci);
         break;
      case cSetFormatFontFunction:
         rtnCode = setFormatFont(pEci);
         break;
      case cSetDisplayGridLinesFunction:
         rtnCode = setDisplayGridLines(pEci);
         break;
      case cSetRotationFunction:
         rtnCode = setRotation(pEci);
         break;
      case cGetActiveSheetFunction:
         rtnCode = getActiveSheet(pEci);
         break;
      case cGetActiveSheetIndexFunction:
         rtnCode = getActiveSheetIndex(pEci);
         break;
      case cGetFirstRowFunction:
         rtnCode = getFirstRow(pEci);
         break;
      case cGetLastRowFunction:
         rtnCode = getLastRow(pEci);
         break;
      case cGetFirstColFunction:
         rtnCode = getFirstCol(pEci);
         break;
      case cGetLastColFunction:
         rtnCode = getLastCol(pEci);
         break;
   }

   EXTfldval rtnVal;
   rtnVal.setBool((rtnCode == qtrue) ? preBoolTrue : preBoolFalse);
   ECOaddParam(pEci, &rtnVal);
   return rtnCode;
}

/*
** Calculate the last error message.
*/
void CLibXL::calcMsgErro()
{
   if (!book)
      return;

   m_errorMessage = book->errorMessage();
}

/*
** Return the last error message to Omnis as a string.
*/
void CLibXL::getErrorMessage(EXTCompInfo *pEci) const
{
   EXTfldval result;
   stringToEXTfldval(m_errorMessage, result);
   ECOaddParam(pEci, &result);
}

/*
** Set the license key for LibXL.
** This is required to use the library without limitations.
*/
void CLibXL::setChave()
{
   book->setKey(L"COMPANY_NAME", L"KEY");
}

/*
** Create an Excel book in memory in the old format (XLS).
*/
qbool CLibXL::createBook(EXTCompInfo *pEci)
{
   releaseBook();

   book = xlCreateBook();
   if (!book) {
      m_errorMessage = "An error occurred while creating the Excel book.";
      return qfalse;
   }

   createFormats();
   setChave();
   return qtrue;
}

/*
** Create an Excel book in memory in the new format (XLSX).
*/
qbool CLibXL::createXMLBook(EXTCompInfo *pEci)
{
   releaseBook();

   book = xlCreateXMLBook();
   if (!book) {
      m_errorMessage = "An error occurred while creating the Excel book.";
      return qfalse;
   }

   createFormats();
   setChave();
   return qtrue;
}

/*
** Add a sheet to the book with the name provided as parameter. The new sheet becomes the active sheet.
*/
qbool CLibXL::addSheet(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::wstring nome;
   if (!getStringFromEXTCompInfo(pEci, 1, nome)) {
      m_errorMessage = "It is not possible to create a sheet because the name was not provided.";
      return qfalse;
   }

   libxl::Sheet *sheetTmp = book->addSheet(nome.c_str());
   if (!sheetTmp) {
      calcMsgErro();
      return qfalse;
   }

   sheet = sheetTmp;
   return qtrue;
}

/*
** Save the active book to a file with the name provided as parameter.
** The file format (XLS or XLSX) is determined by the type of book created (createBook or createXMLBook).
*/
qbool CLibXL::saveBook(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::wstring nomeFich;
   if (!getStringFromEXTCompInfo(pEci, 1, nomeFich)) {
      m_errorMessage = "It is not possible to save the file because the name was not provided.";
      return qfalse;
   }

   if (!book->save(nomeFich.c_str())) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Load an Excel file with the name provided as parameter into the active book.
** The file format (XLS or XLSX) is determined by the type of book created (createBook or createXMLBook).
*/
qbool CLibXL::loadBook(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::wstring nome;
   if (!getStringFromEXTCompInfo(pEci, 1, nome)) {
      m_errorMessage = "It is not possible to open the file because the name was not provided.";
      return qfalse;
   }

   if (!book->load(nome.c_str())) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Close an Excel book and free all allocated memory
*/
void CLibXL::releaseBook()
{
   if (book) {
      book->release();
      book = nullptr;
      sheet = nullptr;
      formatDate = nullptr;
      formatTime = nullptr;
      formatDateTime = nullptr;

      lstFormats.clear();
      formatAct = nullptr;
      formatDateAct = nullptr;
      formatTimeAct = nullptr;
      formatDateTimeAct = nullptr;
      lstFonts.clear();
      fontAct = nullptr;
   }
}

/*
** Convert a string to uppercase, including accented characters.
** Uses the user's locale without changing the global locale of the Omnis process.
*/
static std::wstring toUpper(const std::wstring &text)
{
   static const std::locale loc("");
   std::wstring result = text;

   std::transform(result.begin(), result.end(), result.begin(), [](wchar_t ch) {
      return std::toupper(ch, loc);
   });

   return result;
}

/*
** Select a sheet in the book by name (case-insensitive)
*/
qbool CLibXL::selectSheet(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::wstring nome;
   if (!getStringFromEXTCompInfo(pEci, 1, nome)) {
      m_errorMessage = "Cannot select the sheet because the name was not provided.";
      return qfalse;
   }

   sheet = nullptr;
   const std::wstring nomeUpper = toUpper(nome);

   for (int i = 0; i < book->sheetCount(); ++i) {
      libxl::Sheet *sheetTmp = book->getSheet(i);
      if (!sheetTmp || !sheetTmp->name())
         continue;

      if (nomeUpper == toUpper(sheetTmp->name())) {
         sheet = sheetTmp;
         break;
      }
   }

   if (!sheet) {
      m_errorMessage = "Sheet not found.";
      return qfalse;
   }

   return qtrue;
}

/*
** Select a sheet in the book by index
*/
qbool CLibXL::selectSheetByIndex(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   int index;
   if (!getIntFromEXTCompInfo(pEci, 1, index)) {
      m_errorMessage = "Cannot perform the operation because the sheet number was not provided.";
      return qfalse;
   }

   if (index < 1 || index > book->sheetCount()) {
      m_errorMessage = "Invalid sheet number.";
      return qfalse;
   }

   sheet = book->getSheet(index - 1);
   return qtrue;
}

/*
** Write a string value to a cell
*/
qbool CLibXL::writeStr(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   std::wstring valor;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col) || !getStringFromEXTCompInfo(pEci, 3, valor)) {
      m_errorMessage = "Cannot update the cell because not all parameters were provided.";
      return qfalse;
   }

   if (!sheet->writeStr(lin - 1, col - 1, valor.c_str(), formatAct)) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Write a numeric value to a cell
*/
qbool CLibXL::writeNum(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   double valor;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col) || !getDoubleFromEXTCompInfo(pEci, 3, valor)) {
      m_errorMessage = "Cannot update the cell because not all parameters were provided.";
      return qfalse;
   }

   if (!sheet->writeNum(lin - 1, col - 1, valor, formatAct)) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Write a boolean value to a cell in the active sheet
*/
qbool CLibXL::writeBool(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   bool valor;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col) || !getBoolFromEXTCompInfo(pEci, 3, valor)) {
      m_errorMessage = "Cannot update the cell because not all parameters were provided.";
      return qfalse;
   }

   if (!sheet->writeBool(lin - 1, col - 1, valor, formatAct)) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Write a formula to a cell in the active sheet
*/
qbool CLibXL::writeFormula(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   std::wstring formula;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col) || !getStringFromEXTCompInfo(pEci, 3, formula)) {
      m_errorMessage = "Cannot update the cell because not all parameters were provided.";
      return qfalse;
   }

   if (!sheet->writeFormula(lin - 1, col - 1, formula.c_str(), formatAct)) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Write a Date value to a cell
*/
qbool CLibXL::writeDate(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   int ano;
   int mes;
   int dia;
   std::wstring formula;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) 
      || !getIntFromEXTCompInfo(pEci, 2, col) 
      || !getIntFromEXTCompInfo(pEci, 3, dia) 
      || !getIntFromEXTCompInfo(pEci, 4, mes)
      || !getIntFromEXTCompInfo(pEci, 5, ano)) {
      m_errorMessage = "Cannot write to the cell because not all parameters were provided.";
      return qfalse;
   }

   libxl::Format* formatTmp = NULL;

   if (formatDateAct)
      formatTmp = formatDateAct;
   else
      formatTmp = formatDate;

   if (!sheet->writeNum(lin - 1, col - 1, book->datePack(ano, mes, dia), formatTmp)) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Write a Time value to a cell
*/
qbool CLibXL::writeTime(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   int hora;
   int minuto;
   int segundo;
   std::wstring formula;

   if (!getIntFromEXTCompInfo(pEci, 1, lin)
      || !getIntFromEXTCompInfo(pEci, 2, col)
      || !getIntFromEXTCompInfo(pEci, 3, hora)
      || !getIntFromEXTCompInfo(pEci, 4, minuto)
      || !getIntFromEXTCompInfo(pEci, 5, segundo)) {
      m_errorMessage = "Cannot write to the cell because not all parameters were provided.";
      return qfalse;
   }

   libxl::Format* formatTmp = NULL;

   if (formatTimeAct) {
      formatTmp = formatTimeAct;
   }
   else {
      formatTmp = formatTime;
   }

   if (!sheet->writeNum(lin - 1, col - 1, book->datePack(0, 0, 0, hora, minuto, segundo), formatTmp)) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Write a DateTime value to a cell
*/
qbool CLibXL::writeDateTime(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   int ano;
   int mes;
   int dia;
   int hora;
   int minuto;
   int segundo;
   std::wstring formula;

   if (!getIntFromEXTCompInfo(pEci, 1, lin)
      || !getIntFromEXTCompInfo(pEci, 2, col)
      || !getIntFromEXTCompInfo(pEci, 3, dia)
      || !getIntFromEXTCompInfo(pEci, 4, mes)
      || !getIntFromEXTCompInfo(pEci, 5, ano)
      || !getIntFromEXTCompInfo(pEci, 6, hora)
      || !getIntFromEXTCompInfo(pEci, 7, minuto)
      || !getIntFromEXTCompInfo(pEci, 8, segundo)) {
      m_errorMessage = "Cannot write to the cell because not all parameters were provided.";
      return qfalse;
   }

   libxl::Format* formatTmp = NULL;

   if (formatDateTimeAct) {
      formatTmp = formatDateTimeAct;
   }
   else {
      formatTmp = formatDateTime;
   }

   if (!sheet->writeNum(lin - 1, col - 1, book->datePack(ano, mes, dia, hora, minuto, segundo), formatTmp)) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Read a string from a cell in the active sheet.
** Since a string can hold any type of value, cell content is read taking into account
** its type (unlike the other readXXX methods, where the cell type must match the expected type).

    if (!verifBookSheet())
        return qfalse;

    int lin;
    int col;

    if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col))
    {
        msgErro = "Cannot read cell data because not all parameters were provided.";
        return qfalse;
    }

    libxl::CellType ct = sheet->cellType(lin - 1, col - 1);
    if (ct != libxl::CELLTYPE_STRING)
    {
        msgErro = "Cannot read cell data because it does not contain String type data.";
        return qfalse;
    }

    mcw_string valor = sheet->readStr(lin - 1, col - 1);
    if (!verifErrorMessage())
    {
        calcMsgErro();
        return qfalse;
    }

    if (!setChar(pEci, 3, valor))
    {
        msgErro = "Cannot read cell data because not all parameters were provided.";
        return qfalse;
    }

    return qtrue;
*/
qbool CLibXL::readStr(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   std::wstring valor;
   libxl::CellType ct = sheet->cellType(lin - 1, col - 1);
   switch (ct) {
      case libxl::CELLTYPE_NUMBER: {
         double valorTmp = sheet->readNum(lin - 1, col - 1);
         if (!verifErrorMessage()) {
            calcMsgErro();
            return qfalse;
         }

         std::wstringstream ss;
         ss << std::setprecision(15) << valorTmp;   // 15 significant digits, like Excel
         valor = ss.str();
         break;
      }
      case libxl::CELLTYPE_STRING: {
         const wchar_t *valorTmp = sheet->readStr(lin - 1, col - 1);
         if (!valorTmp || !verifErrorMessage()) {
            calcMsgErro();
            return qfalse;
         }

         valor = valorTmp;
         break;
      }
      case libxl::CELLTYPE_BOOLEAN: {
         bool valorTmp = sheet->readBool(lin - 1, col - 1);
         if (!verifErrorMessage()) {
            calcMsgErro();
            return qfalse;
         }

         valor = (valorTmp) ? L"1" : L"0";
         break;
      }
      default:
         valor = L"";
         break;
   }

   if (!stringToEXTCompInfo(valor, pEci, 3)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   return qtrue;
}

/*
** Read a numeric value from a cell in the active sheet
*/
qbool CLibXL::readNum(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   libxl::CellType ct = sheet->cellType(lin - 1, col - 1);
   if (ct != libxl::CELLTYPE_NUMBER) {
      m_errorMessage = "Cannot read cell data because it does not contain numeric type data.";
      return qfalse;
   }

   double valor = sheet->readNum(lin - 1, col - 1);
   if (!verifErrorMessage()) {
      calcMsgErro();
      return qfalse;
   }

   if (!doubleToEXTCompInfo(valor, pEci, 3)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   return qtrue;
}

/*
** Read a boolean value from a cell in the active sheet
*/
qbool CLibXL::readBool(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   libxl::CellType ct = sheet->cellType(lin - 1, col - 1);
   if (ct != libxl::CELLTYPE_BOOLEAN) {
      m_errorMessage = "Cannot read cell data because it does not contain boolean type data.";
      return qfalse;
   }

   bool valor = sheet->readBool(lin - 1, col - 1);
   if (!verifErrorMessage()) {
      calcMsgErro();
      return qfalse;
   }

   if (!boolToEXTCompInfo(valor, pEci, 3)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   return qtrue;
}

/*
** Read a Date value from a cell in the active sheet
*/
qbool CLibXL::readDate(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   int dia;
   int mes;
   int ano;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   libxl::CellType ct = sheet->cellType(lin - 1, col - 1);
   if (ct != libxl::CELLTYPE_NUMBER) {
      m_errorMessage = "Cannot read cell data because it does not contain numeric type data.";
      return qfalse;
   }

   double valor = sheet->readNum(lin - 1, col - 1);
   if (!verifErrorMessage()) {
      calcMsgErro();
      return qfalse;
   }

   if (!book->dateUnpack(valor, &ano, &mes, &dia)) {
      m_errorMessage = "Cannot calculate the date from the value read from the cell.";
      return qfalse;
   }

   if (!intToEXTCompInfo(dia, pEci, 3) || !intToEXTCompInfo(mes, pEci, 4) || !intToEXTCompInfo(ano, pEci, 5)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   return qtrue;
}

/*
** Read a Time value from a cell in the active sheet
*/
qbool CLibXL::readTime(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   int dia;
   int mes;
   int ano;
   int hora;
   int minuto;
   int segundo;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   libxl::CellType ct = sheet->cellType(lin - 1, col - 1);
   if (ct != libxl::CELLTYPE_NUMBER) {
      m_errorMessage = "Cannot read cell data because it does not contain numeric type data.";
      return qfalse;
   }

   double valor = sheet->readNum(lin - 1, col - 1);
   if (!verifErrorMessage()) {
      calcMsgErro();
      return qfalse;
   }

   if (!book->dateUnpack(valor, &ano, &mes, &dia, &hora, &minuto, &segundo)) {
      m_errorMessage = "Cannot calculate the time from the value read from the cell.";
      return qfalse;
   }

   if (!intToEXTCompInfo(hora, pEci, 3) || !intToEXTCompInfo(minuto, pEci, 4) || !intToEXTCompInfo(segundo, pEci, 5)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   return qtrue;
}

/*
** Read a DateTime value from a cell in the active sheet
*/
qbool CLibXL::readDateTime(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;
   int dia;
   int mes;
   int ano;
   int hora;
   int minuto;
   int segundo;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   libxl::CellType ct = sheet->cellType(lin - 1, col - 1);
   if (ct != libxl::CELLTYPE_NUMBER) {
      m_errorMessage = "Cannot read cell data because it does not contain numeric type data.";
      return qfalse;
   }

   double valor = sheet->readNum(lin - 1, col - 1);
   if (!verifErrorMessage()) {
      calcMsgErro();
      return qfalse;
   }

   if (!book->dateUnpack(valor, &ano, &mes, &dia, &hora, &minuto, &segundo)) {
      m_errorMessage = "Cannot calculate the date/time from the value read from the cell.";
      return qfalse;
   }

   if (!intToEXTCompInfo(dia, pEci, 3)
         || !intToEXTCompInfo(mes, pEci, 4)
         || !intToEXTCompInfo(ano, pEci, 5)
         || !intToEXTCompInfo(hora, pEci, 6)
         || !intToEXTCompInfo(minuto, pEci, 7)
         || !intToEXTCompInfo(segundo, pEci, 8)) {
      m_errorMessage = "Cannot read cell data because not all parameters were provided.";
      return qfalse;
   }

   return qtrue;
}

/*
** Determine the cell type
*/
qbool CLibXL::getCellType(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int lin;
   int col;

   if (!getIntFromEXTCompInfo(pEci, 1, lin) || !getIntFromEXTCompInfo(pEci, 2, col)) {
      m_errorMessage = "Cannot determine the cell type because not all parameters were provided.";
      return qfalse;
   }

   libxl::CellType ct = sheet->cellType(lin - 1, col - 1);
   int valor;

   switch (ct) {
      case libxl::CELLTYPE_EMPTY:
         valor = kMCWCellTypeEmpty;
         break;
      case libxl::CELLTYPE_NUMBER:
         valor = kMCWCellTypeNumber;
         break;
      case libxl::CELLTYPE_STRING:
         valor = kMCWCellTypeString;
         break;
      case libxl::CELLTYPE_BOOLEAN:
         valor = kMCWCellTypeBoolean;
         break;
      case libxl::CELLTYPE_BLANK:
         valor = kMCWCellTypeBlank;
         break;
      case libxl::CELLTYPE_ERROR:
         valor = kMCWCellTypeError;
         break;
      default:
         valor = ct;
         break;
   }

   if (!intToEXTCompInfo(valor, pEci, 3)) {
      m_errorMessage = "Cannot determine the cell type because not all parameters were provided.";
      return qfalse;
   }

   return qtrue;
}

/*
** Verify that the book has valid values.
*/
bool CLibXL::verifBook()
{
   if (!book) {
      m_errorMessage = "Cannot perform the operation because the book has not been created.";
      return false;
   }

   return true;
}

/*
** Verify that both the book and the active sheet have valid values.
*/
bool CLibXL::verifBookSheet()
{
   if (!book) {
      m_errorMessage = "Cannot perform the operation because the book has not been created.";
      return false;
   }

   if (!sheet) {
      m_errorMessage = "Cannot perform the operation because no sheet has been created or selected.";
      return false;
   }

   return true;
}

/*
** Verify that both the book and the active format have valid values.
*/
bool CLibXL::verifBookFormatAct()
{
   if (!book) {
      m_errorMessage = "Cannot perform the operation because the book has not been created.";
      return false;
   }

   if (!formatAct) {
      m_errorMessage = "Cannot perform the operation because no format has been selected.";
      return false;
   }

   return true;
}

/*
** Verify that both the book and the active font have valid values.
*/
bool CLibXL::verifBookFontAct()
{
   if (!book) {
      m_errorMessage = "Cannot perform the operation because the book has not been created.";
      return false;
   }

   if (!fontAct) {
      m_errorMessage = "Cannot perform the operation because no font has been selected.";
      return false;
   }

   return true;
}

/*
** Check whether an error has occurred.
** This method should be called to detect errors when LibXL functions
** do not return that information directly (e.g. the getXXX methods).
*/
bool CLibXL::verifErrorMessage()
{
   std::string msgErroTmp = book->errorMessage();
   std::transform(msgErroTmp.begin(), msgErroTmp.end(), msgErroTmp.begin(), ::toupper);
   return (msgErroTmp == "OK");
}

/*
** Create the formats to be used in the book
*/
void CLibXL::createFormats()
{
   if (!book)
      return;

   formatDate = book->addFormat();
   formatDate->setNumFormat(libxl::NUMFORMAT_DATE);

   formatTime = book->addFormat();
   formatTime->setNumFormat(libxl::NUMFORMAT_CUSTOM_HMMSS);

   formatDateTime = book->addFormat();
   formatDateTime->setNumFormat(libxl::NUMFORMAT_CUSTOM_MDYYYY_HMM);
}

/*
** Copy a double variable into the EXTCompInfo structure
*/
//template <typename T>
//bool CLibXL::setNum(EXTCompInfo *pEci, const qshort paramID, const T valor)
//{
//   EXTParamInfo *param = ECOfindParamNum(pEci, paramID);
//   if (!param)
//      return false;
//
//   EXTfldval paramValor(reinterpret_cast<qfldval>(param->mData));
//
//   paramValor.setNum(valor);
//   ECOsetParameterChanged(pEci, paramID);
//   return true;
//}

/*
** Return the list of sheets in the active book
*/
qbool CLibXL::getSheetNames(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::unique_ptr<EXTqlist> lista(getListFromEXTCompInfo(pEci, 1, false));
   if (!lista) {
      m_errorMessage = "Cannot perform the operation because the parameter was not provided or is not a list.";
      return qfalse;
   }

   if (lista->colCnt() == 0) {
      lista->clear(listVlen);
      addCharacterColToEXTqlist(lista.get(), maxcharlen, "Nome");
   }

   EXTfldval campo;
   for (int i = 0; i < book->sheetCount(); ++i) {
      std::wstring nome = book->getSheet(i)->name();

      qlong numLin = lista->insertRow();
      stringToEXTqlist(numLin, 1, nome, lista.get());
   }

   ECOsetParameterChanged(pEci, 1);
   return qtrue;
}

/*
** Insert one or more rows
*/
qbool CLibXL::insertRow(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int linIni;
   int linFin;

   if (!getIntFromEXTCompInfo(pEci, 1, linIni) || !getIntFromEXTCompInfo(pEci, 2, linFin)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   if (!sheet->insertRow(linIni - 1, linFin - 1)) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Insert one or more columns
*/
qbool CLibXL::insertCol(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   int linIni;
   int linFin;

   if (!getIntFromEXTCompInfo(pEci, 1, linIni) || !getIntFromEXTCompInfo(pEci, 2, linFin)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   if (!sheet->insertCol(linIni - 1, linFin - 1)) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Add a new format
*/
qbool CLibXL::addFormat(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::wstring nome;
   if (!getStringFromEXTCompInfo(pEci, 1, nome)) {
      m_errorMessage = "Cannot create a format because the name was not provided.";
      return qfalse;
   }

   for (std::vector<EFormat>::iterator itr = lstFormats.begin(); itr != lstFormats.end(); ++itr) {
      if (itr->nome == nome) {
         m_errorMessage = "Cannot create a format because one with the given name already exists.";
         return qfalse;
      }
   }

   libxl::Format* formatTmp = book->addFormat();
   if (!formatTmp) {
      calcMsgErro();
      return qfalse;
   }

   libxl::Format* formatDateTmp = book->addFormat();
   if (!formatDateTmp) {
      calcMsgErro();
      return qfalse;
   }

   libxl::Format* formatTimeTmp = book->addFormat();
   if (!formatTimeTmp) {
      calcMsgErro();
      return qfalse;
   }

   libxl::Format* formatDateTimeTmp = book->addFormat();
   if (!formatDateTimeTmp) {
      calcMsgErro();
      return qfalse;
   }

   formatDateTmp->setNumFormat(libxl::NUMFORMAT_DATE);
   formatTimeTmp->setNumFormat(libxl::NUMFORMAT_CUSTOM_HMMSS);
   formatDateTimeTmp->setNumFormat(libxl::NUMFORMAT_CUSTOM_MDYYYY_HMM);

   EFormat eFormat;
   eFormat.nome = nome;
   eFormat.format = formatTmp;
   eFormat.formatDate = formatDateTmp;
   eFormat.formatTime = formatTimeTmp;
   eFormat.formatDateTime = formatDateTimeTmp;

   lstFormats.push_back(eFormat);
   formatAct = formatTmp;
   formatDateAct = formatDateTmp;
   formatTimeAct = formatTimeTmp;
   formatDateTimeAct = formatDateTimeTmp;
   return qtrue;
}

/*
** Select/activate a format
*/
qbool CLibXL::setFormat(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::wstring nome;
   if (!getStringFromEXTCompInfo(pEci, 1, nome)) {
      m_errorMessage = "Cannot select a format because the name was not provided.";
      return qfalse;
   }

   for (std::vector<EFormat>::iterator itr = lstFormats.begin(); itr != lstFormats.end(); ++itr) {
      if (itr->nome == nome) {
         formatAct = itr->format;
         formatDateAct = itr->formatDate;
         formatTimeAct = itr->formatTime;
         formatDateTimeAct = itr->formatDateTime;
         return qtrue;
      }
   }

   m_errorMessage = "Cannot select the format because none with the given name exists.";
   return qfalse;
}

/*
** Clear the selected/active format
*/
void CLibXL::unsetFormat()
{
   formatAct = nullptr;
   formatDateAct = nullptr;
   formatTimeAct = nullptr;
   formatDateTimeAct = nullptr;
}

/*
** Set the horizontal alignment in the active format
*/
qbool CLibXL::setAlignH(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   int alignOmnis;
   libxl::AlignH align;

   if (!getIntFromEXTCompInfo(pEci, 1, alignOmnis)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   switch (alignOmnis) {
      case kMCWAlignHLeft:
         align = libxl::ALIGNH_LEFT;
         break;
      case kMCWAlignHCenter:
         align = libxl::ALIGNH_CENTER;
         break;
      case kMCWAlignHRight:
         align = libxl::ALIGNH_RIGHT;
         break;
      case kMCWAlignHJustify:
         align = libxl::ALIGNH_JUSTIFY;
         break;
      default:
         align = libxl::ALIGNH_GENERAL;
         break;
   }

   formatAct->setAlignH(align);
   formatDateAct->setAlignH(align);
   formatTimeAct->setAlignH(align);
   formatDateTimeAct->setAlignH(align);
   return qtrue;
}

/*
** Set the vertical alignment in the active format
*/
qbool CLibXL::setAlignV(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   int alignOmnis;
   libxl::AlignV align;

   if (!getIntFromEXTCompInfo(pEci, 1, alignOmnis)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   switch (alignOmnis) {
      case kMCWAlignVTop:
         align = libxl::ALIGNV_TOP;
         break;
      case kMCWAlignVCenter:
         align = libxl::ALIGNV_CENTER;
         break;
      case kMCWAlignVJustify:
         align = libxl::ALIGNV_JUSTIFY;
         break;
      default:
         align = libxl::ALIGNV_BOTTOM;
         break;
   }

   formatAct->setAlignV(align);
   formatDateAct->setAlignV(align);
   formatTimeAct->setAlignV(align);
   formatDateTimeAct->setAlignV(align);
   return qtrue;
}

/*
** Set the cell border
*/
qbool CLibXL::setBorder(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   int borderOmnis;

   if (!getIntFromEXTCompInfo(pEci, 1, borderOmnis)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   libxl::BorderStyle border = convertBorderStyle(borderOmnis);

   formatAct->setBorder(border);
   formatDateAct->setBorder(border);
   formatTimeAct->setBorder(border);
   formatDateTimeAct->setBorder(border);
   return qtrue;
}

/*
** Set the cell border individually for each side
*/
qbool CLibXL::setBorderSides(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   int borderTopOmnis;
   int borderBottomOmnis;
   int borderLeftOmnis;
   int borderRightOmnis;

   if (!getIntFromEXTCompInfo(pEci, 1, borderTopOmnis)
      || !getIntFromEXTCompInfo(pEci, 2, borderBottomOmnis)
      || !getIntFromEXTCompInfo(pEci, 3, borderLeftOmnis)
      || !getIntFromEXTCompInfo(pEci, 4, borderRightOmnis)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   libxl::BorderStyle borderTop = convertBorderStyle(borderTopOmnis);
   libxl::BorderStyle borderBottom = convertBorderStyle(borderBottomOmnis);
   libxl::BorderStyle borderLeft = convertBorderStyle(borderLeftOmnis);
   libxl::BorderStyle borderRight = convertBorderStyle(borderRightOmnis);

   formatAct->setBorderTop(borderTop);
   formatAct->setBorderBottom(borderBottom);
   formatAct->setBorderLeft(borderLeft);
   formatAct->setBorderRight(borderRight);

   formatDateAct->setBorderTop(borderTop);
   formatDateAct->setBorderBottom(borderBottom);
   formatDateAct->setBorderLeft(borderLeft);
   formatDateAct->setBorderRight(borderRight);

   formatTimeAct->setBorderTop(borderTop);
   formatTimeAct->setBorderBottom(borderBottom);
   formatTimeAct->setBorderLeft(borderLeft);
   formatTimeAct->setBorderRight(borderRight);

   formatDateTimeAct->setBorderTop(borderTop);
   formatDateTimeAct->setBorderBottom(borderBottom);
   formatDateTimeAct->setBorderLeft(borderLeft);
   formatDateTimeAct->setBorderRight(borderRight);
   return qtrue;
}

/*
** Convert the border style from Omnis Studio constants to LibXL constants
*/
libxl::BorderStyle CLibXL::convertBorderStyle(int borderStyle)
{
   switch (borderStyle) {
      case kMCWBorderStyleThin:
         return libxl::BORDERSTYLE_THIN;
      case kMCWBorderStyleMedium:
         return libxl::BORDERSTYLE_MEDIUM;
      case kMCWBorderStyleDashed:
         return libxl::BORDERSTYLE_DASHED;
      case kMCWBorderStyleDotted:
         return libxl::BORDERSTYLE_DOTTED;
      case kMCWBorderStyleThick:
         return libxl::BORDERSTYLE_THICK;
      case kMCWBorderStyleDouble:
         return libxl::BORDERSTYLE_DOUBLE;
      case kMCWBorderStyleHair:
         return libxl::BORDERSTYLE_HAIR;
      case kMCWBorderStyleMediumDashed:
         return libxl::BORDERSTYLE_MEDIUMDASHED;
      case kMCWBorderStyleDashDot:
         return libxl::BORDERSTYLE_DASHDOT;
      case kMCWBorderStyleMediumDashDot:
         return libxl::BORDERSTYLE_MEDIUMDASHDOT;
      case kMCWBorderStyleDashDotDot:
         return libxl::BORDERSTYLE_DASHDOTDOT;
      case kMCWBorderStyleMediumDashDotDot:
         return libxl::BORDERSTYLE_MEDIUMDASHDOTDOT;
      case kMCWBorderStyleSlantDashDot:
         return libxl::BORDERSTYLE_SLANTDASHDOT;
      default:
         return libxl::BORDERSTYLE_NONE;
   }
}

/*
** Set the cell border color
*/
qbool CLibXL::setBorderColor(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   int borderColorOmnis;

   if (!getIntFromEXTCompInfo(pEci, 1, borderColorOmnis)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   libxl::Color borderColor = convertColor(borderColorOmnis);

   formatAct->setBorderColor(borderColor);
   formatDateAct->setBorderColor(borderColor);
   formatTimeAct->setBorderColor(borderColor);
   formatDateTimeAct->setBorderColor(borderColor);
   return qtrue;
}

/*
** Set the pattern foreground color
*/
qbool CLibXL::setPatternForegroundColor(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   int colorOmnis;

   if (!getIntFromEXTCompInfo(pEci, 1, colorOmnis)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   libxl::Color color = convertColor(colorOmnis);

   formatAct->setPatternForegroundColor(color);
   formatDateAct->setPatternForegroundColor(color);
   formatTimeAct->setPatternForegroundColor(color);
   formatDateTimeAct->setPatternForegroundColor(color);
   return qtrue;
}

/*
** Set the pattern background color
*/
qbool CLibXL::setPatternBackgroundColor(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   int colorOmnis;

   if (!getIntFromEXTCompInfo(pEci, 1, colorOmnis)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   libxl::Color color = convertColor(colorOmnis);

   formatAct->setPatternBackgroundColor(color);
   formatDateAct->setPatternBackgroundColor(color);
   formatTimeAct->setPatternBackgroundColor(color);
   formatDateTimeAct->setPatternBackgroundColor(color);
   return qtrue;
}

/*
** Convert the color from Omnis Studio constants to LibXL constants
*/
libxl::Color CLibXL::convertColor(int color)
{
   switch (color) {
      case kMCWColorWhite:
         return libxl::COLOR_WHITE;
      case kMCWColorRed:
         return libxl::COLOR_RED;
      case kMCWColorBrightGreen:
         return libxl::COLOR_BRIGHTGREEN;
      case kMCWColorBlue:
         return libxl::COLOR_BLUE;
      case kMCWColorYellow:
         return libxl::COLOR_YELLOW;
      case kMCWColorPink:
         return libxl::COLOR_PINK;
      case kMCWColorTurquoise:
         return libxl::COLOR_TURQUOISE;
      case kMCWColorDarkRed:
         return libxl::COLOR_DARKRED;
      case kMCWColorGreen:
         return libxl::COLOR_GREEN;
      case kMCWColorDarkBlue:
         return libxl::COLOR_DARKBLUE;
      case kMCWColorDarkYellow:
         return libxl::COLOR_DARKYELLOW;
      case kMCWColorViolet:
         return libxl::COLOR_VIOLET;
      case kMCWColorTeal:
         return libxl::COLOR_TEAL;
      case kMCWColorGray25:
         return libxl::COLOR_GRAY25;
      case kMCWColorGray50:
         return libxl::COLOR_GRAY50;
      case kMCWColorPeriwinkleCF:
         return libxl::COLOR_PERIWINKLE_CF;
      case kMCWColorPlumCF:
         return libxl::COLOR_PLUM_CF;
      case kMCWColorIvoryCF:
         return libxl::COLOR_IVORY_CF;
      case kMCWColorLightTurquoiseCF:
         return libxl::COLOR_LIGHTTURQUOISE_CF;
      case kMCWColorDarkPurpleCF:
         return libxl::COLOR_DARKPURPLE_CF;
      case kMCWColorCoralCF:
         return libxl::COLOR_CORAL_CF;
      case kMCWColorOceanBlueCF:
         return libxl::COLOR_OCEANBLUE_CF;
      case kMCWColorIceBlueCF:
         return libxl::COLOR_ICEBLUE_CF;
      case kMCWColorDarkBlueCL:
         return libxl::COLOR_DARKBLUE_CL;
      case kMCWColorPinkCL:
         return libxl::COLOR_PINK_CL;
      case kMCWColorYellowCL:
         return libxl::COLOR_YELLOW_CL;
      case kMCWColorTurquoiseCL:
         return libxl::COLOR_TURQUOISE_CL;
      case kMCWColorVioletCL:
         return libxl::COLOR_VIOLET_CL;
      case kMCWColorDarkRedCL:
         return libxl::COLOR_DARKRED_CL;
      case kMCWColorTealCL:
         return libxl::COLOR_TEAL_CL;
      case kMCWColorBlueCL:
         return libxl::COLOR_BLUE_CL;
      case kMCWColorSkyBlue:
         return libxl::COLOR_SKYBLUE;
      case kMCWColorLightTurquoise:
         return libxl::COLOR_LIGHTTURQUOISE;
      case kMCWColorLightGreen:
         return libxl::COLOR_LIGHTGREEN;
      case kMCWColorLightYellow:
         return libxl::COLOR_LIGHTYELLOW;
      case kMCWColorPaleBlue:
         return libxl::COLOR_PALEBLUE;
      case kMCWColorRose:
         return libxl::COLOR_ROSE;
      case kMCWColorLavender:
         return libxl::COLOR_LAVENDER;
      case kMCWColorTan:
         return libxl::COLOR_TAN;
      case kMCWColorLightBlue:
         return libxl::COLOR_LIGHTBLUE;
      case kMCWColorAqua:
         return libxl::COLOR_AQUA;
      case kMCWColorLime:
         return libxl::COLOR_LIME;
      case kMCWColorGold:
         return libxl::COLOR_GOLD;
      case kMCWColorLightOrange:
         return libxl::COLOR_LIGHTORANGE;
      case kMCWColorOrange:
         return libxl::COLOR_ORANGE;
      case kMCWColorBlueGray:
         return libxl::COLOR_BLUEGRAY;
      case kMCWColorGray40:
         return libxl::COLOR_GRAY40;
      case kMCWColorDarkTeal:
         return libxl::COLOR_DARKTEAL;
      case kMCWColorSeaGreen:
         return libxl::COLOR_SEAGREEN;
      case kMCWColorDarkGreen:
         return libxl::COLOR_DARKGREEN;
      case kMCWColorOliveGreen:
         return libxl::COLOR_OLIVEGREEN;
      case kMCWColorBrown:
         return libxl::COLOR_BROWN;
      case kMCWColorPlum:
         return libxl::COLOR_PLUM;
      case kMCWColorIndigo:
         return libxl::COLOR_INDIGO;
      case kMCWColorGray80:
         return libxl::COLOR_GRAY80;
      default:
         return libxl::COLOR_BLACK;
   }
}

/*
** Set the pattern fill
*/
qbool CLibXL::setFillPattern(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   int fillPatternOmnis;

   if (!getIntFromEXTCompInfo(pEci, 1, fillPatternOmnis)) {
      m_errorMessage = "Cannot perform the operation because not all parameters were provided.";
      return qfalse;
   }

   libxl::FillPattern fillPattern;

   switch (fillPatternOmnis) {
      case kMCWFillPatternSolid:
         fillPattern = libxl::FILLPATTERN_SOLID;
         break;
      case kMCWFillPatternGray50:
         fillPattern = libxl::FILLPATTERN_GRAY50;
         break;
      case kMCWFillPatternGray75:
         fillPattern = libxl::FILLPATTERN_GRAY75;
         break;
      case kMCWFillPatternGray25:
         fillPattern = libxl::FILLPATTERN_GRAY25;
         break;
      case kMCWFillPatternHorStripe:
         fillPattern = libxl::FILLPATTERN_HORSTRIPE;
         break;
      case kMCWFillPatternVerStripe:
         fillPattern = libxl::FILLPATTERN_VERSTRIPE;
         break;
      case kMCWFillPatternRevDiagStripe:
         fillPattern = libxl::FILLPATTERN_REVDIAGSTRIPE;
         break;
      case kMCWFillPatternDiagStripe:
         fillPattern = libxl::FILLPATTERN_DIAGSTRIPE;
         break;
      case kMCWFillPatternDiagCrossHatch:
         fillPattern = libxl::FILLPATTERN_DIAGCROSSHATCH;
         break;
      case kMCWFillPatternThickDiagCrossHatch:
         fillPattern = libxl::FILLPATTERN_THICKDIAGCROSSHATCH;
         break;
      case kMCWFillPatternThinHorStripe:
         fillPattern = libxl::FILLPATTERN_THINHORSTRIPE;
         break;
      case kMCWFillPatternThinVerStripe:
         fillPattern = libxl::FILLPATTERN_THINVERSTRIPE;
         break;
      case kMCWFillPatternThinRevDiagStripe:
         fillPattern = libxl::FILLPATTERN_THINREVDIAGSTRIPE;
         break;
      case kMCWFillPatternThinDiagStripe:
         fillPattern = libxl::FILLPATTERN_THINDIAGSTRIPE;
         break;
      case kMCWFillPatternThinHorCrossHatch:
         fillPattern = libxl::FILLPATTERN_THINHORCROSSHATCH;
         break;
      case kMCWFillPatternThinDiagCrossHatch:
         fillPattern = libxl::FILLPATTERN_THINDIAGCROSSHATCH;
         break;
      case kMCWFillPatternGray12p5:
         fillPattern = libxl::FILLPATTERN_GRAY12P5;
         break;
      case kMCWFillPatternGray6p25:
         fillPattern = libxl::FILLPATTERN_GRAY6P25;
         break;
      default:
         fillPattern = libxl::FILLPATTERN_NONE;
         break;
   }

   formatAct->setFillPattern(fillPattern);
   formatDateAct->setFillPattern(fillPattern);
   formatTimeAct->setFillPattern(fillPattern);
   formatDateTimeAct->setFillPattern(fillPattern);
   return qtrue;
}

/*
** Add a new font
*/
qbool CLibXL::addFont(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::wstring nome;
   if (!getStringFromEXTCompInfo(pEci, 1, nome)) {
      m_errorMessage = "Cannot create a font because the name was not provided.";
      return qfalse;
   }

   libxl::Font *exist = findFont(nome);
   if (exist) {
      m_errorMessage = "Cannot create the font because one with the given name already exists.";
      return qfalse;
   }

   libxl::Font *font = book->addFont();
   if (!font) {
      calcMsgErro();
      return qfalse;
   }

   EFont eFont;
   eFont.nome = nome;
   eFont.font = font;

   lstFonts.push_back(eFont);
   fontAct = font;
   return qtrue;
}

/*
** Select/activate a font
*/
qbool CLibXL::setFont(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::wstring nome;
   if (!getStringFromEXTCompInfo(pEci, 1, nome)) {
      m_errorMessage = "Cannot select the font because the name was not provided.";
      return qfalse;
   }

   libxl::Font* font = findFont(nome);
   if (!font) {
      m_errorMessage = "Cannot select the font because none with the given name exists.";
      return qfalse;
   }

   fontAct = font;
   return qtrue;
}

/*
** Clear the selected/active font
*/
void CLibXL::unsetFont()
{
   fontAct = NULL;
}

/*
** Find a font in the font list
*/
libxl::Font* CLibXL::findFont(std::wstring nome)
{
   for (std::vector<EFont>::iterator itr = lstFonts.begin(); itr != lstFonts.end(); ++itr) {
      if (itr->nome == nome) {
         return itr->font;
      }
   }

   return NULL;
}

/*
** Set the font name to use
*/
qbool CLibXL::setFontName(EXTCompInfo *pEci)
{
   if (!verifBookFontAct())
      return qfalse;

   std::wstring nome;
   if (!getStringFromEXTCompInfo(pEci, 1, nome)) {
      m_errorMessage = "Cannot set the font because the name was not provided.";
      return qfalse;
   }

   if (!fontAct->setName(nome.c_str())) {
      calcMsgErro();
      return qfalse;
   }

   return qtrue;
}

/*
** Set the font size to use
*/
qbool CLibXL::setFontSize(EXTCompInfo *pEci)
{
   if (!verifBookFontAct())
      return qfalse;

   int tam;
   if (!getIntFromEXTCompInfo(pEci, 1, tam)) {
      m_errorMessage = "Cannot set the font size because the size was not provided.";
      return qfalse;
   }

   fontAct->setSize(tam);
   return qtrue;
}

/*
** Set the font color to use
*/
qbool CLibXL::setFontColor(EXTCompInfo *pEci)
{
   if (!verifBookFontAct())
      return qfalse;

   int color;
   if (!getIntFromEXTCompInfo(pEci, 1, color)) {
      m_errorMessage = "Cannot set the font color because the color was not provided.";
      return qfalse;
   }

   fontAct->setColor(convertColor(color));
   return qtrue;
}

/*
** Enable/disable font italic
*/
qbool CLibXL::setFontItalic(EXTCompInfo *pEci)
{
   if (!verifBookFontAct())
      return qfalse;

   bool enabled;
   if (!getBoolFromEXTCompInfo(pEci, 1, enabled))
      enabled = false;

   fontAct->setItalic(enabled);
   return qtrue;
}

/*
** Enable/disable font bold
*/
qbool CLibXL::setFontBold(EXTCompInfo *pEci)
{
   if (!verifBookFontAct())
      return qfalse;

   bool enabled;
   if (!getBoolFromEXTCompInfo(pEci, 1, enabled))
      enabled = false;

   fontAct->setBold(enabled);
   return qtrue;
}

/*
** Enable/disable font underline
*/
qbool CLibXL::setFontUnderline(EXTCompInfo *pEci)
{
   if (!verifBookFontAct())
      return qfalse;

   bool enabled;
   if (!getBoolFromEXTCompInfo(pEci, 1, enabled))
      enabled = false;

   if (enabled)
      fontAct->setUnderline(libxl::UNDERLINE_SINGLE);
   else
      fontAct->setUnderline(libxl::UNDERLINE_NONE);

   return qtrue;
}

/*
** Associate a font with the active format
*/
qbool CLibXL::setFormatFont(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   std::wstring nome;
   if (!getStringFromEXTCompInfo(pEci, 1, nome)) {
      m_errorMessage = "Cannot associate the font with the active format because the font name was not provided.";
      return qfalse;
   }

   libxl::Font* font = findFont(nome);
   if (!font) {
      m_errorMessage = "Cannot associate the font with the active format because no font with the given name exists.";
      return qfalse;
   }

   if (!formatAct->setFont(font)) {
      calcMsgErro();
      return qfalse;
   }

   if (!formatDateAct->setFont(font)) {
      calcMsgErro();
      return qfalse;
   }

   if (!formatTimeAct->setFont(font)) {
      calcMsgErro();
      return qfalse;
   }

   if (!formatDateTimeAct->setFont(font)) {
      calcMsgErro();
      return qfalse;
   }
   return qtrue;
}

/*
** Enable/disable grid line display
*/
qbool CLibXL::setDisplayGridLines(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   bool enabled;
   if (!getBoolFromEXTCompInfo(pEci, 1, enabled))
      enabled = false;

   sheet->setDisplayGridlines(enabled);
   return qtrue;
}

/*
** Set the text rotation in the active format
*/
qbool CLibXL::setRotation(EXTCompInfo *pEci)
{
   if (!verifBookFormatAct())
      return qfalse;

   int rotation;
   if (!getIntFromEXTCompInfo(pEci, 1, rotation)) {
      m_errorMessage = "Cannot set the text rotation because the value was not provided.";
      return qfalse;
   }

   if (!formatAct->setRotation(rotation)) {
      calcMsgErro();
      return qfalse;
   }

   if (!formatDateAct->setRotation(rotation)) {
      calcMsgErro();
      return qfalse;
   }

   if (!formatTimeAct->setRotation(rotation)) {
      calcMsgErro();
      return qfalse;
   }

   if (!formatDateTimeAct->setRotation(rotation)) {
      calcMsgErro();
      return qfalse;
   }
   return qtrue;
}

/*
** Return the name of the active sheet
*/
qbool CLibXL::getActiveSheet(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   std::wstring nome;
   if (sheet)
      nome = sheet->name();

   stringToEXTCompInfo(nome, pEci, 1);
   return qtrue;
}

/*
** Return the index of the active sheet
*/
qbool CLibXL::getActiveSheetIndex(EXTCompInfo *pEci)
{
   if (!verifBook())
      return qfalse;

   int index = 0;

   for (int i = 0; i < book->sheetCount(); ++i) {
      if (sheet == book->getSheet(i)) {
         index = i + 1;
         break;
      }
   }

   intToEXTCompInfo(index, pEci, 1);
   return qtrue;
}

/*
** Return the first row in the active sheet that contains data
*/
qbool CLibXL::getFirstRow(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   intToEXTCompInfo(sheet->firstRow() + 1, pEci, 1);
   return qtrue;
}

/*
** Return the last row in the active sheet that contains data
*/
qbool CLibXL::getLastRow(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   intToEXTCompInfo(sheet->lastRow() + 1, pEci, 1);
   return qtrue;
}

/*
** Return the first column in the active sheet that contains data
*/
qbool CLibXL::getFirstCol(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   intToEXTCompInfo(sheet->firstCol() + 1, pEci, 1);
   return qtrue;
}

/*
** Return the last column in the active sheet that contains data
*/
qbool CLibXL::getLastCol(EXTCompInfo *pEci)
{
   if (!verifBookSheet())
      return qfalse;

   intToEXTCompInfo(sheet->lastCol() + 1, pEci, 1);
   return qtrue;
}
