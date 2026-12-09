#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001F13A0
// Address: 0x1f13a0 - 0x1f18b0
void sub_001F13A0_0x1f13a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F13A0_0x1f13a0");
#endif

    switch (ctx->pc) {
        case 0x1f15a8u: goto label_1f15a8;
        case 0x1f15f8u: goto label_1f15f8;
        case 0x1f1634u: goto label_1f1634;
        case 0x1f1670u: goto label_1f1670;
        case 0x1f16acu: goto label_1f16ac;
        case 0x1f16e8u: goto label_1f16e8;
        case 0x1f1724u: goto label_1f1724;
        case 0x1f1760u: goto label_1f1760;
        case 0x1f179cu: goto label_1f179c;
        case 0x1f17d8u: goto label_1f17d8;
        case 0x1f1814u: goto label_1f1814;
        case 0x1f1850u: goto label_1f1850;
        case 0x1f189cu: goto label_1f189c;
        default: break;
    }

    ctx->pc = 0x1f13a0u;

    // 0x1f13a0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f13a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f13a4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f13a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f13a8: 0x25ef3be8  addiu       $t7, $t7, 0x3BE8
    ctx->pc = 0x1f13a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15336));
    // 0x1f13ac: 0x25ce3bf0  addiu       $t6, $t6, 0x3BF0
    ctx->pc = 0x1f13acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15344));
    // 0x1f13b0: 0xac8f0028  sw          $t7, 0x28($a0)
    ctx->pc = 0x1f13b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 15));
    // 0x1f13b4: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1f13b4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1f13b8: 0xac8e002c  sw          $t6, 0x2C($a0)
    ctx->pc = 0x1f13b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 14));
    // 0x1f13bc: 0x3c0b0037  lui         $t3, 0x37
    ctx->pc = 0x1f13bcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)55 << 16));
    // 0x1f13c0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f13c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f13c4: 0x3c0c0037  lui         $t4, 0x37
    ctx->pc = 0x1f13c4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
    // 0x1f13c8: 0x25ef3c10  addiu       $t7, $t7, 0x3C10
    ctx->pc = 0x1f13c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15376));
    // 0x1f13cc: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f13ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f13d0: 0xac8f0034  sw          $t7, 0x34($a0)
    ctx->pc = 0x1f13d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 15));
    // 0x1f13d4: 0x25ce3c28  addiu       $t6, $t6, 0x3C28
    ctx->pc = 0x1f13d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15400));
    // 0x1f13d8: 0xac8e0038  sw          $t6, 0x38($a0)
    ctx->pc = 0x1f13d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 14));
    // 0x1f13dc: 0x3c0a0037  lui         $t2, 0x37
    ctx->pc = 0x1f13dcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)55 << 16));
    // 0x1f13e0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f13e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f13e4: 0x3c090037  lui         $t1, 0x37
    ctx->pc = 0x1f13e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)55 << 16));
    // 0x1f13e8: 0x25ef3c38  addiu       $t7, $t7, 0x3C38
    ctx->pc = 0x1f13e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15416));
    // 0x1f13ec: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f13ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f13f0: 0xac8f003c  sw          $t7, 0x3C($a0)
    ctx->pc = 0x1f13f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 15));
    // 0x1f13f4: 0x25ce3c48  addiu       $t6, $t6, 0x3C48
    ctx->pc = 0x1f13f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15432));
    // 0x1f13f8: 0xac8e0040  sw          $t6, 0x40($a0)
    ctx->pc = 0x1f13f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 14));
    // 0x1f13fc: 0x25ad3bf8  addiu       $t5, $t5, 0x3BF8
    ctx->pc = 0x1f13fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 15352));
    // 0x1f1400: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1400u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f1404: 0xac8d0030  sw          $t5, 0x30($a0)
    ctx->pc = 0x1f1404u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 13));
    // 0x1f1408: 0x25ef3c58  addiu       $t7, $t7, 0x3C58
    ctx->pc = 0x1f1408u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15448));
    // 0x1f140c: 0xac8d0020  sw          $t5, 0x20($a0)
    ctx->pc = 0x1f140cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 13));
    // 0x1f1410: 0xac8f0044  sw          $t7, 0x44($a0)
    ctx->pc = 0x1f1410u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 15));
    // 0x1f1414: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1414u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f1418: 0x25ce3c68  addiu       $t6, $t6, 0x3C68
    ctx->pc = 0x1f1418u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15464));
    // 0x1f141c: 0xac8d0024  sw          $t5, 0x24($a0)
    ctx->pc = 0x1f141cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 13));
    // 0x1f1420: 0xac8e0048  sw          $t6, 0x48($a0)
    ctx->pc = 0x1f1420u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 14));
    // 0x1f1424: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1424u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f1428: 0x25ef3c70  addiu       $t7, $t7, 0x3C70
    ctx->pc = 0x1f1428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15472));
    // 0x1f142c: 0x256b3c00  addiu       $t3, $t3, 0x3C00
    ctx->pc = 0x1f142cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 15360));
    // 0x1f1430: 0xac8f004c  sw          $t7, 0x4C($a0)
    ctx->pc = 0x1f1430u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 15));
    // 0x1f1434: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1434u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f1438: 0x25ce3c80  addiu       $t6, $t6, 0x3C80
    ctx->pc = 0x1f1438u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
    // 0x1f143c: 0xac8b0014  sw          $t3, 0x14($a0)
    ctx->pc = 0x1f143cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 11));
    // 0x1f1440: 0xac8e0050  sw          $t6, 0x50($a0)
    ctx->pc = 0x1f1440u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 14));
    // 0x1f1444: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1444u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f1448: 0x25ef3c88  addiu       $t7, $t7, 0x3C88
    ctx->pc = 0x1f1448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15496));
    // 0x1f144c: 0xac8b0010  sw          $t3, 0x10($a0)
    ctx->pc = 0x1f144cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 11));
    // 0x1f1450: 0xac8f0054  sw          $t7, 0x54($a0)
    ctx->pc = 0x1f1450u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 15));
    // 0x1f1454: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1454u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f1458: 0x25ce3c90  addiu       $t6, $t6, 0x3C90
    ctx->pc = 0x1f1458u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15504));
    // 0x1f145c: 0x258c3c18  addiu       $t4, $t4, 0x3C18
    ctx->pc = 0x1f145cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 15384));
    // 0x1f1460: 0xac8e0058  sw          $t6, 0x58($a0)
    ctx->pc = 0x1f1460u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 14));
    // 0x1f1464: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1464u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f1468: 0x25ef3c98  addiu       $t7, $t7, 0x3C98
    ctx->pc = 0x1f1468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15512));
    // 0x1f146c: 0xac8c001c  sw          $t4, 0x1C($a0)
    ctx->pc = 0x1f146cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 12));
    // 0x1f1470: 0xac8f005c  sw          $t7, 0x5C($a0)
    ctx->pc = 0x1f1470u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 15));
    // 0x1f1474: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1474u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f1478: 0x25ce3ca0  addiu       $t6, $t6, 0x3CA0
    ctx->pc = 0x1f1478u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15520));
    // 0x1f147c: 0xac8c0018  sw          $t4, 0x18($a0)
    ctx->pc = 0x1f147cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 12));
    // 0x1f1480: 0xac8e0060  sw          $t6, 0x60($a0)
    ctx->pc = 0x1f1480u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 14));
    // 0x1f1484: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1484u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f1488: 0x25ef3ca8  addiu       $t7, $t7, 0x3CA8
    ctx->pc = 0x1f1488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15528));
    // 0x1f148c: 0x254a3c30  addiu       $t2, $t2, 0x3C30
    ctx->pc = 0x1f148cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 15408));
    // 0x1f1490: 0xac8f0064  sw          $t7, 0x64($a0)
    ctx->pc = 0x1f1490u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 15));
    // 0x1f1494: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1494u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f1498: 0x25ce3cb0  addiu       $t6, $t6, 0x3CB0
    ctx->pc = 0x1f1498u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15536));
    // 0x1f149c: 0xac8a007c  sw          $t2, 0x7C($a0)
    ctx->pc = 0x1f149cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 10));
    // 0x1f14a0: 0xac8e0068  sw          $t6, 0x68($a0)
    ctx->pc = 0x1f14a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 14));
    // 0x1f14a4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f14a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f14a8: 0x25ef3cb8  addiu       $t7, $t7, 0x3CB8
    ctx->pc = 0x1f14a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15544));
    // 0x1f14ac: 0x25293c40  addiu       $t1, $t1, 0x3C40
    ctx->pc = 0x1f14acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 15424));
    // 0x1f14b0: 0xac8f006c  sw          $t7, 0x6C($a0)
    ctx->pc = 0x1f14b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 15));
    // 0x1f14b4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f14b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f14b8: 0x25ce3cc0  addiu       $t6, $t6, 0x3CC0
    ctx->pc = 0x1f14b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15552));
    // 0x1f14bc: 0xac890084  sw          $t1, 0x84($a0)
    ctx->pc = 0x1f14bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 9));
    // 0x1f14c0: 0xac8e0070  sw          $t6, 0x70($a0)
    ctx->pc = 0x1f14c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 14));
    // 0x1f14c4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f14c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f14c8: 0x25ef3cd0  addiu       $t7, $t7, 0x3CD0
    ctx->pc = 0x1f14c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15568));
    // 0x1f14cc: 0xac8f0074  sw          $t7, 0x74($a0)
    ctx->pc = 0x1f14ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 15));
    // 0x1f14d0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f14d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f14d4: 0x25ce3cd8  addiu       $t6, $t6, 0x3CD8
    ctx->pc = 0x1f14d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15576));
    // 0x1f14d8: 0xac8e0078  sw          $t6, 0x78($a0)
    ctx->pc = 0x1f14d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 120), GPR_U32(ctx, 14));
    // 0x1f14dc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f14dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f14e0: 0x25ef3ce0  addiu       $t7, $t7, 0x3CE0
    ctx->pc = 0x1f14e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15584));
    // 0x1f14e4: 0xac8f0080  sw          $t7, 0x80($a0)
    ctx->pc = 0x1f14e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 15));
    // 0x1f14e8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f14e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f14ec: 0x25ce3ce8  addiu       $t6, $t6, 0x3CE8
    ctx->pc = 0x1f14ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15592));
    // 0x1f14f0: 0xac8e0088  sw          $t6, 0x88($a0)
    ctx->pc = 0x1f14f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 14));
    // 0x1f14f4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f14f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f14f8: 0x25ef3cf0  addiu       $t7, $t7, 0x3CF0
    ctx->pc = 0x1f14f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15600));
    // 0x1f14fc: 0xac8f008c  sw          $t7, 0x8C($a0)
    ctx->pc = 0x1f14fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 15));
    // 0x1f1500: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1500u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f1504: 0x25ce3d00  addiu       $t6, $t6, 0x3D00
    ctx->pc = 0x1f1504u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15616));
    // 0x1f1508: 0xac8e0090  sw          $t6, 0x90($a0)
    ctx->pc = 0x1f1508u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 14));
    // 0x1f150c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f150cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f1510: 0x25ef3d08  addiu       $t7, $t7, 0x3D08
    ctx->pc = 0x1f1510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15624));
    // 0x1f1514: 0xac8f0094  sw          $t7, 0x94($a0)
    ctx->pc = 0x1f1514u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 15));
    // 0x1f1518: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1518u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f151c: 0x25ce3d18  addiu       $t6, $t6, 0x3D18
    ctx->pc = 0x1f151cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15640));
    // 0x1f1520: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1520u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f1524: 0xac8e00c8  sw          $t6, 0xC8($a0)
    ctx->pc = 0x1f1524u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 14));
    // 0x1f1528: 0x25ef3d20  addiu       $t7, $t7, 0x3D20
    ctx->pc = 0x1f1528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15648));
    // 0x1f152c: 0xac8a00ac  sw          $t2, 0xAC($a0)
    ctx->pc = 0x1f152cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 10));
    // 0x1f1530: 0xac8f0098  sw          $t7, 0x98($a0)
    ctx->pc = 0x1f1530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 15));
    // 0x1f1534: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1534u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f1538: 0x25ce3d30  addiu       $t6, $t6, 0x3D30
    ctx->pc = 0x1f1538u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15664));
    // 0x1f153c: 0xac8900b4  sw          $t1, 0xB4($a0)
    ctx->pc = 0x1f153cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 9));
    // 0x1f1540: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1540u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f1544: 0xac8e009c  sw          $t6, 0x9C($a0)
    ctx->pc = 0x1f1544u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 14));
    // 0x1f1548: 0x25ef3d38  addiu       $t7, $t7, 0x3D38
    ctx->pc = 0x1f1548u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15672));
    // 0x1f154c: 0xac8f00a0  sw          $t7, 0xA0($a0)
    ctx->pc = 0x1f154cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 15));
    // 0x1f1550: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1550u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f1554: 0x25ce3d40  addiu       $t6, $t6, 0x3D40
    ctx->pc = 0x1f1554u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15680));
    // 0x1f1558: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1558u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f155c: 0xac8e00a4  sw          $t6, 0xA4($a0)
    ctx->pc = 0x1f155cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 14));
    // 0x1f1560: 0x25ef3d48  addiu       $t7, $t7, 0x3D48
    ctx->pc = 0x1f1560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15688));
    // 0x1f1564: 0xac8f00a8  sw          $t7, 0xA8($a0)
    ctx->pc = 0x1f1564u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 15));
    // 0x1f1568: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1568u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f156c: 0x25ce3d50  addiu       $t6, $t6, 0x3D50
    ctx->pc = 0x1f156cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15696));
    // 0x1f1570: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1570u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f1574: 0xac8e00bc  sw          $t6, 0xBC($a0)
    ctx->pc = 0x1f1574u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 14));
    // 0x1f1578: 0x25ef3d58  addiu       $t7, $t7, 0x3D58
    ctx->pc = 0x1f1578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15704));
    // 0x1f157c: 0xac8f00b0  sw          $t7, 0xB0($a0)
    ctx->pc = 0x1f157cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 15));
    // 0x1f1580: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f1580u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f1584: 0x25ce3d60  addiu       $t6, $t6, 0x3D60
    ctx->pc = 0x1f1584u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15712));
    // 0x1f1588: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1588u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f158c: 0xac8e00c4  sw          $t6, 0xC4($a0)
    ctx->pc = 0x1f158cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 14));
    // 0x1f1590: 0x25ef3d68  addiu       $t7, $t7, 0x3D68
    ctx->pc = 0x1f1590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15720));
    // 0x1f1594: 0xac8f00b8  sw          $t7, 0xB8($a0)
    ctx->pc = 0x1f1594u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 15));
    // 0x1f1598: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f1598u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f159c: 0x25ef3d70  addiu       $t7, $t7, 0x3D70
    ctx->pc = 0x1f159cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15728));
    // 0x1f15a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F15A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15A0u;
        // 0x1f15a4: 0xac8f00c0  sw          $t7, 0xC0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F15A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F15A8u;
label_1f15a8:
    // 0x1f15a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f15a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f15ac: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f15acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f15b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f15b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f15b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f15b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f15b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f15b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f15bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f15bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f15c0: 0x14af000e  bne         $a1, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F15C0u;
    {
        const bool branch_taken_0x1f15c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F15C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15C0u;
        // 0x1f15c4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f15c0) {
            ctx->pc = 0x1F15FCu;
            goto label_1f15fc;
        }
    }
    ctx->pc = 0x1F15C8u;
    // 0x1f15c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f15c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f15cc: 0x148f000b  bne         $a0, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F15CCu;
    {
        const bool branch_taken_0x1f15cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F15D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15CCu;
        // 0x1f15d0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f15cc) {
            ctx->pc = 0x1F15FCu;
            goto label_1f15fc;
        }
    }
    ctx->pc = 0x1F15D4u;
    // 0x1f15d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f15d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f15d8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f15d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f15dc: 0xddeec070  ld          $t6, -0x3F90($t7)
    ctx->pc = 0x1f15dcu;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C070u));
    // 0x1f15e0: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f15e0u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f15e4: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F15E4u;
    {
        const bool branch_taken_0x1f15e4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F15E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15E4u;
        // 0x1f15e8: 0xfdeec070  sd          $t6, -0x3F90($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294951024), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f15e4) {
            ctx->pc = 0x1F15F8u;
            goto label_1f15f8;
        }
    }
    ctx->pc = 0x1F15ECu;
    // 0x1f15ec: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f15ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f15f0: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F15F0u;
    SET_GPR_U32(ctx, 31, 0x1F15F8u);
    ctx->pc = 0x1F15F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F15F0u;
    // 0x1f15f4: 0x2484c020  addiu       $a0, $a0, -0x3FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F15F0u, 0x1F15F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F15F8u;
label_1f15f8:
    // 0x1f15f8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f15f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f15fc:
    // 0x1f15fc: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F15FCu;
    {
        const bool branch_taken_0x1f15fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15FCu;
        // 0x1f1600: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f15fc) {
            ctx->pc = 0x1F1638u;
            goto label_1f1638;
        }
    }
    ctx->pc = 0x1F1604u;
    // 0x1f1604: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f1604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1608: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F1608u;
    {
        const bool branch_taken_0x1f1608 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1608u;
        // 0x1f160c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1608) {
            ctx->pc = 0x1F1638u;
            goto label_1f1638;
        }
    }
    ctx->pc = 0x1F1610u;
    // 0x1f1610: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f1610u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f1614: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f1614u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1618: 0xddeec068  ld          $t6, -0x3F98($t7)
    ctx->pc = 0x1f1618u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C068u));
    // 0x1f161c: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f161cu;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f1620: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1620u;
    {
        const bool branch_taken_0x1f1620 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1620u;
        // 0x1f1624: 0xfdeec068  sd          $t6, -0x3F98($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294951016), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1620) {
            ctx->pc = 0x1F1634u;
            goto label_1f1634;
        }
    }
    ctx->pc = 0x1F1628u;
    // 0x1f1628: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f1628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f162c: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F162Cu;
    SET_GPR_U32(ctx, 31, 0x1F1634u);
    ctx->pc = 0x1F1630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F162Cu;
    // 0x1f1630: 0x2484c080  addiu       $a0, $a0, -0x3F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F162Cu, 0x1F1634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1634u;
label_1f1634:
    // 0x1f1634: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f1634u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f1638:
    // 0x1f1638: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1638u;
    {
        const bool branch_taken_0x1f1638 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1638u;
        // 0x1f163c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1638) {
            ctx->pc = 0x1F1674u;
            goto label_1f1674;
        }
    }
    ctx->pc = 0x1F1640u;
    // 0x1f1640: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f1640u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1644: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F1644u;
    {
        const bool branch_taken_0x1f1644 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1644u;
        // 0x1f1648: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1644) {
            ctx->pc = 0x1F1674u;
            goto label_1f1674;
        }
    }
    ctx->pc = 0x1F164Cu;
    // 0x1f164c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f164cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f1650: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f1650u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1654: 0xddeec058  ld          $t6, -0x3FA8($t7)
    ctx->pc = 0x1f1654u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C058u));
    // 0x1f1658: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f1658u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f165c: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F165Cu;
    {
        const bool branch_taken_0x1f165c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F1660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F165Cu;
        // 0x1f1660: 0xfdeec058  sd          $t6, -0x3FA8($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294951000), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f165c) {
            ctx->pc = 0x1F1670u;
            goto label_1f1670;
        }
    }
    ctx->pc = 0x1F1664u;
    // 0x1f1664: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f1664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f1668: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F1668u;
    SET_GPR_U32(ctx, 31, 0x1F1670u);
    ctx->pc = 0x1F166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1668u;
    // 0x1f166c: 0x2484c028  addiu       $a0, $a0, -0x3FD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F1668u, 0x1F1670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1670u;
label_1f1670:
    // 0x1f1670: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f1670u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f1674:
    // 0x1f1674: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1674u;
    {
        const bool branch_taken_0x1f1674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1674u;
        // 0x1f1678: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1674) {
            ctx->pc = 0x1F16B0u;
            goto label_1f16b0;
        }
    }
    ctx->pc = 0x1F167Cu;
    // 0x1f167c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f167cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1680: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F1680u;
    {
        const bool branch_taken_0x1f1680 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1680u;
        // 0x1f1684: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1680) {
            ctx->pc = 0x1F16B0u;
            goto label_1f16b0;
        }
    }
    ctx->pc = 0x1F1688u;
    // 0x1f1688: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f1688u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f168c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f168cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1690: 0xddeec018  ld          $t6, -0x3FE8($t7)
    ctx->pc = 0x1f1690u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C018u));
    // 0x1f1694: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f1694u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f1698: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1698u;
    {
        const bool branch_taken_0x1f1698 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1698u;
        // 0x1f169c: 0xfdeec018  sd          $t6, -0x3FE8($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294950936), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1698) {
            ctx->pc = 0x1F16ACu;
            goto label_1f16ac;
        }
    }
    ctx->pc = 0x1F16A0u;
    // 0x1f16a0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f16a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f16a4: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F16A4u;
    SET_GPR_U32(ctx, 31, 0x1F16ACu);
    ctx->pc = 0x1F16A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F16A4u;
    // 0x1f16a8: 0x2484c098  addiu       $a0, $a0, -0x3F68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F16A4u, 0x1F16ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F16ACu;
label_1f16ac:
    // 0x1f16ac: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f16acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f16b0:
    // 0x1f16b0: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F16B0u;
    {
        const bool branch_taken_0x1f16b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F16B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16B0u;
        // 0x1f16b4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16b0) {
            ctx->pc = 0x1F16ECu;
            goto label_1f16ec;
        }
    }
    ctx->pc = 0x1F16B8u;
    // 0x1f16b8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f16b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f16bc: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F16BCu;
    {
        const bool branch_taken_0x1f16bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16BCu;
        // 0x1f16c0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16bc) {
            ctx->pc = 0x1F16ECu;
            goto label_1f16ec;
        }
    }
    ctx->pc = 0x1F16C4u;
    // 0x1f16c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f16c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f16c8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f16c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f16cc: 0xddeec0a0  ld          $t6, -0x3F60($t7)
    ctx->pc = 0x1f16ccu;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C0A0u));
    // 0x1f16d0: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f16d0u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f16d4: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F16D4u;
    {
        const bool branch_taken_0x1f16d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F16D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16D4u;
        // 0x1f16d8: 0xfdeec0a0  sd          $t6, -0x3F60($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294951072), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16d4) {
            ctx->pc = 0x1F16E8u;
            goto label_1f16e8;
        }
    }
    ctx->pc = 0x1F16DCu;
    // 0x1f16dc: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f16dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f16e0: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F16E0u;
    SET_GPR_U32(ctx, 31, 0x1F16E8u);
    ctx->pc = 0x1F16E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F16E0u;
    // 0x1f16e4: 0x2484c050  addiu       $a0, $a0, -0x3FB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F16E0u, 0x1F16E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F16E8u;
label_1f16e8:
    // 0x1f16e8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f16e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f16ec:
    // 0x1f16ec: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F16ECu;
    {
        const bool branch_taken_0x1f16ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16ECu;
        // 0x1f16f0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16ec) {
            ctx->pc = 0x1F1728u;
            goto label_1f1728;
        }
    }
    ctx->pc = 0x1F16F4u;
    // 0x1f16f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f16f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f16f8: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F16F8u;
    {
        const bool branch_taken_0x1f16f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F16FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F16F8u;
        // 0x1f16fc: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f16f8) {
            ctx->pc = 0x1F1728u;
            goto label_1f1728;
        }
    }
    ctx->pc = 0x1F1700u;
    // 0x1f1700: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f1700u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f1704: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f1704u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1708: 0xddeec030  ld          $t6, -0x3FD0($t7)
    ctx->pc = 0x1f1708u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C030u));
    // 0x1f170c: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f170cu;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f1710: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1710u;
    {
        const bool branch_taken_0x1f1710 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F1714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1710u;
        // 0x1f1714: 0xfdeec030  sd          $t6, -0x3FD0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294950960), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1710) {
            ctx->pc = 0x1F1724u;
            goto label_1f1724;
        }
    }
    ctx->pc = 0x1F1718u;
    // 0x1f1718: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f1718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f171c: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F171Cu;
    SET_GPR_U32(ctx, 31, 0x1F1724u);
    ctx->pc = 0x1F1720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F171Cu;
    // 0x1f1720: 0x2484c0b8  addiu       $a0, $a0, -0x3F48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F171Cu, 0x1F1724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1724u;
label_1f1724:
    // 0x1f1724: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f1724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f1728:
    // 0x1f1728: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1728u;
    {
        const bool branch_taken_0x1f1728 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1728u;
        // 0x1f172c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1728) {
            ctx->pc = 0x1F1764u;
            goto label_1f1764;
        }
    }
    ctx->pc = 0x1F1730u;
    // 0x1f1730: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f1730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1734: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F1734u;
    {
        const bool branch_taken_0x1f1734 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1734u;
        // 0x1f1738: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1734) {
            ctx->pc = 0x1F1764u;
            goto label_1f1764;
        }
    }
    ctx->pc = 0x1F173Cu;
    // 0x1f173c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f173cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f1740: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f1740u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1744: 0xddeec078  ld          $t6, -0x3F88($t7)
    ctx->pc = 0x1f1744u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C078u));
    // 0x1f1748: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f1748u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f174c: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F174Cu;
    {
        const bool branch_taken_0x1f174c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F1750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F174Cu;
        // 0x1f1750: 0xfdeec078  sd          $t6, -0x3F88($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294951032), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f174c) {
            ctx->pc = 0x1F1760u;
            goto label_1f1760;
        }
    }
    ctx->pc = 0x1F1754u;
    // 0x1f1754: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f1754u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f1758: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F1758u;
    SET_GPR_U32(ctx, 31, 0x1F1760u);
    ctx->pc = 0x1F175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1758u;
    // 0x1f175c: 0x2484c038  addiu       $a0, $a0, -0x3FC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F1758u, 0x1F1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1760u;
label_1f1760:
    // 0x1f1760: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f1760u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f1764:
    // 0x1f1764: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1764u;
    {
        const bool branch_taken_0x1f1764 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1764u;
        // 0x1f1768: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1764) {
            ctx->pc = 0x1F17A0u;
            goto label_1f17a0;
        }
    }
    ctx->pc = 0x1F176Cu;
    // 0x1f176c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f176cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1770: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F1770u;
    {
        const bool branch_taken_0x1f1770 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1770u;
        // 0x1f1774: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1770) {
            ctx->pc = 0x1F17A0u;
            goto label_1f17a0;
        }
    }
    ctx->pc = 0x1F1778u;
    // 0x1f1778: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f1778u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f177c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f177cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1780: 0xddeec040  ld          $t6, -0x3FC0($t7)
    ctx->pc = 0x1f1780u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C040u));
    // 0x1f1784: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f1784u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f1788: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1788u;
    {
        const bool branch_taken_0x1f1788 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1788u;
        // 0x1f178c: 0xfdeec040  sd          $t6, -0x3FC0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294950976), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1788) {
            ctx->pc = 0x1F179Cu;
            goto label_1f179c;
        }
    }
    ctx->pc = 0x1F1790u;
    // 0x1f1790: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f1790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f1794: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F1794u;
    SET_GPR_U32(ctx, 31, 0x1F179Cu);
    ctx->pc = 0x1F1798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1794u;
    // 0x1f1798: 0x2484c088  addiu       $a0, $a0, -0x3F78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F1794u, 0x1F179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F179Cu;
label_1f179c:
    // 0x1f179c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f179cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f17a0:
    // 0x1f17a0: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F17A0u;
    {
        const bool branch_taken_0x1f17a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17A0u;
        // 0x1f17a4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17a0) {
            ctx->pc = 0x1F17DCu;
            goto label_1f17dc;
        }
    }
    ctx->pc = 0x1F17A8u;
    // 0x1f17a8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f17a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f17ac: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F17ACu;
    {
        const bool branch_taken_0x1f17ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F17B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17ACu;
        // 0x1f17b0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17ac) {
            ctx->pc = 0x1F17DCu;
            goto label_1f17dc;
        }
    }
    ctx->pc = 0x1F17B4u;
    // 0x1f17b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f17b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f17b8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f17b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f17bc: 0xddeec060  ld          $t6, -0x3FA0($t7)
    ctx->pc = 0x1f17bcu;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C060u));
    // 0x1f17c0: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f17c0u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f17c4: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F17C4u;
    {
        const bool branch_taken_0x1f17c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F17C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17C4u;
        // 0x1f17c8: 0xfdeec060  sd          $t6, -0x3FA0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294951008), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17c4) {
            ctx->pc = 0x1F17D8u;
            goto label_1f17d8;
        }
    }
    ctx->pc = 0x1F17CCu;
    // 0x1f17cc: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f17ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f17d0: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F17D0u;
    SET_GPR_U32(ctx, 31, 0x1F17D8u);
    ctx->pc = 0x1F17D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F17D0u;
    // 0x1f17d4: 0x2484c090  addiu       $a0, $a0, -0x3F70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F17D0u, 0x1F17D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F17D8u;
label_1f17d8:
    // 0x1f17d8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f17d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f17dc:
    // 0x1f17dc: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F17DCu;
    {
        const bool branch_taken_0x1f17dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17DCu;
        // 0x1f17e0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17dc) {
            ctx->pc = 0x1F1818u;
            goto label_1f1818;
        }
    }
    ctx->pc = 0x1F17E4u;
    // 0x1f17e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f17e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f17e8: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F17E8u;
    {
        const bool branch_taken_0x1f17e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F17ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17E8u;
        // 0x1f17ec: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17e8) {
            ctx->pc = 0x1F1818u;
            goto label_1f1818;
        }
    }
    ctx->pc = 0x1F17F0u;
    // 0x1f17f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f17f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f17f4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f17f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f17f8: 0xddeec0c0  ld          $t6, -0x3F40($t7)
    ctx->pc = 0x1f17f8u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C0C0u));
    // 0x1f17fc: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f17fcu;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f1800: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1800u;
    {
        const bool branch_taken_0x1f1800 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1800u;
        // 0x1f1804: 0xfdeec0c0  sd          $t6, -0x3F40($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294951104), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1800) {
            ctx->pc = 0x1F1814u;
            goto label_1f1814;
        }
    }
    ctx->pc = 0x1F1808u;
    // 0x1f1808: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f1808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f180c: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F180Cu;
    SET_GPR_U32(ctx, 31, 0x1F1814u);
    ctx->pc = 0x1F1810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F180Cu;
    // 0x1f1810: 0x2484c0a8  addiu       $a0, $a0, -0x3F58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F180Cu, 0x1F1814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1814u;
label_1f1814:
    // 0x1f1814: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f1814u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f1818:
    // 0x1f1818: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1818u;
    {
        const bool branch_taken_0x1f1818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1818u;
        // 0x1f181c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1818) {
            ctx->pc = 0x1F1854u;
            goto label_1f1854;
        }
    }
    ctx->pc = 0x1F1820u;
    // 0x1f1820: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f1820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1824: 0x162f000b  bne         $s1, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F1824u;
    {
        const bool branch_taken_0x1f1824 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1824u;
        // 0x1f1828: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1824) {
            ctx->pc = 0x1F1854u;
            goto label_1f1854;
        }
    }
    ctx->pc = 0x1F182Cu;
    // 0x1f182c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f182cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f1830: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f1830u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1834: 0xddeec010  ld          $t6, -0x3FF0($t7)
    ctx->pc = 0x1f1834u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C010u));
    // 0x1f1838: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f1838u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f183c: 0x15cd0004  bne         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F183Cu;
    {
        const bool branch_taken_0x1f183c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F1840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F183Cu;
        // 0x1f1840: 0xfdeec010  sd          $t6, -0x3FF0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294950928), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f183c) {
            ctx->pc = 0x1F1850u;
            goto label_1f1850;
        }
    }
    ctx->pc = 0x1F1844u;
    // 0x1f1844: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f1844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f1848: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1F1848u;
    SET_GPR_U32(ctx, 31, 0x1F1850u);
    ctx->pc = 0x1F184Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1848u;
    // 0x1f184c: 0x2484c008  addiu       $a0, $a0, -0x3FF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1F1848u, 0x1F1850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1850u;
label_1f1850:
    // 0x1f1850: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f1850u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1f1854:
    // 0x1f1854: 0x160f0011  bne         $s0, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F1854u;
    {
        const bool branch_taken_0x1f1854 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1854u;
        // 0x1f1858: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1854) {
            ctx->pc = 0x1F189Cu;
            goto label_1f189c;
        }
    }
    ctx->pc = 0x1F185Cu;
    // 0x1f185c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f185cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1860: 0x162f000f  bne         $s1, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1F1860u;
    {
        const bool branch_taken_0x1f1860 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1860u;
        // 0x1f1864: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1860) {
            ctx->pc = 0x1F18A0u;
            goto label_1f18a0;
        }
    }
    ctx->pc = 0x1F1868u;
    // 0x1f1868: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1f1868u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1f186c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f186cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1870: 0xddeec048  ld          $t6, -0x3FB8($t7)
    ctx->pc = 0x1f1870u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x37C048u));
    // 0x1f1874: 0x65ce0001  daddiu      $t6, $t6, 0x1
    ctx->pc = 0x1f1874u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 14) + (int64_t)(int32_t)1);
    // 0x1f1878: 0x15cd0009  bne         $t6, $t5, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1878u;
    {
        const bool branch_taken_0x1f1878 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1878u;
        // 0x1f187c: 0xfdeec048  sd          $t6, -0x3FB8($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 4294950984), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1878) {
            ctx->pc = 0x1F18A0u;
            goto label_1f18a0;
        }
    }
    ctx->pc = 0x1F1880u;
    // 0x1f1880: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1f1880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1f1884: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f1884u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1888: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f1888u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f188c: 0x2484c0b0  addiu       $a0, $a0, -0x3F50
    ctx->pc = 0x1f188cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951088));
    // 0x1f1890: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f1890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1894: 0x807b9ee  j           func_1EE7B8
    ctx->pc = 0x1F1894u;
    ctx->pc = 0x1F1898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1894u;
    // 0x1f1898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    sub_001EE7B8_0x1ee7b8(rdram, ctx, runtime); return;
    ctx->pc = 0x1F189Cu;
label_1f189c:
    // 0x1f189c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f189cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1f18a0:
    // 0x1f18a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f18a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f18a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F18A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F18A4u;
        // 0x1f18a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F18A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F18ACu;
    // 0x1f18ac: 0x0  nop
    ctx->pc = 0x1f18acu;
    // NOP
    ctx->pc = 0x1f18b0u;
}
